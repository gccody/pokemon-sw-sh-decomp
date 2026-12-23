// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Allocator;
struct Unk_23f4660;
struct Unk_5cfaf0_Name;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_c46710_Self {
    u64 _0[0xb9];
    void* field_5c8;
    u32 field_5d0;
    u32 field_5d4;
    u8 _5d8[0x4];
    u32 field_5dc;
    u8 _5e0[0x8];
    u32 field_5e8;
    u8 _5ec[0x1c];
    s32 field_608;
    s32 field_60c;
};
PKMN_OFFSET_ASSERT(Unk_c46710_Self, field_5c8, 0x5c8);
PKMN_OFFSET_ASSERT(Unk_c46710_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_c46710_Self, field_5d4, 0x5d4);
PKMN_OFFSET_ASSERT(Unk_c46710_Self, field_5dc, 0x5dc);
PKMN_OFFSET_ASSERT(Unk_c46710_Self, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_c46710_Self, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_c46710_Self, field_60c, 0x60c);
struct Unk_242f498;
struct Unk_c49c30_Self {
    u64 _0[0xc];
    void* field_60;
    u8 _68[0x578];
    Unk_242f498* field_5e0;
};
PKMN_OFFSET_ASSERT(Unk_c49c30_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_c49c30_Self, field_5e0, 0x5e0);
struct Unk_c49c30_Self_5e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c49c30_Local40_18;
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_c49c30_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_New, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_New, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_New, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_New, field_18, 0x18);
struct Unk_242f498 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_242f498, field_48, 0x48);
struct Unk_c49c30_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_c49c30_Local40_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c49c30_Local40_18, field_48, 0x48);
struct Unk_c4bd90_Self {
    u64 _0[0x6b];
    void* field_358;
    u32 field_360;
    u32 field_364;
    u8 _368[0x4];
    u32 field_36c;
    u8 _370[0x8];
    u32 field_378;
    u8 _37c[0x1c];
    s32 field_398;
    s32 field_39c;
    u32 field_3a0;
};
PKMN_OFFSET_ASSERT(Unk_c4bd90_Self, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_c4bd90_Self, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_c4bd90_Self, field_364, 0x364);
PKMN_OFFSET_ASSERT(Unk_c4bd90_Self, field_36c, 0x36c);
PKMN_OFFSET_ASSERT(Unk_c4bd90_Self, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_c4bd90_Self, field_398, 0x398);
PKMN_OFFSET_ASSERT(Unk_c4bd90_Self, field_39c, 0x39c);
PKMN_OFFSET_ASSERT(Unk_c4bd90_Self, field_3a0, 0x3a0);
struct Unk_c4d230_Self {
    u64 _0[0x55];
    void* field_2a8;
    u32 field_2b0;
    u32 field_2b4;
    u8 _2b8[0x4];
    u32 field_2bc;
    u8 _2c0[0x8];
    u32 field_2c8;
    u8 _2cc[0x1c];
    s32 field_2e8;
    s32 field_2ec;
};
PKMN_OFFSET_ASSERT(Unk_c4d230_Self, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_c4d230_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_c4d230_Self, field_2b4, 0x2b4);
PKMN_OFFSET_ASSERT(Unk_c4d230_Self, field_2bc, 0x2bc);
PKMN_OFFSET_ASSERT(Unk_c4d230_Self, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_c4d230_Self, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(Unk_c4d230_Self, field_2ec, 0x2ec);
struct Unk_c4eb30_Self_70;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_c4eb30_Self_70* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
struct Unk_c4eb30_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_c4eb30_Self_70* vf3();
};
struct Unk_c4eb30_Self {
    u64 _0[0xe];
    Unk_c4eb30_Self_70* field_70;
};
PKMN_OFFSET_ASSERT(Unk_c4eb30_Self, field_70, 0x70);
struct Unk_c4eb30_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c4eb30_Self_70, field_48, 0x48);
struct Unk_a7bb80_Views;
struct Unk_c4eed0_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_c4eed0_Self_60_60, field_4f8, 0x4f8);
struct Unk_c4eed0_Local40_18;
struct Unk_c4eed0_Local40 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_c4eed0_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_c4eed0_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c4eed0_Local40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c4eed0_Local40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c4eed0_Local40, field_18, 0x18);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_23f5fa8;
struct Unk_c4eed0_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_c4eed0_Local40_18* vf3();
};
struct Unk_c4eed0_Self_60;
struct Unk_c4eed0_Self {
    u64 _0[0xc];
    Unk_c4eed0_Self_60* field_60;
    u8 _68[0x10];
    Unk_23f5fa8* field_78;
};
PKMN_OFFSET_ASSERT(Unk_c4eed0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_c4eed0_Self, field_78, 0x78);
struct Unk_c4eed0_Self_60 {
    u64 _0[0xc];
    Unk_c4eed0_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_c4eed0_Self_60, field_60, 0x60);
struct Unk_c4eed0_Local40_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c4eed0_Local40_18, field_48, 0x48);
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
bool Unk_685820(void*, u32);
bool Unk_685a50(void*, u32);
bool Unk_685c60(u64, u32);
void Unk_1307dd0_call(void*, void*, bool);
void Unk_e806b0(Unk_23f4660*, bool, bool);
u64 Unk_e80580(u64, bool, bool);

// 0x7100c46710
bool Unk_c46710(void* a0) {
    Unk_c46710_Self* self = static_cast<Unk_c46710_Self*>(a0);
    if (self->field_5d0 != 1) {
        return self->field_608 >= self->field_60c;
    }
    u32 v0 = self->field_5d4;
    if (v0 != 3) {
        if (v0 == 2) {
            u32 v1 = self->field_5dc;
            if (v1 != static_cast<u32>(-1) && Unk_685820(self->field_5c8, v1) &&
                Unk_685a50(self->field_5c8, v1) &&
                !Unk_685c60(reinterpret_cast<u64>(self->field_5c8), v1)) {
                return false;
            }
        }
    } else {
        u32 v2 = self->field_5e8;
        if (v2 != static_cast<u32>(-1) && Unk_685820(self->field_5c8, v2) &&
            Unk_685a50(self->field_5c8, v2) &&
            !Unk_685c60(reinterpret_cast<u64>(self->field_5c8), v2)) {
            return false;
        }
    }
    return true;
}

// 0x7100c49c30
Unk_c49c30_Local40_18* Unk_c49c30(void* a0) {
    Unk_c49c30_Self* self = static_cast<Unk_c49c30_Self*>(a0);
    Unk_242f498* p0 = self->field_5e0;
    self->field_5e0 = nullptr;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_c49c30_Self_5e0_48*>(&p0->field_48)->vf3();
    }
    Unk_New l0;
    Unk_242f498* r0 =
        (&l0)->Create<Unk_242f498>(static_cast<Unk_239a418_Allocator*>(self->field_60));
    if (r0 != nullptr) {
        reinterpret_cast<Unk_c49c30_Self_5e0_48*>(&r0->field_48)->vf2();
    }
    Unk_242f498* p1 = self->field_5e0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_c49c30_Self_5e0_48*>(&p1->field_48)->vf3();
        self->field_5e0 = nullptr;
    }
    self->field_5e0 = r0;
    l0.field_0 = 0x26dc89d457193c10;
    l0.field_8 = reinterpret_cast<u64>("common/townmap_target.dat");
    l0.field_10 = 0x19;
    l0.field_18 = nullptr;
    Unk_1307dd0_call(r0, &l0, false);
    Unk_c49c30_Local40_18* p2 = l0.field_18;
    if (p2 != nullptr) {
        u64 r1 = reinterpret_cast<Unk_c49c30_Local40_18_48*>(&p2->field_48)->vf3();
        l0.field_18 = nullptr;
        return reinterpret_cast<Unk_c49c30_Local40_18*>(r1);
    }
    return p2;
}

// 0x7100c4bd90
bool Unk_c4bd90(void* a0) {
    Unk_c4bd90_Self* self = static_cast<Unk_c4bd90_Self*>(a0);
    if (self->field_360 != 1) {
        return self->field_398 >= self->field_39c;
    }
    u32 v0 = self->field_364;
    if (v0 != 3) {
        if (v0 == 2) {
            u32 v1 = self->field_36c;
            u32 v2 = v1 - self->field_3a0;
            if (v1 != static_cast<u32>(-1) && Unk_685820(self->field_358, v2) &&
                Unk_685a50(self->field_358, v2) &&
                !Unk_685c60(reinterpret_cast<u64>(self->field_358), v2)) {
                return false;
            }
        }
    } else {
        u32 v3 = self->field_378;
        u32 v4 = v3 - self->field_3a0;
        if (v3 != static_cast<u32>(-1) && Unk_685820(self->field_358, v4) &&
            Unk_685a50(self->field_358, v4) &&
            !Unk_685c60(reinterpret_cast<u64>(self->field_358), v4)) {
            return false;
        }
    }
    return true;
}

// 0x7100c4d230
bool Unk_c4d230(void* a0) {
    Unk_c4d230_Self* self = static_cast<Unk_c4d230_Self*>(a0);
    if (self->field_2b0 != 1) {
        return self->field_2e8 >= self->field_2ec;
    }
    u32 v0 = self->field_2b4;
    if (v0 != 3) {
        if (v0 == 2) {
            u32 v1 = self->field_2bc;
            if (v1 != static_cast<u32>(-1) && Unk_685820(self->field_2a8, v1) &&
                Unk_685a50(self->field_2a8, v1) &&
                !Unk_685c60(reinterpret_cast<u64>(self->field_2a8), v1)) {
                return false;
            }
        }
    } else {
        u32 v2 = self->field_2c8;
        if (v2 != static_cast<u32>(-1) && Unk_685820(self->field_2a8, v2) &&
            Unk_685a50(self->field_2a8, v2) &&
            !Unk_685c60(reinterpret_cast<u64>(self->field_2a8), v2)) {
            return false;
        }
    }
    return true;
}

// 0x7100c4eb30
Unk_c4eb30_Self_70* Unk_c4eb30(void* a0) {
    Unk_c4eb30_Self* self = static_cast<Unk_c4eb30_Self*>(a0);
    Unk_d0c0_String l0("execute");
    Unk_c4eb30_Self_70* p0 = self->field_70;
    Unk_c4eb30_Self_70* p1;
    if (p0 != nullptr) {
        Unk_c4eb30_Self_70* r0 = reinterpret_cast<Unk_c4eb30_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
        p1 = r0;
    } else {
        p1 = p0;
    }
    self->field_70 = l0.field_0;
    return p1;
}

// 0x7100c4eed0
Unk_c4eed0_Local40_18* Unk_c4eed0(void* a0) {
    Unk_c4eed0_Self* self = static_cast<Unk_c4eed0_Self*>(a0);
    Unk_c4eed0_Self_60_60* p0 = self->field_60->field_60;
    Unk_239a418_Type* r0 = p0->vf0();
    Unk_239a418_Type* p1 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p2 = r0;
    for (;;) {
        if (p2 == p1) {
            break;
        }
        Unk_239a418_Type* p3 = p2->field_0;
        p2 = p3;
    }
    Unk_a7bb80_Views* p4 = p0->field_4f8;
    Unk_c4eed0_Local40 l0;
    l0.field_0 = 0x53ffffdf53d3dd19;
    l0.field_8 = reinterpret_cast<u64>("attention");
    l0.field_10 = 9;
    l0.field_18 = nullptr;
    Unk_23f5fa8* r1 = p4->Unk_a7bb80<Unk_23f5fa8>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_c4eed0_Local40_18* p5 = l0.field_18;
    Unk_c4eed0_Local40_18* p6;
    if (p5 != nullptr) {
        Unk_c4eed0_Local40_18* r2 =
            reinterpret_cast<Unk_c4eed0_Local40_18_48*>(&p5->field_48)->vf3();
        l0.field_18 = nullptr;
        p6 = r2;
    } else {
        p6 = p5;
    }
    self->field_78 = r1;
    if (r1 == nullptr) {
        return p6;
    }
    Unk_e806b0(reinterpret_cast<Unk_23f4660*>(r1), false, true);
    return reinterpret_cast<Unk_c4eed0_Local40_18*>(
        Unk_e80580(reinterpret_cast<u64>(self->field_78), 0, 1));
}
