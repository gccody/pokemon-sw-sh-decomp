// Scope: common
// The instances of libc++'s std::sort in the middleware: an order each for five comparisons. The comparisons were read
// off __insertion_sort_3's three first tests; every function here is libc++ 7.0.1's own code around them.
// Placeholder names: rename once their callers are known.
#include <types.h>
#include <algorithm>

struct Unk_17dfea0_Entry {
    u64 field_0;
    u32 field_8;
};
PKMN_SIZE_ASSERT(Unk_17dfea0_Entry, 0x10);

struct Unk_17dfea0_Less {
    bool operator()(const Unk_17dfea0_Entry& a, const Unk_17dfea0_Entry& b) const { return a.field_8 > b.field_8; }
};
// 0x71017dfea0, with 0x71017e0740 (__sort4) and 0x71017e08f0 (__insertion_sort_incomplete)
template void std::__sort<Unk_17dfea0_Less&, Unk_17dfea0_Entry*>(Unk_17dfea0_Entry*, Unk_17dfea0_Entry*, Unk_17dfea0_Less&);

struct Unk_17e0cb0_Entry {
    f32 field_0;
    s32 field_4;
};
PKMN_SIZE_ASSERT(Unk_17e0cb0_Entry, 0x8);

struct Unk_17e0cb0_Less {
    bool operator()(const Unk_17e0cb0_Entry& a, const Unk_17e0cb0_Entry& b) const {
        if (a.field_0 > b.field_0)
            return false;
        if (a.field_0 < b.field_0)
            return true;
        return a.field_4 < b.field_4;
    }
};

struct Unk_17e1db0_Less {
    bool operator()(const Unk_17e0cb0_Entry& a, const Unk_17e0cb0_Entry& b) const {
        if (a.field_0 < b.field_0)
            return false;
        if (a.field_0 > b.field_0)
            return true;
        return a.field_4 < b.field_4;
    }
};

struct Unk_17e2eb0_Less {
    bool operator()(const Unk_17e0cb0_Entry& a, const Unk_17e0cb0_Entry& b) const {
        if (a.field_0 < 0.0f && b.field_0 < 0.0f)
            return a.field_0 > b.field_0;
        return a.field_0 < b.field_0;
    }
};

struct Unk_17e40e0_Less {
    bool operator()(const Unk_17e0cb0_Entry& a, const Unk_17e0cb0_Entry& b) const {
        if (a.field_0 < 0.0f && b.field_0 < 0.0f)
            return a.field_0 < b.field_0;
        return a.field_0 > b.field_0;
    }
};

// 0x71017e0cb0, with 0x71017e13b0 (__sort4), 0x71017e15f0 (__sort5), 0x71017e1720 (__insertion_sort_3) and
// 0x71017e1920 (__insertion_sort_incomplete)
template void std::__sort<Unk_17e0cb0_Less&, Unk_17e0cb0_Entry*>(Unk_17e0cb0_Entry*, Unk_17e0cb0_Entry*, Unk_17e0cb0_Less&);
// 0x71017e1db0, in the same order: 0x71017e24b0, 0x71017e26f0, 0x71017e2820, 0x71017e2a20
template void std::__sort<Unk_17e1db0_Less&, Unk_17e0cb0_Entry*>(Unk_17e0cb0_Entry*, Unk_17e0cb0_Entry*, Unk_17e1db0_Less&);
// 0x71017e2eb0, in the same order: 0x71017e3660, 0x71017e3890, 0x71017e39e0, 0x71017e3c20
template void std::__sort<Unk_17e2eb0_Less&, Unk_17e0cb0_Entry*>(Unk_17e0cb0_Entry*, Unk_17e0cb0_Entry*, Unk_17e2eb0_Less&);
// 0x71017e40e0, in the same order: 0x71017e4890, 0x71017e4ac0, 0x71017e4c10, 0x71017e4e50
template void std::__sort<Unk_17e40e0_Less&, Unk_17e0cb0_Entry*>(Unk_17e0cb0_Entry*, Unk_17e0cb0_Entry*, Unk_17e40e0_Less&);
