// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <string.h>
#include <types.h>
#include <new>

inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
struct Unk_9fb9b0_Local60_0;
struct Unk_9fb9b0_Local60_20;
struct Unk_9fb9b0_Local60 {
    Unk_9fb9b0_Local60_0* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    Unk_9fb9b0_Local60_20* field_20;
    u32 field_28;
    u8 _2c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_9fb9b0_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_9fb9b0_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_9fb9b0_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_9fb9b0_Local60, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_9fb9b0_Local60, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_9fb9b0_Local60, field_28, 0x28);
struct Unk_9fb9b0_Local90_0;
struct Unk_9fb9b0_Local90_20;
struct Unk_9fb9b0_Local90 {
    Unk_9fb9b0_Local90_0* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    Unk_9fb9b0_Local90_20* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_9fb9b0_Local90, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_9fb9b0_Local90, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_9fb9b0_Local90, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_9fb9b0_Local90, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_9fb9b0_Local90, field_20, 0x20);
struct Unk_9fb9b0_Local90_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9fb9b0_Local90_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9fb9b0_Local60_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9fb9b0_Local60_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_9fb9b0_Self_8 {
    u64 _0[0x1b];
    void* field_d8;
    u8 _e0[0x428];
    void* field_508;
};
PKMN_OFFSET_ASSERT(Unk_9fb9b0_Self_8, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_9fb9b0_Self_8, field_508, 0x508);
struct Unk_9fb9b0_Self {
    u64 _0[0x1];
    Unk_9fb9b0_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_9fb9b0_Self, field_8, 0x8);
struct Unk_9fb9b0_Local90_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9fb9b0_Local90_0, field_48, 0x48);
struct Unk_9fb9b0_Local90_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9fb9b0_Local90_20, field_48, 0x48);
struct Unk_9fb9b0_Local60_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9fb9b0_Local60_0, field_48, 0x48);
struct Unk_9fb9b0_Local60_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9fb9b0_Local60_20, field_48, 0x48);
struct Unk_a6ae30_Local40;
struct Unk_5cfad0_Literal {
    Unk_a6ae30_Local40 Unk_5cfad0() const;
    u64 field_0;
    void* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_5cfad0_Literal, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5cfad0_Literal, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5cfad0_Literal, field_10, 0x10);
struct Unk_a6ae30_Local40_18;
struct Unk_a6ae30_Local40 {
    u64 _0[0x3];
    Unk_a6ae30_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_a6ae30_Local40, field_18, 0x18);
struct Unk_a6ae30_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_a6ae30_Self {
    void* field_0;
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_a6ae30_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_a6ae30_Self, field_8, 0x8);
struct Unk_a6ae30_Local40_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a6ae30_Local40_18, field_48, 0x48);
void Unk_140bd70(u64, void*, bool);
Unk_9fb9b0_Local90 Unk_965df0(const char*);
void Unk_c1eef0_call(void*, u64, u64, void*);
void Unk_9833a0(void*, u64, void*);

// 0x71009fb9b0
u64 Unk_9fb9b0(void* a0, u64 a1) {
    Unk_9fb9b0_Self* self = static_cast<Unk_9fb9b0_Self*>(a0);
    Unk_9fb9b0_Local60 l0;
    l0.field_28 = 0;
    l0.field_0 = nullptr;
    l0.field_8 = 0xcbf29ce484222645;
    l0.field_10 = "";
    memset(&l0.field_18, 0, 0x10);
    Unk_140bd70(a1, &l0, true);
    Unk_9fb9b0_Self_8* p0 = self->field_8;
    void* p1 = p0->field_d8;
    void* p2 = p0->field_508;
    Unk_9fb9b0_Local90 l1 = Unk_965df0("bin/battle/waza/model/anm/");
    Unk_c1eef0_call(p2, reinterpret_cast<u64>(&l0), reinterpret_cast<u64>(&l1), p1);
    if (l1.field_18 != 0) {
        Unk_9fb9b0_Local90_0* p3 = l1.field_0;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_9fb9b0_Local90_0_48*>(&p3->field_48)->vf3();
            l1.field_0 = nullptr;
        }
    }
    Unk_9fb9b0_Local90_20* p4 = l1.field_20;
    l1.field_0 = nullptr;
    l1.field_8 = 0xcbf29ce484222645;
    l1.field_10 = "";
    l1.field_18 = 0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_9fb9b0_Local90_20_48*>(&p4->field_48)->vf3();
        l1.field_20 = nullptr;
    }
    if (l0.field_18 != 0) {
        Unk_9fb9b0_Local60_0* p5 = l0.field_0;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_9fb9b0_Local60_0_48*>(&p5->field_48)->vf3();
            l0.field_0 = nullptr;
        }
    }
    Unk_9fb9b0_Local60_20* p6 = l0.field_20;
    l0.field_0 = nullptr;
    l0.field_8 = 0xcbf29ce484222645;
    l0.field_10 = "";
    l0.field_18 = 0;
    if (p6 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_9fb9b0_Local60_20_48*>(&p6->field_48)->vf3();
    l0.field_20 = nullptr;
    return r0;
}

// 0x7100a6ae30
u64 Unk_a6ae30(void* a0, void* a1) {
    Unk_a6ae30_Self* self = static_cast<Unk_a6ae30_Self*>(a0);
    void* p0 = self->field_0;
    u64 v0 = Unk_Hash(reinterpret_cast<const char*>(self->field_8));
    Unk_a6ae30_Local40 l1;
    Unk_5cfad0_Literal l0;
    l0.field_0 = v0;
    l0.field_8 = self->field_8;
    l0.field_10 = 0x1f;
    new (&l1) Unk_a6ae30_Local40((&l0)->Unk_5cfad0());
    Unk_9833a0(p0, reinterpret_cast<u64>(&l1), a1);
    Unk_a6ae30_Local40_18* p1 = l1.field_18;
    if (p1 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_a6ae30_Local40_18_48*>(&p1->field_48)->vf3();
    l1.field_18 = nullptr;
    return r0;
}
