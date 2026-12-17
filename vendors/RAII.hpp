#ifndef RAII_HPP
#define RAII_HPP






namespace {


    

template<typename Source>
struct RemoveReferanceImpl {

    using type = Source;
};

    

template<typename Source>
struct RemoveReferanceImpl<Source&> {

    using type = Source;
}


    
template<typename Source>
struct RemoveReferanceImpl<Source&&> {

    using type = Source;
}


    

template<typename Source>
using RemoveReferance = typename RemoveReferanceImpl<Source>::type;

    
    

template<typename Callable>
struct Wipe {

    
    Wipe(Callable wipe_func) : wipeGuard(static_cast<RemoveReferance<Callable>&&>(wipe_func)) {}

    
    
    ~Wipe() noexcept { if(Active) {

        Active = false;
        wipeGuard();
    }}


    inline void execute() noexcept {

        Active = false;
        wipeGuard();
    }

    inline void enable() noexcept {

        Active = true;
    }

    inline void disable() noexcept {

        Active = false;
    }

    inline bool isActive() const noexcept {

        return Active;
    }


    Wipe() = delete;
    Wipe(const Wipe&) = delete;
    Wipe(Wipe&&) = delete;

    Wipe& operator=(const Wipe&) = delete;
    Wipe& operator=(Wipe&&) = delete;
    

private:
    
    Callable wipeGuard;
    bool Active = true;
    
};

}



#endif