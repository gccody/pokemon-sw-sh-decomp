// The sort in 0x7101207ed0 (not written yet) and the pieces of std::sort it uses.
// Scope: common

#include <types.h>
#include <algorithm>

struct Unk_1108720;
struct Unk_1134fa0;

const Unk_1108720** Unk_1134fa0_getField710Ptr(Unk_1134fa0* self);
u32 Unk_1108720_call(const Unk_1108720*);
u32 Unk_1108a50(void*);

namespace {

struct Order {
    static u32 Unk_Product(Unk_1134fa0* object) {
        return Unk_1108720_call(*Unk_1134fa0_getField710Ptr(object)) *
               Unk_1108a50(const_cast<Unk_1108720*>(*Unk_1134fa0_getField710Ptr(object)));
    }

    // Missing objects first, then the ones with the larger product of the two numbers.
    inline bool operator()(Unk_1134fa0* a, Unk_1134fa0* b) const {
        if (!a && !b)
            return true;
        if (!a && b)
            return false;
        if (a && !b)
            return true;
        return Unk_Product(a) > Unk_Product(b);
    }
};

}  // namespace

// Part of 0x7101207ed0 (nine objects there).
// 0x710120de60, 0x710120e890, 0x710120eb80, 0x710120ed80, 0x710120f010: std::sort
void Unk_1207ed0_Sort(Unk_1134fa0** begin, Unk_1134fa0** end) {
    std::sort(begin, end, Order());
}
