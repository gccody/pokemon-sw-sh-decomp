// Scope: common
// The camp's choice of what comes next (likely a Pokemon's), by the state of
// what the object holds (+0x58), by a table of flags (+0xc0) and by chance.
// Placeholder names: rename once the classes are known.
#include <time.h>
#include <types.h>

#include <algorithm>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Random128.h"
#include "unsorted/Unk_1108a80.h"

struct Unk_762930;
struct Unk_763020;
struct Unk_765ab0;
struct Unk_767720;
struct Unk_767870;
struct Unk_ead0f0_Random;

// What an event changes: its amounts, positive or negative.
struct Unk_1f2b5fc_Entry {
    u32 field_0;
    s32 field_4;
    s32 field_8;
};
PKMN_SIZE_ASSERT(Unk_1f2b5fc_Entry, 0xc);

#pragma GCC visibility push(hidden)
extern const u32 Unk_1b12fb0[];
extern const Unk_1f2b5fc_Entry Unk_1f2b5fc[];
#pragma GCC visibility pop

u32 Unk_762930_call(const Unk_762930*);
u8 Unk_763020_call(const Unk_763020*);
void Unk_763050(void*, u8);
void Unk_763090(void*, u8);
u32 Unk_764b40(Unk_239a418*);
bool Unk_7656d0(void*);
u32 Unk_765ab0_call(const Unk_765ab0*);
u32 Unk_767720_call(const Unk_767720*);
u8 Unk_767870_call(const Unk_767870*);
void Unk_7678a0(void*, u32);
void Unk_7678e0(void*, u32);
f32 Unk_ead150(Unk_ead0f0_Random*, f32);
void Unk_eaed70(void*);
void Unk_1108830(void*, u32);
tm Unk_13708c0(void*);
s32 Unk_1108740(void*);
bool Unk_11094a0(void*);
u32 Unk_1109c80(void* self, u32 kind);

// The amount for a level: that of the first range it's in.
struct Unk_1108a80_Range {
    u32 field_0;
    u32 field_4;
};
static const Unk_1108a80_Range Unk_1108a80_Ranges[] = {{9, 5},    {19, 15},  {29, 50},  {39, 100},
                                                       {49, 175}, {59, 300}, {100, 400}};
inline u32 Unk_1108a80_Amount(u32 level) {
    for (u32 i = 0; i < 7; ++i)
        if (level <= Unk_1108a80_Ranges[i].field_0)
            return Unk_1108a80_Ranges[i].field_4;
    return 0;
}

// 0x7101108a80
void Unk_1108a80(void* a0, s32 event) {
    Unk_1108a80_Self* self = static_cast<Unk_1108a80_Self*>(a0);
    switch (event) {
        case 0:
        case 1:
        case 2: {
            if (Unk_763020_call(static_cast<const Unk_763020*>(self->field_58)) == 0xff) {
                ++self->field_128;
                return;
            }
            ++self->field_12c;
            ++self->field_128;
            u32 amount = Unk_1108a80_Amount(Unk_764b40(static_cast<Unk_239a418*>(self->field_58)));
            self->field_124 = std::min(self->field_124 + amount, 1640000u);
            break;
        }
        case 10:
            if (Unk_767720_call(static_cast<const Unk_767720*>(self->field_58)) > 30)
                return;
            break;
    }
    const Unk_1f2b5fc_Entry& entry = Unk_1f2b5fc[event];
    s32 x = entry.field_4;
    s32 y = entry.field_8;
    Unk_1108830(self, entry.field_0);
    if (x != 0 & !self->field_54) {
        if (x > 0)
            Unk_7678a0(self->field_58, static_cast<u8>(x));
        else
            Unk_7678e0(self->field_58, static_cast<u8>(-x));
    }
    if (y != 0) {
        if (y > 0)
            Unk_763050(self->field_58, y);
        else
            Unk_763090(self->field_58, -y);
    }
}

// An object with a lock (+0x48) that is held while it's read.
struct Unk_1108ca0_Lock {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1108ca0_Data {
    u8 _0[0x48];
    Unk_1108ca0_Lock field_48;
};
PKMN_OFFSET_ASSERT(Unk_1108ca0_Data, field_48, 0x48);
struct Unk_1108ca0_Owner {
    u8 _0[0x278];
    Unk_1108ca0_Data* field_278;
};
PKMN_OFFSET_ASSERT(Unk_1108ca0_Owner, field_278, 0x278);
extern Unk_1108ca0_Owner* Unk_24ba4e0;

inline void Unk_1108ca0_Enter(Unk_1108ca0_Lock& lock) {
    lock.vf2();
}
inline void Unk_1108ca0_Leave(Unk_1108ca0_Lock& lock) {
    lock.vf3();
}
struct Unk_1108ca0_Guard {
    explicit Unk_1108ca0_Guard(Unk_1108ca0_Data* data) : field_0(data) {
        if (field_0 != nullptr)
            Unk_1108ca0_Enter(field_0->field_48);
    }
    ~Unk_1108ca0_Guard() {
        if (field_0 != nullptr)
            Unk_1108ca0_Leave(field_0->field_48);
    }

    Unk_1108ca0_Data* field_0;
};

inline u32 Unk_1108ca0_767720(const Unk_1108a80_Self* self) {
    return Unk_767720_call(static_cast<const Unk_767720*>(self->field_58));
}
inline u8 Unk_1108ca0_767870(const Unk_1108a80_Self* self) {
    return Unk_767870_call(static_cast<const Unk_767870*>(self->field_58));
}
inline bool Unk_1108ca0_Chance(f32 chance) {
    return Unk_ead150(reinterpret_cast<Unk_ead0f0_Random*>(Unk_24ba5a8->field_98), 1.0f) < chance;
}

// 0x7101108ca0
u32 Unk_1108ca0(void* a0, u32 a1, u32 a2, bool a3) {
    Unk_1108a80_Self* self = static_cast<Unk_1108a80_Self*>(a0);
    if (Unk_7656d0(self->field_58))
        return 0;
    if (a1 == 1)
        return 13;
    if (a2 == 4)
        return 12;
    u32 state = Unk_765ab0_call(static_cast<const Unk_765ab0*>(self->field_58));
    if (state == 2 || state == 3)
        return 11;
    if (a1 == 0 && !a3) {
        if (Unk_1108ca0_767720(self) >= 255 && Unk_1108ca0_Chance(0.1f))
            return 7;
        // five days or more since the date that was kept
        tm date;
        Unk_eaed70(&date);
        time_t now = mktime(&date);
        time_t last;
        {
            Unk_1108ca0_Guard guard(Unk_24ba4e0->field_278);
            date = Unk_13708c0(guard.field_0);
            last = mktime(&date);
        }
        time_t passed = now - last;
        if (self->Has(41)) {
            u32 value = Unk_1108ca0_767720(self);
            if (passed >= 5 * 24 * 60 * 60 && value >= 200)
                return 8;
        }
    }
    if (a2 == 3)
        return 2;
    if (self->Has(26) && Unk_1108ca0_767720(self) >= 255) {
        bool allowed = !a3 && a1 == 0;
        if (Unk_1108ca0_Chance(0.1f) && allowed)
            return 10;
    }
    if (self->Has(25) && Unk_1108ca0_767720(self) >= 200) {
        bool allowed = !a3 && a1 == 0;
        if (Unk_1108ca0_Chance(0.1f) && allowed)
            return 9;
    }
    if (self->Has(41) && Unk_1108ca0_767720(self) >= 200) {
        bool allowed = !a3 && a1 == 0;
        if (Unk_1108ca0_Chance(0.0f) && allowed)
            return 8;
    }
    if (self->Has(30) && Unk_1108ca0_767720(self) >= 220 && Unk_1108ca0_767870(self) >= 220) {
        bool allowed = !a3 && a1 == 2;
        if (Unk_1108ca0_Chance(0.1f) && allowed)
            return 4;
    }
    if (self->Has(27) && Unk_1108ca0_767720(self) >= 180 && Unk_1108ca0_767870(self) >= 180) {
        if (Unk_1108ca0_Chance(0.1f) && !a3)
            return 3;
    }
    u8 value = Unk_1108ca0_767870(self);
    if (a2 == 1 && value >= 180)
        return 6;
    value = Unk_1108ca0_767870(self);
    if (value >= 70 && a2 == 2)
        return 5;
    return 1;
}

inline f32 Unk_1109320_Random(f32 max) {
    return Unk_ead150(reinterpret_cast<Unk_ead0f0_Random*>(Unk_24ba5a8->field_98), max);
}

// One of three by its share, from 1.
// 0x7101109320
u32 Unk_1109320(void* a0) {
    Unk_1108a80_Self* self = static_cast<Unk_1108a80_Self*>(a0);
    if (self->field_a0.Get() == nullptr)
        return 1;
    f32 shares[3];
    shares[0] = self->field_a0.Get()->Root()->field_e();
    shares[1] = self->field_a0.Get()->Root()->field_8();
    shares[2] = self->field_a0.Get()->Root()->field_6();
    if (Unk_11094a0(self))
        shares[1] += shares[1];
    for (u32 i = 1; i < 3; ++i)
        shares[i] += shares[i - 1];
    const f32 at = Unk_1109320_Random(shares[2]);
    if (!(at <= shares[0])) {
        if (at <= shares[1])
            return 2;
        if (at <= shares[2])
            return 3;
    }
    return 1;
}

// A kind that can be chosen, and whether it's allowed: by a margin, if that isn't below 0.
struct Unk_11095a0_Choice {
    Unk_11095a0_Choice(u32 kind, bool allowed) : field_0(kind), field_4(allowed) {}
    Unk_11095a0_Choice(u32 kind, s32 margin) : Unk_11095a0_Choice(kind, margin >= 0) {}

    u32 field_0;
    bool field_4;
};

// One of the choices that are allowed and that the table has, by chance.
template <size_t N>
static u32 Unk_11095a0_Choose(const Unk_1108a80_Self* self,
                              Unk_11095a0_Choice (&choices)[N],
                              u32 otherwise) {
    size_t last = N;
    while (last-- != 0) {
        const size_t i = std::uniform_int_distribution<size_t>(0, last)(*Unk_24ba5a8->field_98);
        if (choices[i].field_4 && self->Has(choices[i].field_0))
            return choices[i].field_0;
        choices[i] = choices[last];
    }
    return otherwise;
}

// NON_MATCHING: Unk_11095a0_Choose computes the chosen entry's address again after the draw in the
// original; here it's kept from both ways to it.
// 0x71011095a0
u32 Unk_11095a0(void* a0) {
    Unk_1108a80_Self* self = static_cast<Unk_1108a80_Self*>(a0);
    Unk_11095a0_Choice choices[] = {{0x21, Unk_1108740(self)},
                                    {0x25, Unk_1108740(self) - 2},
                                    {0x26, Unk_1108740(self) - 1},
                                    {0x27, Unk_1108740(self) - 4},
                                    {0x28, Unk_1108740(self) - 6}};
    return Unk_11095a0_Choose(self, choices, 0x57);
}

// NON_MATCHING: Unk_11095a0_Choose computes the chosen entry's address again after the draw in the
// original; here it's kept from both ways to it.
// 0x71011098a0
u32 Unk_11098a0(void* a0) {
    Unk_1108a80_Self* self = static_cast<Unk_1108a80_Self*>(a0);
    Unk_11095a0_Choice choices[] = {{0x2a, Unk_1108740(self) - 4},
                                    {0x2b, Unk_1108740(self) - 5},
                                    {0x30, Unk_1108740(self) - 4},
                                    {0x21, 0},
                                    {0x25, 0},
                                    {0x26, 0},
                                    {0x27, 0},
                                    {0x28, 0}};
    return Unk_11095a0_Choose(self, choices, 0x57);
}

// 0x7101109b30
u32 Unk_1109b30(void* a0) {
    Unk_1108a80_Self* self = static_cast<Unk_1108a80_Self*>(a0);
    const Unk_1109b30_List* list = self->field_60.Get()->Root()->field_4();
    if (list->field_4()->size() == 0)
        return Unk_1109c80(self, 0);
    return Unk_1b12fb0[list->field_4()->Get(Unk_RandomBelow(list->field_4()->size()))];
}

// 0x7101109c80
u32 Unk_1109c80(void* a0, u32 a1) {
    Unk_1108a80_Self* self = static_cast<Unk_1108a80_Self*>(a0);
    if (Unk_762930_call(static_cast<const Unk_762930*>(self->field_58)) == 0x36b)
        return 11;
    u32 species = Unk_762930_call(static_cast<const Unk_762930*>(self->field_58));
    if (a1 == 1 && species == 0x32d)
        return 11;
    if (self->Has(7))
        return 7;
    if (self->Has(11))
        return 11;
    return 7;
}

// NON_MATCHING: Unk_11095a0_Choose computes the chosen entry's address again after the draw in the
// original; here it's kept from both ways to it.
// 0x7101109d80
u32 Unk_1109d80(void* a0) {
    Unk_1108a80_Self* self = static_cast<Unk_1108a80_Self*>(a0);
    Unk_11095a0_Choice choices[] = {{0x21, static_cast<s32>(Unk_1108ca0_767870(self))},
                                    {0x20, static_cast<s32>(Unk_1108ca0_767870(self))},
                                    {0x25, Unk_1108ca0_767870(self) - 1},
                                    {0x26, static_cast<s32>(Unk_1108ca0_767870(self))},
                                    {0x27, Unk_1108ca0_767870(self) - 2},
                                    {0x28, Unk_1108ca0_767870(self) - 3},
                                    {0x22, Unk_1108ca0_767870(self) - 1},
                                    {0x23, Unk_1108ca0_767870(self) >= 2 ||
                                               (Unk_1108ca0_767870(self) >= 1 && !self->Has(0x22))},
                                    {0x24, Unk_1108ca0_767870(self) - 3}};
    if (Unk_1108ca0_Chance(0.5f) && self->field_a0.Get() != nullptr) {
        switch (self->field_a0.Get()->Root()->field_c()) {
            case 0:
                if (choices[8].field_4 && self->Has(0x24))
                    return 0x24;
                if (choices[7].field_4 && self->Has(0x23))
                    return 0x23;
                if (choices[6].field_4 && self->Has(0x22))
                    return 0x22;
                break;
            case 1:
                if (choices[5].field_4 && self->Has(0x28))
                    return 0x28;
                if (choices[4].field_4 && self->Has(0x27))
                    return 0x27;
                if (choices[3].field_4 && self->Has(0x26))
                    return 0x26;
                if (choices[2].field_4 && self->Has(0x25))
                    return 0x25;
                break;
            case 2:
                if (choices[1].field_4 && self->Has(0x20))
                    return 0x20;
                break;
        }
    }
    return Unk_11095a0_Choose(self, choices, 0x55);
}
