#ifndef OFFSET_H
#define OFFSET_H




enum class RelativeOffset : Byte {

    beg, cur, end,
};




static constexpr RelativeOffset beg = RelativeOffset::beg;

static constexpr RelativeOffset cur = RelativeOffset::cur;

static constexpr RelativeOffset end = RelativeOffset::end;



#endif