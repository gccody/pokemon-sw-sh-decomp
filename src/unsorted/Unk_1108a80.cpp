// Scope: common
// The camp's choice of what comes next (likely a Pokemon's), by the state of
// what the object holds (+0x58), by a table of flags (+0xc0) and by chance.
// Three more functions of the range (1109320, 11095a0, 11098a0) belong here and
// don't match yet. Placeholder names: rename once the classes are known.
#include <flatbuffers/flatbuffers.h>
#include <time.h>
#include <types.h>

#include <algorithm>

#include "contents/pokecamp/source/Unk_11364d0.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Random128.h"

struct Unk_762930;
struct Unk_763020;
struct Unk_765ab0;
struct Unk_767720;
struct Unk_767870;
struct Unk_ead0f0_Random;

// A list of indices. The list always has its field: its offset isn't checked.
struct Unk_1109b30_List : flatbuffers::Table {
    const flatbuffers::Vector<s32>* field_4() const {
        const u8* p = reinterpret_cast<const u8*>(this) +
                      flatbuffers::ReadScalar<flatbuffers::voffset_t>(GetVTable() + 4);
        return reinterpret_cast<const flatbuffers::Vector<s32>*>(
            p + flatbuffers::ReadScalar<flatbuffers::uoffset_t>(p));
    }
};
struct Unk_1109b30_Root : flatbuffers::Table {
    const Unk_1109b30_List* field_4() const { return GetPointer<const Unk_1109b30_List*>(4); }
};

// A flag for each kind.
struct Unk_1109c80_Root : flatbuffers::Table {
    const flatbuffers::Vector<u8>* field_4() const {
        return GetPointer<const flatbuffers::Vector<u8>*>(4);
    }
};

// A resource whose root table is a T.
template <class T>
struct Unk_1108a80_Resource : Unk_11364d0_Resource {
    const T* Root() {
        Unk_116bb10(this);
        return reinterpret_cast<const T*>(field_130);
    }
};

// A reference to it: none if it isn't loaded.
template <class T>
struct Unk_1108a80_ResourceRef {
    Unk_1108a80_Resource<T>* Get() const { return Unk_116bb10(field_0) ? field_0 : nullptr; }

    Unk_1108a80_Resource<T>* field_0;
};

struct Unk_1108a80_Self {
    // Whether the table has the kind; the kinds from 0x55 on, always.
    bool Has(u32 kind) const {
        Unk_1108a80_Resource<Unk_1109c80_Root>* resource = field_c0.Get();
        if (resource == nullptr)
            return false;
        if (kind >= 0x55)
            return true;
        return resource->Root()->field_4()->Get(kind) != 0;
    }

    u8 _0[0x54];
    u8 field_54;
    void* field_58;
    Unk_1108a80_ResourceRef<Unk_1109b30_Root> field_60;
    u8 _68[0x58];
    Unk_1108a80_ResourceRef<Unk_1109c80_Root> field_c0;
    u8 _c8[0x5c];
    u32 field_124;
    u32 field_128;
    u32 field_12c;
};
PKMN_OFFSET_ASSERT(Unk_1108a80_Self, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_1108a80_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1108a80_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1108a80_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_1108a80_Self, field_124, 0x124);
PKMN_OFFSET_ASSERT(Unk_1108a80_Self, field_12c, 0x12c);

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
