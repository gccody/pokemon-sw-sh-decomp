// Scope: common
// The battle Pokemon's state at the start of a battle, when it leaves the
// field, and when it turns into another one. Placeholder names.
#include "battle/battle_engine/Unk_7ee6b0.h"
#include "battle/battle_engine/Unk_8139c0.h"

struct Unk_7f1d20_Self;
void Unk_768270(void* pokemon, u16 form, void* arg2);
void Unk_7f1d20(Unk_7f1d20_Self*);
void Unk_7efcb0(void*);
struct Unk_762930;
struct Unk_767160;
u8 Unk_762940_call(const Unk_762930*);
u16 Unk_767160_call(const Unk_767160*);
struct Unk_7658a0;
u32 Unk_7658a0_call(const Unk_7658a0*);
void Unk_7ee6d0(void* self, bool, bool, bool);

struct Unk_7f2380_Ref_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};

struct Unk_7f2380_Head {
    virtual void vf0();
    u8 _8[0x40];
};
PKMN_SIZE_ASSERT(Unk_7f2380_Head, 0x48);
struct Unk_7f2380_Party : Unk_7f2380_Head, Unk_7f2380_Ref_48 {};

struct Unk_7f2380_Ref {
    Unk_7f2380_Ref(Unk_7f2380_Party* p) : field_0(p) {
        if (field_0 != nullptr) {
            static_cast<Unk_7f2380_Ref_48*>(field_0)->vf2();
        }
    }
    ~Unk_7f2380_Ref() {
        if (field_0 != nullptr) {
            static_cast<Unk_7f2380_Ref_48*>(field_0)->vf3();
        }
    }
    Unk_7f2380_Party* field_0;
};
PKMN_OFFSET_ASSERT(Unk_7f2380_Ref, field_0, 0x0);

static inline void Unk_7ee6b0_ClearCondition(Unk_7ee6b0* self, u32 condition) {
    self->field_60.field_30[condition].field_0 = Unk_7f8780_get();
    self->field_60.field_198[condition] = 0;
}

static inline void Unk_ClearMajor(Unk_7ee6b0* self) {
    Unk_7ee6b0_ClearCondition(self, 1);
    Unk_7ee6b0_ClearCondition(self, 2);
    Unk_7ee6b0_ClearCondition(self, 9);
    Unk_7ee6b0_ClearCondition(self, 3);
    Unk_7ee6b0_ClearCondition(self, 4);
    Unk_7ee6b0_ClearCondition(self, 5);
}

static inline void Unk_ClearFlags(u8* flags) {
    *reinterpret_cast<u32*>(flags) = 0;
}

static inline void Unk_ResetMoves(Unk_7ee6b0* self) {
    self->field_33c = 0;
    for (u32 i = 0; i < 4; ++i) {
        self->field_2c8[i].field_c = self->field_2c8[i].field_0;
        if (self->field_2c8[i].field_c.field_0 != 0)
            ++self->field_33c;
        self->field_2c8[i].field_18 = true;
    }
}

static inline void Unk_ResetTurns(Unk_7ee6b0* self) {
    for (u32 i = 0; i < 4; ++i) {
        self->field_2c8[i].field_c.field_7 &= 0xf0;
        self->field_2c8[i].field_0.field_7 &= 0xf0;
    }
}

static inline void Unk_ResetLast(Unk_7ee6b0* self) {
    self->field_350 = 0;
    self->field_34c = 0;
    self->field_341 = 0x12;
    self->field_348 = 0;
}

static inline void Unk_ResetCounts(Unk_7ee6b0* self) {
    u8* p = self->field_361;
    for (u32 i = 0; i < 6; ++i)
        p[i] = 0;
}

static inline void Unk_ResetPartner(Unk_7ee6b0* self) {
    if (self->field_45c != 0x1f) {
        self->field_45c = 0x1f;
        self->field_458 = 0;
    }
}

static inline void Unk_ResetStages(Unk_7ee6b0* self) {
    for (u32 i = 0; i < 7; ++i)
        (&self->field_2b4)[i] = 6;
}

// 0x71007f1a50
void Unk_7f1a50(Unk_7ee6b0* self) {
    Unk_ClearFlags(self->field_358);
    Unk_ClearFlags(self->field_35c);
    Unk_7efcb0(self);
    Unk_ResetMoves(self);
    Unk_ResetTurns(self);
    Unk_ResetLast(self);
    Unk_ResetCounts(self);
    Unk_ResetPartner(self);
    self->field_60.field_27_6 = 0;
    self->field_60.field_1e6 = 0x1f;
    self->field_342 = 1;
    self->field_456 = 0;
    for (u32 i = 0; i < 0x2d; ++i)
        self->field_60.field_30[i].field_0 = 0;
    for (u32 i = 0; i < 0x2d; ++i)
        self->field_60.field_198[i] = 0;
    Unk_ResetStages(self);
    self->field_33d = self->field_60.field_27_0;
    self->field_338 = self->field_60.field_1a;
    {
        Unk_7f2380_Ref party(static_cast<Unk_7f2380_Party*>(self->field_60.field_0));
        Unk_768270(party.field_0, self->field_33d, nullptr);
        Unk_7f1d20(reinterpret_cast<Unk_7f1d20_Self*>(self));
        u16 value = Unk_7f7b60(self->field_60.field_10, self->field_33d, 0x22);
        self->field_33a = value == 0 ? 1 : value;
    }
    if (self->field_273 != 0)
        Unk_ClearMajor(self);
}

// 0x71007f1e00
void Unk_7f1e00(Unk_7ee6b0* self) {
    Unk_ClearFlags(self->field_358);
    Unk_7efcb0(self);
    Unk_ResetMoves(self);
    Unk_ResetTurns(self);
    Unk_ResetLast(self);
    Unk_ResetCounts(self);
    Unk_ResetPartner(self);
    self->field_60.field_27_6 = 0;
    self->field_60.field_1e6 = 0x1f;
    self->field_342 = 1;
    if ((self->field_35c[1] & 0x40) == 0) {
        self->field_456 = 0;
        u8 turns = self->field_60.field_198[2];
        for (u32 i = 6; i < 0x2d; ++i)
            self->field_60.field_30[i].field_0 = 0;
        for (u32 i = 0; i < 0x2d; ++i)
            self->field_60.field_198[i] = 0;
        self->field_60.field_198[2] = turns;
        Unk_ResetStages(self);
        Unk_ClearFlags(self->field_35c);
    }
    if (!self->field_60.field_28_0) {
        self->field_33d = self->field_60.field_27_0;
        self->field_338 = self->field_60.field_1a;
        Unk_768270(self->field_60.field_0, self->field_33d, nullptr);
    } else {
        self->field_33d = Unk_762940_call(static_cast<const Unk_762930*>(self->field_60.field_0));
        self->field_338 = Unk_767160_call(static_cast<const Unk_767160*>(self->field_60.field_0));
    }
}

// 0x71007f2020
void Unk_7f2020(Unk_7ee6b0* self) {
    const bool full = self->field_298;
    self->field_60.field_c =
        Unk_7658a0_call(static_cast<const Unk_7658a0*>(self->field_60.field_0));
    Unk_7ee6d0(self, true, true, full);
    self->field_338 = Unk_767160_call(static_cast<const Unk_767160*>(self->field_60.field_0));
    self->field_33d = Unk_762940_call(static_cast<const Unk_762930*>(self->field_60.field_0));
    u16 value = Unk_7f7b60(self->field_60.field_10, self->field_33d, 0x22);
    Unk_ClearFlags(self->field_358);
    Unk_ClearFlags(self->field_35c);
    self->field_456 = 0;
    self->field_33a = value == 0 ? 1 : value;
    Unk_ResetTurns(self);
    Unk_ResetLast(self);
    u8 turns = self->field_60.field_198[2];
    for (u32 i = 6; i < 0x2d; ++i)
        self->field_60.field_30[i].field_0 = 0;
    for (u32 i = 0; i < 0x2d; ++i)
        self->field_60.field_198[i] = 0;
    self->field_60.field_198[2] = turns;
    Unk_ResetStages(self);
}

// Sets a move slot's move and its PP, at most maxPP when that isn't 0.
static inline void Unk_7ee6b0_SetMove(Unk_7ee6b0_Move* m, u32 move, u8 maxPP) {
    m->field_0 = move;
    m->field_7 = 0;
    m->field_8 = 0;
    m->field_9 = 0;
    u8 pp = move != 0 ? Unk_780ca0(move, 0) : 0;
    if (pp > maxPP && maxPP != 0)
        pp = maxPP;
    m->field_5 = pp;
    m->field_4 = pp;
}

struct Unk_Types {
    u8 _0[0x14];
};
PKMN_SIZE_ASSERT(Unk_Types, 0x14);

struct Unk_Stages {
    u8 _0[7];
};
PKMN_SIZE_ASSERT(Unk_Stages, 0x7);

struct Unk_Slots {
    Unk_7ee6b0_Slot field_0[4];
};
PKMN_OFFSET_ASSERT(Unk_Slots, field_0, 0x0);

struct Unk_Flags {
    u32 field_0;
};
PKMN_OFFSET_ASSERT(Unk_Flags, field_0, 0x0);

struct Unk_Counts {
    u8 field_0[6];
};
PKMN_OFFSET_ASSERT(Unk_Counts, field_0, 0x0);

struct Unk_Last {
    u32 field_0[4];
};
PKMN_OFFSET_ASSERT(Unk_Last, field_0, 0x0);

struct Unk_Turns {
    Unk_7ee6b0_Turn field_0[3];
};
PKMN_OFFSET_ASSERT(Unk_Turns, field_0, 0x0);

struct Unk_Three {
    u8 field_0[3];
};
PKMN_OFFSET_ASSERT(Unk_Three, field_0, 0x0);

template <typename T>
static inline void Copy(void* to, const void* from) {
    *static_cast<T*>(to) = *static_cast<const T*>(from);
}

static inline void Unk_CopyState(Unk_7ee6b0* self, const Unk_7ee6b0* other) {
    Copy<Unk_Types>(&self->field_2a0, &other->field_2a0);
    Copy<Unk_Stages>(&self->field_2b4, &other->field_2b4);
    self->field_338 = other->field_338;
    self->field_33a = other->field_33a;
    self->field_33c = other->field_33c;
    self->field_33d = other->field_33d;
    self->field_33e = other->field_33e;
    self->field_33f = other->field_33f;
    self->field_340 = other->field_340;
    self->field_341 = other->field_341;
    self->field_344 = other->field_344;
    self->field_346 = other->field_346;
    self->field_348 = other->field_348;
    self->field_34a = other->field_34a;
    self->field_34c = other->field_34c;
    self->field_350 = other->field_350;
    self->field_354 = other->field_354;
    self->field_453 = other->field_453;
    self->field_454 = other->field_454;
    self->field_456 = other->field_456;
    self->field_458 = other->field_458;
    self->field_45c = other->field_45c;
    Copy<Unk_Slots>(self->field_2c8, other->field_2c8);
    Copy<Unk_Flags>(self->field_358, other->field_358);
    Copy<Unk_Flags>(self->field_35c, other->field_35c);
    Copy<Unk_Counts>(self->field_361, other->field_361);
    Copy<Unk_Last>(self->field_368, other->field_368);
    Copy<Unk_Turns>(self->field_378, other->field_378);
    Copy<Unk_Three>(self->field_450, other->field_450);
}

static inline void Unk_SetCondition(Unk_7ee6b0* self, u32 condition, const u64* value) {
    Unk_7ee6b0_Core* core = &self->field_60;
    if (Unk_7f7c40(condition))
        Unk_ClearMajor(self);
    u64* slot = &core->field_30[condition].field_0;
    *slot = *value;
    core->field_198[condition] = 0;
}

// 0x71007f2a10
void Unk_7f2a10(Unk_7ee6b0* self, const Unk_7ee6b0* other) {
    static Unk_Slots sSlots;
    Copy<Unk_Slots>(&sSlots, self->field_2c8);
    u16 kept = self->field_456;
    u8 kept2 = self->field_33e;
    bool flag = (other->field_35c[1] & 2) != 0;
    u64 condition = other->field_60.field_30[0x29].field_0;
    Unk_CopyState(self, other);
    Unk_ClearFlags(self->field_358);
    Unk_ClearFlags(self->field_35c);
    self->field_456 = kept;
    Copy<Unk_Slots>(self->field_2c8, &sSlots);
    self->field_33e = kept2;
    if (flag)
        self->field_35c[1] |= 2;
    Unk_SetCondition(self, 0x29, &condition);
    for (u32 i = 0; i < 4; ++i) {
        Unk_7ee6b0_SetMove(&self->field_2c8[i].field_c, other->field_2c8[i].field_c.field_0, 5);
        self->field_2c8[i].field_18 = false;
    }
    self->field_344 = 0;
    self->field_346 = 10000;
    self->field_34c = 0;
    self->field_350 = 0;
    self->field_341 = 0x12;
    self->field_348 = 0;
    self->field_60.field_27_5 = 1;
}
