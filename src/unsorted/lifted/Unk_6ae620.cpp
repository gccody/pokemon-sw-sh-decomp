// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_6ae620;
struct Unk_6ae640;
struct Unk_6ae620_Self_58 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual u64 vf6(u32, u64, u64, u64);
};
struct Unk_6ae620_Self {
    u64 _0[0xb];
    Unk_6ae620_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_6ae620_Self, field_58, 0x58);
struct Unk_6ae640_Value {
    u32 field_0;
};
PKMN_OFFSET_ASSERT(Unk_6ae640_Value, field_0, 0x0);
struct Unk_6ae640_Self_58 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual u64 vf7(u32, u64, u64, u64);
};
struct Unk_6ae640_Self {
    u64 _0[0xb];
    Unk_6ae640_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_6ae640_Self, field_58, 0x58);

// 0x71006ae620
u64 Unk_6ae620_call(const Unk_6ae620* a0, u32 a1, Unk_6ae640_Value a2, u64 a3, u64 a4) {
    Unk_6ae620_Self* self = reinterpret_cast<Unk_6ae620_Self*>(const_cast<Unk_6ae620*>(a0));
    Unk_6ae620_Self_58* p0 = self->field_58;
    if (p0 == nullptr) {
        return 0;
    }
    return p0->vf6(a1, static_cast<u64>(a2.field_0) & 0xffffffff, a3, a4);
}

// 0x71006ae640
u64 Unk_6ae640_call(const Unk_6ae640* a0, u32 a1, Unk_6ae640_Value a2, u64 a3, u64 a4) {
    Unk_6ae640_Self* self = reinterpret_cast<Unk_6ae640_Self*>(const_cast<Unk_6ae640*>(a0));
    Unk_6ae640_Self_58* p0 = self->field_58;
    if (p0 == nullptr) {
        return 0;
    }
    return p0->vf7(a1, static_cast<u64>(a2.field_0) & 0xffffffff, a3, a4);
}
