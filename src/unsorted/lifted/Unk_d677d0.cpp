// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_d677d0_Return {
    u64 _0[0x4];
    Unk_d677d0_Return* field_20;
};
PKMN_OFFSET_ASSERT(Unk_d677d0_Return, field_20, 0x20);
struct __attribute__((visibility("hidden"))) Unk_23ecc88 {
    virtual ~Unk_23ecc88();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_23ecc88() {}
};
struct Unk_d677f0_Return {
    u64 _0[0x4];
    Unk_d677f0_Return* field_20;
};
PKMN_OFFSET_ASSERT(Unk_d677f0_Return, field_20, 0x20);
struct __attribute__((visibility("hidden"))) Unk_23eccd0 {
    virtual ~Unk_23eccd0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_23eccd0() {}
};

// 0x7100d677d0
Unk_d677d0_Return Unk_d677d0() {
    Unk_d677d0_Return result;
    new (&result) Unk_23ecc88;
    result.field_20 = &result;
    return result;
}

// 0x7100d677f0
Unk_d677f0_Return Unk_d677f0() {
    Unk_d677f0_Return result;
    new (&result) Unk_23eccd0;
    result.field_20 = &result;
    return result;
}
