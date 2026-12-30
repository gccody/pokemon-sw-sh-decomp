// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1311c60;
struct Unk_14abe00_Parts;
struct Unk_239a418;
struct Unk_23f4760;
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <typename T>
inline void Unk_RetainFrom(T*& slot, T* const& other) {
    slot = other;
    if (other != nullptr)
        Unk_CountOf(other)->vf2();
}
template <typename T>
inline T* Unk_Copied(T* const& other) {
    T* ptr;
    Unk_RetainFrom(ptr, other);
    return ptr;
}
struct Unk_f94eb0_Self_118_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f94eb0_Self_118_2b0_2e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f94eb0_Self_118_2b0_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f94eb0_Self_118_2b0_2f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f94eb0_Local48_0;
struct Unk_f94eb0_Local48 {
    Unk_f94eb0_Local48() {}
    Unk_f94eb0_Local48(const Unk_f94eb0_Local48&);
    Unk_f94eb0_Local48_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_f94eb0_Local48, field_0, 0x0);
struct Unk_f94eb0_Local48_0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f94eb0_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_1e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f94eb0_Self_118_60;
struct Unk_f94eb0_Self_118_2b0;
struct Unk_f94eb0_Self_118 {
    u64 _0[0xc];
    Unk_f94eb0_Self_118_60* field_60;
    u8 _68[0x98];
    u8 field_100[0x1b0];
    Unk_f94eb0_Self_118_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_f94eb0_Self_118, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_f94eb0_Self_118, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_f94eb0_Self_118, field_2b0, 0x2b0);
struct Unk_f94eb0_Self_118_2b0_2e0;
struct Unk_f94eb0_Self_118_2b0_2e8;
struct Unk_f94eb0_Self_118_2b0_2f0;
struct Unk_f94eb0_Self_118_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x290];
    Unk_f94eb0_Self_118_2b0_2e0* field_2e0;
    Unk_f94eb0_Self_118_2b0_2e8* field_2e8;
    Unk_f94eb0_Self_118_2b0_2f0* field_2f0;
};
PKMN_OFFSET_ASSERT(Unk_f94eb0_Self_118_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_f94eb0_Self_118_2b0, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_f94eb0_Self_118_2b0, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(Unk_f94eb0_Self_118_2b0, field_2f0, 0x2f0);
struct Unk_f94eb0_Self_118_60 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_f94eb0_Self_118_60, field_b0, 0xb0);
struct Unk_f94eb0_Local48_0_60;
struct Unk_f94eb0_Local48_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_f94eb0_Local48_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f94eb0_Local48_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_f94eb0_Local48_0, field_60, 0x60);
struct Unk_24ba4e0_Data_0_1e8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3d];
    Unk_24ba4e0_Data_0_1e8* field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1e8, 0x1e8);
struct Unk_f94eb0_Self {
    u64 _0[0x23];
    Unk_f94eb0_Self_118* field_118;
    u8 _120[0x3b8];
    u32 field_4d8;
    u8 _4dc[0x4];
    u32 field_4e0;
    u8 _4e4[0x4];
    u32 field_4e8;
    u8 _4ec[0x4];
    u32 field_4f0;
    u8 _4f4[0x4];
    u32 field_4f8;
    u8 _4fc[0x4];
    u32 field_500;
    u8 _504[0x4];
    u64 field_508;
    u64 field_510;
    u64 field_518;
    u64 field_520;
    u64 field_528;
    u64 field_530;
};
PKMN_OFFSET_ASSERT(Unk_f94eb0_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_f94eb0_Self, field_4d8, 0x4d8);
PKMN_OFFSET_ASSERT(Unk_f94eb0_Self, field_4e0, 0x4e0);
PKMN_OFFSET_ASSERT(Unk_f94eb0_Self, field_4e8, 0x4e8);
PKMN_OFFSET_ASSERT(Unk_f94eb0_Self, field_4f0, 0x4f0);
PKMN_OFFSET_ASSERT(Unk_f94eb0_Self, field_4f8, 0x4f8);
PKMN_OFFSET_ASSERT(Unk_f94eb0_Self, field_500, 0x500);
PKMN_OFFSET_ASSERT(Unk_f94eb0_Self, field_508, 0x508);
PKMN_OFFSET_ASSERT(Unk_f94eb0_Self, field_510, 0x510);
PKMN_OFFSET_ASSERT(Unk_f94eb0_Self, field_518, 0x518);
PKMN_OFFSET_ASSERT(Unk_f94eb0_Self, field_520, 0x520);
PKMN_OFFSET_ASSERT(Unk_f94eb0_Self, field_528, 0x528);
PKMN_OFFSET_ASSERT(Unk_f94eb0_Self, field_530, 0x530);
struct Unk_f94eb0_Self_118_2b0_2e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f94eb0_Self_118_2b0_2e0, field_48, 0x48);
struct Unk_f94eb0_Self_118_2b0_2e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f94eb0_Self_118_2b0_2e8, field_48, 0x48);
struct Unk_f94eb0_Self_118_2b0_2f0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f94eb0_Self_118_2b0_2f0, field_48, 0x48);
struct Unk_f94eb0_Local48_0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f94eb0_Local48_0_60, field_48, 0x48);
struct Unk_24ba4e0_Data_0_1e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1e8, field_48, 0x48);
Unk_f94eb0_Local48 Unk_e7eb10(u64, u32);
void Unk_13149a0(void*, u32, void*);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_1311c60_call(Unk_1311c60*, void*, Unk_239a418&);
struct Unk_23a0e68;
void Unk_13133a0(void*, u32, Unk_23a0e68&, u32, u32);
void Unk_1315b90(void*, u32, u32, u32, u32, u32);
void Unk_14ac370(Unk_14abe00_Parts*, u64, u32);
void Unk_e83930(Unk_23f4760*, const u64&, f32);
struct Unk_e807f0;
void Unk_eb6230(Unk_e807f0*, u32);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7100f94eb0
void Unk_f94eb0(void* a0) {
    Unk_f94eb0_Self* self = static_cast<Unk_f94eb0_Self*>(a0);
    Unk_f94eb0_Self_118* p0 = self->field_118;
    Unk_f94eb0_Self_118_2b0* p1 = p0->field_2b0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_f94eb0_Self_118_2b0_48*>(&p1->field_48)->vf2();
    }
    Unk_f94eb0_Self_118_2b0_2e0* p2 = p1->field_2e0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_f94eb0_Self_118_2b0_2e0_48*>(&p2->field_48)->vf2();
    }
    reinterpret_cast<Unk_f94eb0_Self_118_2b0_48*>(&p1->field_48)->vf3();
    Unk_f94eb0_Self_118* p3 = self->field_118;
    Unk_f94eb0_Self_118_2b0* p4 = p3->field_2b0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_f94eb0_Self_118_2b0_48*>(&p4->field_48)->vf2();
    }
    Unk_f94eb0_Self_118_2b0_2e8* p5 = p4->field_2e8;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_f94eb0_Self_118_2b0_2e8_48*>(&p5->field_48)->vf2();
        reinterpret_cast<Unk_f94eb0_Self_118_2b0_2e8_48*>(&p5->field_48)->vf3();
    }
    reinterpret_cast<Unk_f94eb0_Self_118_2b0_48*>(&p4->field_48)->vf3();
    Unk_f94eb0_Self_118* p6 = self->field_118;
    Unk_f94eb0_Self_118_2b0* p7 = p6->field_2b0;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_f94eb0_Self_118_2b0_48*>(&p7->field_48)->vf2();
    }
    Unk_f94eb0_Self_118_2b0_2f0* p8 = p7->field_2f0;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_f94eb0_Self_118_2b0_2f0_48*>(&p8->field_48)->vf2();
        reinterpret_cast<Unk_f94eb0_Self_118_2b0_2f0_48*>(&p8->field_48)->vf3();
    }
    reinterpret_cast<Unk_f94eb0_Self_118_2b0_48*>(&p7->field_48)->vf3();
    Unk_f94eb0_Self_118* p9 = self->field_118;
    Unk_f94eb0_Self_118_60* p10 = p9->field_60;
    u64 v0 = p10->field_b0;
    Unk_f94eb0_Local48 l0 = Unk_e7eb10(v0, 0);
    Unk_f94eb0_Local48_0* p11 = l0.field_0;
    Unk_f94eb0_Local48_0_60* p12 = p11->field_60;
    if (p12 != nullptr) {
        reinterpret_cast<Unk_f94eb0_Local48_0_60_48*>(&p12->field_48)->vf2();
    }
    Unk_f94eb0_Local48_0* p13 = l0.field_0;
    if (p13 != nullptr) {
        reinterpret_cast<Unk_f94eb0_Local48_0_48*>(&p13->field_48)->vf3();
        l0.field_0 = nullptr;
    }
    Unk_24ba4e0_Data_0* p14 = Unk_24ba4e0;
    Unk_24ba4e0_Data_0_1e8* p15 = p14->field_1e8;
    if (p15 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p15->field_48)->vf2();
    }
    Unk_13149a0(p2, 0, p15);
    if (p15 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p15->field_48)->vf3();
    }
    l0.field_0 = reinterpret_cast<Unk_f94eb0_Local48_0*>(0x8040b456847fda8f);
    Unk_67d450(reinterpret_cast<Unk_239a418*>(p12), reinterpret_cast<u64*>(&l0),
               reinterpret_cast<Unk_239a418*>(p5));
    Unk_1311c60_call(reinterpret_cast<Unk_1311c60*>(p2), p8, *reinterpret_cast<Unk_239a418*>(p5));
    Unk_13133a0(p2, 8, *reinterpret_cast<Unk_23a0e68*>(p8), 0, 0);
    l0.field_0 = reinterpret_cast<Unk_f94eb0_Local48_0*>(0x8040b056847fd3c3);
    Unk_67d450(reinterpret_cast<Unk_239a418*>(p12), reinterpret_cast<u64*>(&l0),
               reinterpret_cast<Unk_239a418*>(p5));
    Unk_13133a0(p2, 0, *reinterpret_cast<Unk_23a0e68*>(p5), 0, 0);
    l0.field_0 = reinterpret_cast<Unk_f94eb0_Local48_0*>(0x8040b556847fdc42);
    Unk_67d450(reinterpret_cast<Unk_239a418*>(p12), reinterpret_cast<u64*>(&l0),
               reinterpret_cast<Unk_239a418*>(p5));
    Unk_13133a0(p2, 2, *reinterpret_cast<Unk_23a0e68*>(p5), 0, 0);
    l0.field_0 = reinterpret_cast<Unk_f94eb0_Local48_0*>(0x8040b656847fddf5);
    Unk_67d450(reinterpret_cast<Unk_239a418*>(p12), reinterpret_cast<u64*>(&l0),
               reinterpret_cast<Unk_239a418*>(p5));
    Unk_13133a0(p2, 4, *reinterpret_cast<Unk_23a0e68*>(p5), 0, 0);
    l0.field_0 = reinterpret_cast<Unk_f94eb0_Local48_0*>(0x8040b356847fd8dc);
    Unk_67d450(reinterpret_cast<Unk_239a418*>(p12), reinterpret_cast<u64*>(&l0),
               reinterpret_cast<Unk_239a418*>(p5));
    Unk_13133a0(p2, 6, *reinterpret_cast<Unk_23a0e68*>(p5), 0, 0);
    l0.field_0 = reinterpret_cast<Unk_f94eb0_Local48_0*>(0x8040b956847fe30e);
    Unk_67d450(reinterpret_cast<Unk_239a418*>(p12), reinterpret_cast<u64*>(&l0),
               reinterpret_cast<Unk_239a418*>(p5));
    Unk_13133a0(p2, 0xa, *reinterpret_cast<Unk_23a0e68*>(p5), 0, 0);
    l0.field_0 = reinterpret_cast<Unk_f94eb0_Local48_0*>(0x8040ba56847fe4c1);
    Unk_67d450(reinterpret_cast<Unk_239a418*>(p12), reinterpret_cast<u64*>(&l0),
               reinterpret_cast<Unk_239a418*>(p5));
    Unk_13133a0(p2, 0xc, *reinterpret_cast<Unk_23a0e68*>(p5), 0, 0);
    l0.field_0 = reinterpret_cast<Unk_f94eb0_Local48_0*>(0x8043b7568482157f);
    Unk_67d450(reinterpret_cast<Unk_239a418*>(p12), reinterpret_cast<u64*>(&l0),
               reinterpret_cast<Unk_239a418*>(p5));
    Unk_13133a0(p2, 0xe, *reinterpret_cast<Unk_23a0e68*>(p5), 0, 0);
    u32 v1 = self->field_4d8;
    Unk_1315b90(p2, 1, v1, 9, 0, 1);
    u32 v2 = self->field_4e0;
    Unk_1315b90(p2, 3, v2, 9, 0, 1);
    u32 v3 = self->field_4e8;
    Unk_1315b90(p2, 5, v3, 9, 0, 1);
    u32 v4 = self->field_4f0;
    Unk_1315b90(p2, 7, v4, 9, 0, 1);
    u32 v5 = self->field_4f8;
    Unk_1315b90(p2, 9, v5, 9, 0, 1);
    u32 v6 = self->field_500;
    Unk_1315b90(p2, 0xb, v6, 9, 0, 1);
    u64 v7 = self->field_508;
    u64 v8 = self->field_510;
    u64 v9 = v8 + v7 + self->field_520;
    u64 v10 = self->field_520;
    Unk_1315b90(p2, 0xd, v9 < 0x3b9ac9ff ? static_cast<u32>(v9) : 0x3b9ac9ff, 9, 0, 1);
    u64 v11 = self->field_518;
    u64 v12 = self->field_528;
    u64 v13 = v12 + v11 + self->field_530;
    u64 v14 = self->field_530;
    Unk_1315b90(p2, 0xf, v13 < 0x3b9ac9ff ? static_cast<u32>(v13) : 0x3b9ac9ff, 9, 0, 1);
    l0.field_0 = reinterpret_cast<Unk_f94eb0_Local48_0*>(0x555aad1f56294593);
    Unk_67d450(reinterpret_cast<Unk_239a418*>(p12), reinterpret_cast<u64*>(&l0),
               reinterpret_cast<Unk_239a418*>(p5));
    Unk_f94eb0_Self_118* p16 = self->field_118;
    Unk_f94eb0_Self_118_2b0* p17 = Unk_Copied(p16->field_2b0);
    l0.field_0 = reinterpret_cast<Unk_f94eb0_Local48_0*>(0x8fb815a4e5c07f4b);
    Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(p17), reinterpret_cast<u64>(&l0), 0xa);
    if (p17 != nullptr) {
        reinterpret_cast<Unk_f94eb0_Self_118_2b0_48*>(&p17->field_48)->vf3();
    }
    Unk_f94eb0_Self_118* p18 = self->field_118;
    void* p19 = p18->field_100;
    l0.field_0 = reinterpret_cast<Unk_f94eb0_Local48_0*>(0xa44a48640f54aee8);
    Unk_e83930(static_cast<Unk_23f4760*>(p19), *reinterpret_cast<u64*>(&l0), 0.0f);
    Unk_f94eb0_Self_118* p20 = self->field_118;
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(p20), 2);
    if (p12 != nullptr) {
        reinterpret_cast<Unk_f94eb0_Local48_0_60_48*>(&p12->field_48)->vf3();
    }
    if (p2 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_f94eb0_Self_118_2b0_2e0_48*>(&p2->field_48)->vf3();
}
