// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_5cfaf0_Name;
struct Unk_96f3a0_Bound;
struct Unk_96f3d0;
struct Unk_96f3f0;
struct Unk_9650e0_Self_5c0;
struct Unk_23c4ef0_Owner {
    void Unk_9650e0(const Unk_5cfaf0_Name*);
    u64 _0[0xb8];
    Unk_9650e0_Self_5c0* field_5c0;
};
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_5c0, 0x5c0);
struct Unk_9638d0_Self_3f0 {
    u64 _0[0x54];
    struct {
        u64 field_2a0;
        u64 field_2a8;
        u64 field_2b0;
        u64 field_2b8;
    };
    u8 field_2c0[0x8];
    u64 field_2c8;
    u64 field_2d0;
};
PKMN_OFFSET_ASSERT(Unk_9638d0_Self_3f0, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_9638d0_Self_3f0, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_9638d0_Self_3f0, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_9638d0_Self_3f0, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_9638d0_Self_3f0, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_9638d0_Self_3f0, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_9638d0_Self_3f0, field_2d0, 0x2d0);
struct Unk_9638d0_Self {
    u64 _0[0x7e];
    Unk_9638d0_Self_3f0* field_3f0;
};
PKMN_OFFSET_ASSERT(Unk_9638d0_Self, field_3f0, 0x3f0);
struct Unk_9650e0_Self_5c0_100_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual bool vf8();
};
struct Unk_9650e0_Self_5c0 {
    u64 _0[0x20];
    Unk_9650e0_Self_5c0_100_0** field_100;
    u64 field_108;
};
PKMN_OFFSET_ASSERT(Unk_9650e0_Self_5c0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_9650e0_Self_5c0, field_108, 0x108);
void Unk_96f3a0_call(Unk_96f3a0_Bound*);
void Unk_96f3c0_update();
void Unk_96f3d0_set(const Unk_96f3d0*, Unk_96f3d0*);
void Unk_96f3f0_set(const Unk_96f3f0*, Unk_96f3f0*);
void Unk_c7a070(void*, u64);

// 0x71009638d0
void Unk_9638d0(void* a0) {
    Unk_9638d0_Self* self = static_cast<Unk_9638d0_Self*>(a0);
    Unk_9638d0_Self_3f0* p0 = self->field_3f0;
    u64 v0 = p0->field_2a8;
    Unk_9638d0_Self** p1;
    if (v0 != 0) {
        p0->field_2b0 = 0;
        p0->field_2b8 = 0;
        p0->field_2a0 = 0;
        p0->field_2a8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(reinterpret_cast<Unk_9638d0_Self**>(p0->field_2c0));
        p1 = reinterpret_cast<Unk_9638d0_Self**>(p0->field_2c0);
    } else {
        p1 = reinterpret_cast<Unk_9638d0_Self**>(p0->field_2c0);
    }
    *p1 = self;
    p0->field_2c8 = 0x48;
    p0->field_2d0 = 1;
    p0->field_2a0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_96f3a0_call));
    p0->field_2a8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_96f3c0_update));
    p0->field_2b0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_96f3d0_set));
    p0->field_2b8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_96f3f0_set));
}

// 0x71009650e0
void Unk_23c4ef0_Owner::Unk_9650e0(const Unk_5cfaf0_Name* a0) {
    Unk_9650e0_Self_5c0* p0 = field_5c0;
    if (p0 == nullptr) {
        return;
    }
    u64 v0 = p0->field_108;
    Unk_9650e0_Self_5c0_100_0** p1 = p0->field_100;
    Unk_9650e0_Self_5c0_100_0** p2 = &p1[v0];
    if (p1 == p2) {
        return;
    }
    Unk_9650e0_Self_5c0_100_0** p3 = p1;
    do {
        if (!(*p3)->vf8()) {
            Unk_c7a070(*p3, reinterpret_cast<u64>(a0));
        }
        p3 = p3 + 1;
    } while (p3 != p2);
}
