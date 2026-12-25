// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_6d1fc0_Return;
struct Unk_6d1fd0_Return;
struct Unk_6d1fe0_Return;
struct Unk_23a4690 {
    Unk_6d1fc0_Return vf2(u64, u64);
    Unk_6d1fd0_Return vf3(u64, u64);
    Unk_6d1fe0_Return vf4(u64, u64);
};
struct Unk_6d1fc0_Return {
    Unk_6d1fc0_Return() {}
    Unk_6d1fc0_Return(const Unk_6d1fc0_Return&);
};
struct Unk_6d1fd0_Return {
    Unk_6d1fd0_Return() {}
    Unk_6d1fd0_Return(const Unk_6d1fd0_Return&);
};
struct Unk_6d1fe0_Return {
    Unk_6d1fe0_Return() {}
    Unk_6d1fe0_Return(const Unk_6d1fe0_Return&);
};
Unk_6d1fc0_Return Unk_6d2140(void*, u32, u64, bool);
Unk_6d1fd0_Return Unk_6d26a0(void*, u32, u64, bool);
Unk_6d1fe0_Return Unk_6d2c10(void*, u32, u64, bool);

// 0x71006d1fc0
Unk_6d1fc0_Return Unk_23a4690::vf2(u64 a0, u64 a1) {
    return Unk_6d2140(this, static_cast<u32>(a0), a1, true);
}

// 0x71006d1fd0
Unk_6d1fd0_Return Unk_23a4690::vf3(u64 a0, u64 a1) {
    return Unk_6d26a0(this, static_cast<u32>(a0), a1, true);
}

// 0x71006d1fe0
Unk_6d1fe0_Return Unk_23a4690::vf4(u64 a0, u64 a1) {
    return Unk_6d2c10(this, static_cast<u32>(a0), a1, true);
}
