// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4660;
struct Unk_91b3e0_Self_4c0;
struct Unk_91b3e0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    u8 _8[0x4b8];
    Unk_91b3e0_Self_4c0* field_4c0;
};
PKMN_OFFSET_ASSERT(Unk_91b3e0_Self, field_4c0, 0x4c0);
struct Unk_91b3e0_Self_4c0_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_91b3e0_Self_4c0_58;
struct Unk_91b3e0_Self_4c0 {
    u8 _0[0x58];
    Unk_91b3e0_Self_4c0_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_91b3e0_Self_4c0, field_58, 0x58);
struct Unk_91b3e0_Self_4c0_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_91b3e0_Self_4c0_58, field_48, 0x48);
struct Unk_91b4b0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    u8 _8[0x5c8];
    u32 field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_91b4b0_Self, field_5d0, 0x5d0);
void Unk_e806b0(Unk_23f4660*, bool, bool);
void Unk_e80580(u64, bool, bool);
struct Unk_239a418;
void Unk_91b610(Unk_239a418*, bool);
void Unk_91b7c0(Unk_239a418*, bool);
void Unk_14e6550(u64, void*, bool, bool);

// 0x710091b3e0
void Unk_91b3e0(void* a0, u32 a1) {
    Unk_91b3e0_Self* self = static_cast<Unk_91b3e0_Self*>(a0);
    Unk_91b3e0_Self_4c0_58* p1;
    if (a1 != 3) {
        if (a1 != 2) {
            return;
        }
        Unk_e806b0(reinterpret_cast<Unk_23f4660*>(self), true, true);
        Unk_e80580(reinterpret_cast<u64>(self), 0, 1);
        self->vf17();
        Unk_91b3e0_Self_4c0_58* p0 = self->field_4c0->field_58;
        if (p0 == nullptr) {
            return;
        }
        p1 = p0;
    } else {
        Unk_e806b0(reinterpret_cast<Unk_23f4660*>(self), true, true);
        Unk_e80580(reinterpret_cast<u64>(self), 0, 1);
        Unk_91b3e0_Self_4c0_58* p2 = self->field_4c0->field_58;
        if (p2 == nullptr) {
            return;
        }
        p1 = p2;
    }
    reinterpret_cast<Unk_91b3e0_Self_4c0_58_48*>(&p1->field_48)->vf2();
    Unk_91b610(reinterpret_cast<Unk_239a418*>(p1), 0);
    reinterpret_cast<Unk_91b3e0_Self_4c0_58_48*>(&p1->field_48)->vf3();
}

// 0x710091b4b0
void Unk_91b4b0(void* a0, u32 a1) {
    Unk_91b4b0_Self* self = static_cast<Unk_91b4b0_Self*>(a0);
    if (a1 != 3) {
        if (a1 != 2) {
            return;
        }
        Unk_e806b0(reinterpret_cast<Unk_23f4660*>(self), true, true);
        self->vf17();
        self->field_5d0 = 1;
        return;
    }
    Unk_e806b0(reinterpret_cast<Unk_23f4660*>(self), false, true);
    Unk_e80580(reinterpret_cast<u64>(self), 0, 1);
}

// 0x710091b5a0
void Unk_91b5a0(void* a0, u64 a1) {
    if (a1 == 0) {
        return;
    }
    Unk_91b7c0(reinterpret_cast<Unk_239a418*>(reinterpret_cast<void*>(a1)), 0);
}

// 0x710091b5c0
void Unk_91b5c0(void*, u64 a1, u64 a2, u32 a3) {
    u64 l0;
    l0 = a2;
    Unk_14e6550(a1, &l0, 1, a3 & 1);
}
