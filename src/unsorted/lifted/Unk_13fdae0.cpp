// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_13fdae0_Self_110_0_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13fdae0_Self_110_0;
struct Unk_13fdae0_Self {
    u64 _0[0x22];
    Unk_13fdae0_Self_110_0** field_110;
    Unk_13fdae0_Self_110_0** field_118;
};
PKMN_OFFSET_ASSERT(Unk_13fdae0_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_13fdae0_Self, field_118, 0x118);
struct Unk_13fdae0_Self_110_0_88;
struct Unk_13fdae0_Self_110_0 {
    u64 _0[0xd];
    u64 field_68;
    u8 _70[0x18];
    Unk_13fdae0_Self_110_0_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_13fdae0_Self_110_0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_13fdae0_Self_110_0, field_88, 0x88);
struct Unk_13fdae0_Self_110_0_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13fdae0_Self_110_0_88, field_48, 0x48);
struct Unk_13fdb80_Self_110_0_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13fdb80_Self_110_0;
struct Unk_13fdb80_Self {
    u64 _0[0x22];
    Unk_13fdb80_Self_110_0** field_110;
    Unk_13fdb80_Self_110_0** field_118;
};
PKMN_OFFSET_ASSERT(Unk_13fdb80_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_13fdb80_Self, field_118, 0x118);
struct Unk_13fdb80_Self_110_0_88;
struct Unk_13fdb80_Self_110_0 {
    u64 _0[0x11];
    Unk_13fdb80_Self_110_0_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_13fdb80_Self_110_0, field_88, 0x88);
struct Unk_13fdb80_Self_110_0_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13fdb80_Self_110_0_88, field_48, 0x48);
void Unk_13ff280(void*, u32);

// 0x71013fdae0
void Unk_13fdae0(void* a0, u64 a1) {
    Unk_13fdae0_Self* self = static_cast<Unk_13fdae0_Self*>(a0);
    Unk_13fdae0_Self_110_0** p0 = self->field_110;
    Unk_13fdae0_Self_110_0** p1 = self->field_118;
    if (p0 == p1) {
        return;
    }
    Unk_13fdae0_Self_110_0** p2 = p0;
    Unk_13fdae0_Self_110_0** p3 = p1;
    do {
        Unk_13fdae0_Self_110_0* p4 = *p2;
        Unk_13fdae0_Self_110_0** p7;
        if (p4->field_68 == a1) {
            Unk_13fdae0_Self_110_0_88* p5 = p4->field_88;
            if (p5 != nullptr) {
                reinterpret_cast<Unk_13fdae0_Self_110_0_88_48*>(&p5->field_48)->vf2();
                Unk_13ff280(p5, 0);
                reinterpret_cast<Unk_13fdae0_Self_110_0_88_48*>(&p5->field_48)->vf3();
                Unk_13fdae0_Self_110_0** p6 = self->field_118;
                p7 = p6;
            } else {
                p7 = p3;
            }
        } else {
            p7 = p3;
        }
        p2 = p2 + 1;
        p3 = p7;
    } while (static_cast<void*>(p2) != p3);
}

// 0x71013fdb80
void Unk_13fdb80(void* a0) {
    Unk_13fdb80_Self* self = static_cast<Unk_13fdb80_Self*>(a0);
    Unk_13fdb80_Self_110_0** p0 = self->field_110;
    Unk_13fdb80_Self_110_0** p1 = self->field_118;
    if (p0 == p1) {
        return;
    }
    Unk_13fdb80_Self_110_0** p2 = p0;
    Unk_13fdb80_Self_110_0** p3 = p1;
    do {
        Unk_13fdb80_Self_110_0_88* p4 = (*p2)->field_88;
        Unk_13fdb80_Self_110_0** p6;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_13fdb80_Self_110_0_88_48*>(&p4->field_48)->vf2();
            Unk_13ff280(p4, 1);
            reinterpret_cast<Unk_13fdb80_Self_110_0_88_48*>(&p4->field_48)->vf3();
            Unk_13fdb80_Self_110_0** p5 = self->field_118;
            p6 = p5;
        } else {
            p6 = p3;
        }
        p2 = p2 + 1;
        p3 = p6;
    } while (static_cast<void*>(p2) != p3);
}
