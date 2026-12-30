// Scope: common
// Makes the wild Pokémon that turn up: Unk_23e36f8 (vtable 0x71023e36f8). The functions are one
// file's: where they call one another, the arguments that aren't used aren't passed.
// Placeholder names: rename once the class is known.
#include "unsorted/Unk_23e36f8.h"

#include <algorithm>
#include <array>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"
#include "gflib3/Unk_Random128.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_d0c0.h"

void Unk_cdd480(void* a0);

// 0x7100cdd1d0
Unk_23e36f8::Unk_23e36f8() {
    Unk_cdd480(this);
}

// Back to what they start as. The constructor (0x7100cdd1d0) ends with a call to this.
// 0x7100cdd480 (Shield 0x7100cdd4b0)
void Unk_cdd480(void* a0) {
    Unk_23e36f8* self = static_cast<Unk_23e36f8*>(a0);
    for (Unk_cdd480_Entry& entry : self->field_58)
        entry.Reset();
    self->field_268 = 0;
    self->field_270 = 0xcbf29ce484222645;
    self->field_278 = 0;
    self->field_280 = 0xcbf29ce484222645;
    self->field_288 = 0xcbf29ce484222645;
    self->field_290.field_0 = {};
    self->field_290.field_8 = 2;
    self->field_290.field_c = 0;
    self->field_2a0 = 0;
    self->field_2a4 = false;
    self->field_2a8 = {};
}

struct Unk_23ea168;
struct Unk_762930;
struct Unk_762d70;
struct Unk_767160;
struct Unk_7670b0;
struct Unk_cb3440;
struct Unk_cb3460;
struct Unk_782c90;
struct Unk_136b690;
class Unk_2432458;
struct Unk_c99bb0;
template <class T>
bool Unk_61a530(Unk_239a498*);
const Unk_239a418_Type* Unk_ce00e0();
u32 Unk_136b690_getField100(const Unk_136b690*);
bool Unk_1367890(Unk_2432458*, u16 id, u16 count);
bool Unk_c99bb0_check(const Unk_c99bb0*);
bool Unk_d633b0();
bool Unk_d46b10(void* player);
bool Unk_d46b80(void* player);
bool Unk_d42e80_call(void* player);
u32 Unk_784960(void* party, u32 kind);
u32 Unk_762930_call(const Unk_762930*);
u16 Unk_762d70_call(const Unk_762d70*);
u32 Unk_7670a0_call(const Unk_762930*);
u32 Unk_767160_call(const Unk_767160*);
u32 Unk_7670b0_call(const Unk_7670b0*);
struct Unk_cb3440_arg1 {
    u64 field_0;
};
u32 Unk_cb3440_get(const Unk_cb3440*, const Unk_cb3440_arg1*);
void Unk_cb3460_set(Unk_cb3460*);
void Unk_76bc60(u32 species, u16 form);
u32 Unk_76bc80(u32 field);
u8 Unk_12fa460();
bool Unk_7803f0(u32 id, u32 pid);
s32 Unk_135a760(void* work, u64 key);
void Unk_76c4a0(void* table, u32 species, u16 form);
u32 Unk_76c5e0(void* table, u32 field);
void Unk_7829a0(void* table, u32 species, u16 form);
u32 Unk_782c90_get(const Unk_782c90*);
u32 Unk_782cb0(void* table, u32 index);

struct Unk_cdf480_Slot;
struct Unk_cdfeb0_Arg;
void Unk_cddbb0(void*, void* a1, void* a2);
void Unk_cde2f0(void* a0, void* a1, void* a2, bool a3);
u16 Unk_cde900(void*, u32 species, u32 form, void* options);
u16 Unk_cdea20(void* object);
u32 Unk_cdf240(void*, const Unk_cdf480_Slot* slots);
s8 Unk_cdf480(void*, const Unk_cdf480_Slot* entries, u32 type);
u32 Unk_cdf8d0(void*, const Unk_cdf480_Slot* slots);
s32 Unk_cdfc70(void*, const Unk_cdf480_Slot* slots);
void Unk_cdfda0(void* a0, void* a1, const Unk_cdf480_Slot* slot, u32 low, u32 high, void* a5);
void Unk_cdfeb0(void*, Unk_cdfeb0_Arg* arg);
u32 Unk_cdffd0(void*, u32 low, u32 high, void* a3);

// An object of the field, with its types' interface at 0x50.
class Unk_cdd740_Object {
public:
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
    virtual bool vf17();

    u8 _8[0x48];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_cdd740_Object, field_50, 0x50);

class Unk_23e0778 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_ce00e0());
        return &type;
    }
};

struct Unk_cdd740_Player {
    u8 _0[0x208];
    Unk_cdd740_Object** field_208;
    Unk_cdd740_Object** field_210;
};
PKMN_OFFSET_ASSERT(Unk_cdd740_Player, field_208, 0x208);

struct Unk_27d6158_Data {
    u8 _0[0xb0];
    Unk_cdd740_Object** field_b0;
    Unk_cdd740_Object** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data, field_b0, 0xb0);
extern Unk_27d6158_Data* Unk_27d6158;

// An object that keeps its count itself, as Unk_239a4c0 does.
class Unk_cdd740_Counted : public Unk_239a4c0_Base, public Unk_239a458 {
public:
    std::atomic<s32> field_50;
};
class Unk_cdd740_Party : public Unk_cdd740_Counted {
public:
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void* vf10(u32 index);
};
// What was met last, and how many times in a row.
class Unk_cdd740_Chain : public Unk_cdd740_Counted {
public:
    u8 _58[0x90 - 0x58];
    u64 field_90;
    u32 field_98;  // the species
    u16 field_9c;  // the form
};
PKMN_OFFSET_ASSERT(Unk_cdd740_Chain, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_cdd740_Chain, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_cdd740_Chain, field_9c, 0x9c);
class Unk_cdd740_Save : public Unk_cdd740_Counted {
public:
    Unk_239a418_Ref<Unk_cdd740_Party> field_58;
    u8 _60[0x790 - 0x60];
    Unk_239a418_Ref<Unk_cdd740_Chain> field_790;
};
PKMN_OFFSET_ASSERT(Unk_cdd740_Save, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_cdd740_Save, field_790, 0x790);

class Unk_2432ae0 : public Unk_239a418 {
public:
    u32 Unk_1379660(u32 species);
    bool Unk_1379d60();
    bool Unk_137a050();
    u32* Unk_137a070(u32 index);
};
bool Unk_1379a10(u64, u32 species);

struct Unk_24ba5a8_Data {
    u8 _0[0x90];
    Unk_239a418_Ref<Unk_cdd740_Save> field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data, field_90, 0x90);
inline const Unk_24ba5a8_Data* Unk_Globals() {
    return reinterpret_cast<const Unk_24ba5a8_Data*>(Unk_24ba5a8);
}
struct Unk_24ba4e0_Data {
    u8 _0[0x1b8];
    Unk_239a418_Ref<Unk_239a418> field_1b8;
    u8 _1c0[0x1d8 - 0x1c0];
    Unk_239a418_Ref<Unk_239a418> field_1d8;
    u8 _1e0[0x1e8 - 0x1e0];
    Unk_239a418_Ref<Unk_239a418> field_1e8;
    u8 _1f0[0x1f8 - 0x1f0];
    Unk_239a418_Ref<Unk_2432ae0> field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data, field_1e8, 0x1e8);
extern Unk_24ba4e0_Data* Unk_24ba4e0;

// Back to what they start as, but for the player's ID.
// 0x7100cdd6b0
void Unk_cdd6b0(void* a0) {
    Unk_23e36f8* self = static_cast<Unk_23e36f8*>(a0);
    Unk_cdd480(self);
    Unk_239a418_Ref2<Unk_239a418> status(Unk_24ba4e0->field_1e8);
    self->field_2a0 = Unk_136b690_getField100(reinterpret_cast<const Unk_136b690*>(status.m_ptr));
}

inline Unk_cdd740_Player* Unk_cdd740_FindPlayer() {
    Unk_27d6158_Data* manager = Unk_27d6158;
    for (Unk_cdd740_Object **it = manager->field_b0, **end = manager->field_b8; it != end; ++it) {
        u64* part = &(*it)->field_50;
        if (Unk_61a530<Unk_23ea168>(reinterpret_cast<Unk_239a498*>(part)) && !(*it)->vf17())
            return reinterpret_cast<Unk_cdd740_Player*>(reinterpret_cast<u64>(part) - 0x50);
    }
    return nullptr;
}

// Tells it where the player is, what they have and what leads their party.
// 0x7100cdd740
void Unk_cdd740(void* a0, u32 kind, void* a2) {
    Unk_23e36f8* self = static_cast<Unk_23e36f8*>(a0);
    const u64* place = static_cast<const u64*>(a2);
    Unk_239a418_Ref<Unk_cdd740_Save> save = Unk_Globals()->field_90;
    Unk_239a418_Ref<Unk_239a418> status = Unk_24ba4e0->field_1e8;
    Unk_239a418_Ref<Unk_239a418> items = Unk_24ba4e0->field_1d8;
    Unk_cdd480(self);
    self->field_270 = *place;
    self->field_278 = kind;
    self->field_2a0 = Unk_136b690_getField100(reinterpret_cast<const Unk_136b690*>(status.m_ptr));
    self->field_2a8.field_0.field_1 = false;
    switch (self->field_278) {
        case 0:
            switch (*place) {
                case 0x8c65fd120aa958c8:
                    self->field_288 = 0x17f858ce49e01859;
                    break;
                case 0x50d7a1fbfcab977:
                    self->field_288 = 0xa78f27f77647bfb2;
                    break;
                case 0x2979e3f7bf8a664f:
                    self->field_288 = 0x77d0f3d808a739c7;
                    break;
                case 0xf67546938d61a456:
                    self->field_288 = 0x48232cc4d6902eac;
                    break;
                default:
                    self->field_288 = 0x48232cc4d6902eac;
                    break;
            }
            break;
        case 1:
            self->field_288 = 0xa681cf4b2c30d013;
            self->field_2a8.field_0.field_1 = true;
            break;
        case 2:
            self->field_288 = 0xd83d0eed33ab2e05;
            break;
        case 3:
            self->field_288 = 0xd83d0eed33ab2e05;
            break;
    }
    self->field_2a8.field_0.field_0 = false;
    self->field_2a8.field_0.field_2 = Unk_d633b0();
    if (Unk_1367890(reinterpret_cast<Unk_2432458*>(items.m_ptr), 0x278, 1))
        self->field_2a8.field_0.field_3 = true;
    Unk_cdd740_Player* player = Unk_cdd740_FindPlayer();
    self->field_2a8.field_0.field_4 = Unk_d46b10(player) || Unk_d46b80(player);
    self->field_2a8.field_0.field_5 = Unk_d42e80_call(player);
    if (self->field_2a8.field_0.field_5) {
        for (Unk_cdd740_Object **it = player->field_208, **end = player->field_210; it != end;
             ++it) {
            Unk_239a498& interface = reinterpret_cast<Unk_239a498&>((*it)->field_50);
            if (!Unk_IsKind<Unk_23e0778>(interface.vf_type()))
                continue;
            if (Unk_c99bb0_check(
                    reinterpret_cast<const Unk_c99bb0*>(reinterpret_cast<u64>(&interface) - 0x50)))
                self->field_2a8.field_0.field_6 = true;
            break;
        }
    }
    Unk_239a418_Ref<Unk_cdd740_Party> party = save.m_ptr->field_58;
    const u32 first = Unk_784960(party.m_ptr, 1);
    if (first != 6) {
        void* pokemon = party.m_ptr->vf10(first);
        Unk_23e36f8_Lead& lead = self->field_290;
        lead.field_0.field_0 = Unk_762930_call(static_cast<const Unk_762930*>(pokemon));
        lead.field_0.field_2 = Unk_762d70_call(static_cast<const Unk_762d70*>(pokemon));
        lead.field_8 = Unk_7670a0_call(static_cast<const Unk_762930*>(pokemon));
        lead.field_0.field_4 = Unk_767160_call(static_cast<const Unk_767160*>(pokemon));
        lead.field_c = Unk_7670b0_call(static_cast<const Unk_7670b0*>(pokemon));
        Unk_cddbb0(self, &self->field_2a8, &lead);
    }
}

// What the ability of the party's first Pokémon does to the ones that turn up.
// 0x7100cddbb0
void Unk_cddbb0(void*, void* a1, void* a2) {
    Unk_23e36f8_AbilityFlags& flags = static_cast<Unk_23e36f8_Options*>(a1)->field_4;
    const Unk_23e36f8_Lead* lead = static_cast<const Unk_23e36f8_Lead*>(a2);
    const u32 roll = Unk_RandomBelow(100) + 1;
    switch (lead->field_0.field_4) {
        case 0x1c:
            flags.field_3 = true;
            return;
        case 0x23:
        case 0x47:
        case 0x63:
            flags.field_0 = true;
            return;
        case 0xe:
        case 0x69:
            flags.field_2 = true;
            return;
        case 1:
        case 0x49:
        case 0x5f:
        case 0x97:
            flags.field_1 = true;
            return;
    }
    if (roll <= 66 && lead->field_0.field_4 == 0x38) {
        if (lead->field_8 != 2)
            flags.field_5 = true;
        return;
    }
    if (roll >= 50) {
        switch (lead->field_0.field_4) {
            case 9:
            case 0x1f:
                flags.field_7 = true;
                break;
            case 0x12:
                flags.field_8 = true;
                break;
            case 0x2a:
                flags.field_6 = true;
                break;
            case 0x72:
                flags.field_9 = true;
                break;
            case 0x8b:
                flags.field_10 = true;
                break;
        }
    }
}

struct Unk_cde2f0_Bonus {
    s32 field_0;  // from how many on
    s32 field_4;  // of a thousand
    s32 field_8;
};
static const Unk_cde2f0_Bonus Unk_1f24d04[] = {{25, 250, 0}, {15, 100, 0}, {7, 50, 0}, {3, 20, 0}};
struct Unk_cde2f0_Tier {
    u32 field_0;  // from how many on
    u32 field_4;  // of a thousand
    u32 field_8;  // how many more tries
};
static const Unk_cde2f0_Tier Unk_1f24cb0[] = {
    {500, 30, 6}, {300, 30, 5}, {200, 30, 4}, {100, 30, 3}, {50, 25, 2}, {20, 20, 1}, {1, 15, 1}};

class Unk_23a79a8 {
public:
    Unk_23a79a8();
    ~Unk_23a79a8();
    u64 _0[0x17];
};
class Unk_23a7b58 {
public:
    Unk_23a7b58();
    ~Unk_23a7b58();
    u64 _0[0xa];
};

inline s8 Unk_cde2f0_Opposite(u32 gender) {
    switch (gender) {
        case 0:
            return 1;
        case 1:
            return 0;
        default:
            return -1;
    }
}

// Rolls what's still open.
// 0x7100cde2f0
void Unk_cde2f0(void* a0, void* a1, void* a2, bool special) {
    Unk_23e36f8* self = static_cast<Unk_23e36f8*>(a0);
    Unk_cdd480_Entry* entry = static_cast<Unk_cdd480_Entry*>(a1);
    const u32* level = static_cast<const u32*>(a2);
    Unk_239a418_Ref<Unk_cdd740_Save> save = Unk_Globals()->field_90;
    Unk_239a418_Ref<Unk_cdd740_Chain> chain = save.m_ptr->field_790;
    u32 tries = 0;
    if (special) {
        u32 bonus = 0;
        if (self->field_2a8.field_0.field_1) {
            const Unk_cb3440_arg1 place = {chain.m_ptr->field_90};
            const s32 count =
                Unk_cb3440_get(reinterpret_cast<const Unk_cb3440*>(chain.m_ptr), &place);
            size_t i = 0;
            while (i < 4 && count < Unk_1f24d04[i].field_0)
                ++i;
            if (i < 4)
                bonus = Unk_1f24d04[i].field_4;
        }
        const u32 roll = Unk_RandomBelow(1000);
        Unk_2432ae0* records = Unk_239a418_Ref<Unk_2432ae0>(Unk_24ba4e0->field_1f8).m_ptr;
        const u32 seen = records->Unk_1379660(entry->field_0);
        u8 tier = 7;
        for (size_t i = 0; i < 7; ++i, --tier) {
            if (seen >= Unk_1f24cb0[i].field_0) {
                if (roll < Unk_1f24cb0[i].field_4 + bonus) {
                    entry->field_4a = tier;
                    tries = Unk_1f24cb0[i].field_8;
                }
                break;
            }
        }
    }
    if (entry->field_4a != 0)
        entry->field_6 = *level;
    if (entry->field_8 == 0) {
        if (entry->field_6 <= Unk_12fa460()) {
            const u8 count = tries + (self->field_2a8.field_0.field_3 ? 2 : 0) + 1;
            bool rare = false;
            for (u32 i = 0; i < count; ++i) {
                const u32 pid = (*Unk_24ba5a8->field_98)();
                const bool is = Unk_7803f0(self->field_2a0, pid);
                rare |= is;
                if (is)
                    break;
            }
            entry->field_8 = rare ? 1 : 2;
        } else {
            entry->field_8 = 2;
        }
    }
    if (entry->field_10 == 0) {
        u8 gender = 0xff;
        if (self->field_2a8.field_4.field_5)
            gender = Unk_cde2f0_Opposite(self->field_290.field_8);
        switch (gender) {
            case 0:
                entry->field_10 = 1;
                break;
            case 1:
                entry->field_10 = 2;
                break;
            default:
                entry->field_10 = Unk_RandomBelow(2) ? 1 : 2;
                break;
        }
    }
    if (entry->field_c == -1)
        entry->field_c = Unk_RandomBelow(25);
    if (entry->field_14 == 0)
        entry->field_14 = Unk_RandomBelow(2) ? 1 : 2;
    if (entry->field_18 == 0) {
        const u16 item = Unk_cde900(self, entry->field_0, entry->field_4, &self->field_2a8);
        entry->field_18 = item != 0 ? 1 : 2;
        entry->field_1c = item;
    }
    if (entry->field_4a != 0)
        entry->field_35 = Unk_RandomIn(2, 3);
    if (entry->field_4a != 0) {
        Unk_23a79a8 table;
        Unk_76c4a0(&table, entry->field_0, entry->field_4);
        const u32 species = Unk_76c5e0(&table, 0x31);
        const u32 form = Unk_76c5e0(&table, 0x32);
        Unk_23a7b58 moves;
        Unk_7829a0(&moves, species, form);
        const u32 count = Unk_782c90_get(reinterpret_cast<const Unk_782c90*>(&moves));
        if (count != 0)
            entry->field_20 = Unk_782cb0(&moves, Unk_RandomBelow(count));
    }
    const u32 pid = (*Unk_24ba5a8->field_98)();
    entry->field_4b = true;
    entry->field_50 = pid;
    entry->field_48 = Unk_cdea20(self);
}
// Two sets of three percentage weights, selected by bit 2.
extern const u8 Unk_1f24d6c[2][3] __attribute__((visibility("hidden")));
// 0x7100cde900 (Shield 0x7100cde930)
u16 Unk_cde900(void*, u32 species, u32 form, void* options) {
    Unk_76bc60(species, form);
    const std::array<u16, 3> items = {static_cast<u16>(Unk_76bc80(17)),
                                      static_cast<u16>(Unk_76bc80(18)),
                                      static_cast<u16>(Unk_76bc80(19))};
    if (items[0] == items[1])
        return items[0];

    const auto draw = Unk_RandomBelow(100);
    const auto* settings = static_cast<const Unk_23e36f8_Options*>(options);
    const auto& rates = Unk_1f24d6c[settings->field_4.field_2];
    u32 total = 0;
    for (size_t i = 0; i < items.size(); i++) {
        total += rates[i];
        if (draw < total)
            return items[i];
    }
    return 0;
}
// A point in time, broken down.
struct Unk_eaf6b0_Time {
    u32 field_0;  // the second
    u32 field_4;  // the minute
    s32 field_8;  // the hour
    u8 _c[0x2c];
};
PKMN_OFFSET_ASSERT(Unk_eaf6b0_Time, field_8, 0x8);
PKMN_SIZE_ASSERT(Unk_eaf6b0_Time, 0x38);
void Unk_eaec80(void* time);
u32 Unk_d63270();
extern const u16 Unk_1f24d34[28] __attribute__((visibility("hidden")));

// 0x7100cdea20 (Shield 0x7100cdea50)
u16 Unk_cdea20(void* object) {
    auto* self = static_cast<Unk_23e36f8*>(object);
    // Draw every category before testing any of them. Only a personality mark needs a second draw.
    const u32 rare = Unk_RandomBelow(1000);
    const u32 personality = Unk_RandomBelow(100);
    const u32 uncommon = Unk_RandomBelow(50);
    const u32 weather = Unk_RandomBelow(50);
    const u32 timeOfDay = Unk_RandomBelow(50);
    const u32 fishing = Unk_RandomBelow(25);
    if (rare == 0)
        return 69;
    if (personality == 0)
        return Unk_1f24d34[Unk_RandomBelow(28)];
    if (uncommon == 0)
        return 68;
    if (weather == 0) {
        switch (Unk_d63270()) {
            case 1:
                return 57;
            case 2:
                return 58;
            case 3:
                return 59;
            case 4:
                return 60;
            case 5:
                return 61;
            case 6:
                return 62;
            case 7:
                return 63;
            case 8:
                return 64;
        }
    }
    if (timeOfDay == 0) {
        Unk_eaf6b0_Time time;
        Unk_eaec80(&time);
        switch (time.field_8) {
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
                return 54;
            case 6:
            case 7:
            case 8:
            case 9:
            case 10:
            case 11:
                return 56;
            case 12:
            case 13:
            case 14:
            case 15:
            case 16:
            case 17:
            case 18:
                return 53;
            case 19:
                return 55;
            case 20:
            case 21:
            case 22:
            case 23:
                return 54;
        }
    }
    if (fishing == 0 && self->field_278 == 1)
        return 66;
    return 255;
}

struct Unk_cdf480_Slot {
    u16 field_0;
    u16 field_2;  // species
    u16 field_4;  // form
};
PKMN_SIZE_ASSERT(Unk_cdf480_Slot, 6);
PKMN_OFFSET_ASSERT(Unk_cdf480_Slot, field_2, 2);
PKMN_OFFSET_ASSERT(Unk_cdf480_Slot, field_4, 4);

struct Unk_cdef40_Slots {
    const Unk_cdf480_Slot& Unk_At(s32 index) const { return field_2.at(index); }

    u8 field_0;  // the lowest level
    u8 field_1;  // and the highest
    std::array<Unk_cdf480_Slot, 10> field_2;
};
PKMN_OFFSET_ASSERT(Unk_cdef40_Slots, field_2, 0x2);

// Makes one of a place's slots: false when there's none to make.
// 0x7100cdef40
bool Unk_cdef40(void* a0, void* a1, bool special) {
    Unk_23e36f8* self = static_cast<Unk_23e36f8*>(a0);
    Unk_cdef40_Slots* slots = static_cast<Unk_cdef40_Slots*>(a1);
    Unk_239a418_Ref<Unk_cdd740_Save> save = Unk_Globals()->field_90;
    Unk_239a418_Ref<Unk_cdd740_Chain> chain = save.m_ptr->field_790;
    s32 index = -1;
    if (self->field_278 == 2)
        index = Unk_cdf240(self, slots->field_2.data());
    Unk_cb3460_set(reinterpret_cast<Unk_cb3460*>(chain.m_ptr));
    if (index < 0) {
        const Unk_23e36f8_AbilityFlags& flags = self->field_2a8.field_4;
        if (flags.field_6)
            index = Unk_cdf480(self, slots->field_2.data(), 8);
        else if (flags.field_7)
            index = Unk_cdf480(self, slots->field_2.data(), 12);
        else if (flags.field_8)
            index = Unk_cdf480(self, slots->field_2.data(), 9);
        else if (flags.field_9)
            index = Unk_cdf480(self, slots->field_2.data(), 10);
        else if (flags.field_10)
            index = Unk_cdf480(self, slots->field_2.data(), 11);
    }
    if (index < 0)
        index = Unk_cdf8d0(self, slots->field_2.data());
    if (index < 0)
        index = Unk_cdfc70(self, slots->field_2.data());
    const Unk_cdf480_Slot& slot = slots->Unk_At(index);
    if (slot.field_2 == 0)
        return false;
    Unk_cdd480_Entry* entry = &self->field_58[0];
    Unk_cdfda0(self, entry, &slot, slots->field_0, slots->field_1, &self->field_2a8);
    self->field_268 = 1;
    if (special) {
        const bool chained = self->field_278 != 0;
        u32 level = slots->field_1;
        Unk_cde2f0(self, entry, &level, chained);
    }
    Unk_cdfeb0(self, reinterpret_cast<Unk_cdfeb0_Arg*>(entry));
    return true;
}

// The slot of what was met last, half of the time.
// 0x7100cdf240
u32 Unk_cdf240(void*, const Unk_cdf480_Slot* slots) {
    Unk_239a418_Ref<Unk_cdd740_Save> save = Unk_Globals()->field_90;
    Unk_239a418_Ref<Unk_cdd740_Chain> chain = save.m_ptr->field_790;
    const u32 species = chain.m_ptr->field_98;
    if (species == 0)
        return -1;
    const u16 form = chain.m_ptr->field_9c;
    if (Unk_RandomBelow(100) < 50) {
        for (u32 i = 0; i < 10; ++i) {
            if (species == slots[i].field_2 && form == slots[i].field_4)
                return i;
        }
    }
    return -1;
}

// Pick uniformly among occupied slots with a fixed form and either type matching.
// 0x7100cdf480 (Shield 0x7100cdf4b0)
s8 Unk_cdf480(void*, const Unk_cdf480_Slot* entries, u32 type) {
    std::array<s8, 10> matches;
    matches.fill(-1);
    u32 count = 0;
    for (u32 i = 0; i < 10; ++i) {
        const auto& entry = entries[i];
        if (entry.field_2 == 0 || entry.field_4 == 31)
            continue;
        Unk_76bc60(entry.field_2, entry.field_4);
        const u32 first = Unk_76bc80(6);
        const u32 second = Unk_76bc80(7);
        if (first == type || second == type)
            matches.at(count++) = i;
    }
    if (!count)
        return -1;
    return matches.at(Unk_RandomBelow(count));
}

inline s32 Unk_cdf8d0_Find(const Unk_cdf480_Slot* slots, u32 species) {
    for (s32 i = 0; i < 10; ++i) {
        if (species == slots[i].field_2)
            return i;
    }
    return -1;
}

// The slot of one of the four species the records name, half of the time.
// 0x7100cdf8d0
u32 Unk_cdf8d0(void*, const Unk_cdf480_Slot* slots) {
    if (Unk_RandomBelow(100) < 50) {
        Unk_2432ae0* records = Unk_239a418_Ref<Unk_2432ae0>(Unk_24ba4e0->field_1f8).m_ptr;
        if (records->Unk_137a050()) {
            const u32 species = *records->Unk_137a070(Unk_RandomBelow(4));
            if (species != 0) {
                if (records->Unk_1379d60())
                    return Unk_cdf8d0_Find(slots, species);
                if (Unk_1379a10(reinterpret_cast<u64>(records), species))
                    return -1;
                return Unk_cdf8d0_Find(slots, species);
            }
        }
    }
    return -1;
}

// A slot by the slots' weights.
// 0x7100cdfc70
s32 Unk_cdfc70(void*, const Unk_cdf480_Slot* slots) {
    u32 value = Unk_RandomIn(0u, 99u);
    u32 sum = 0;
    for (s32 i = 0; i < 10; ++i) {
        sum += slots[i].field_0;
        if (value < sum) {
            return i;
        }
    }
    return -1;
}

// Fills an entry in from a slot.
// 0x7100cdfda0
void Unk_cdfda0(void* a0, void* a1, const Unk_cdf480_Slot* slot, u32 low, u32 high, void* a5) {
    Unk_23e36f8* self = static_cast<Unk_23e36f8*>(a0);
    Unk_cdd480_Entry* entry = static_cast<Unk_cdd480_Entry*>(a1);
    Unk_76bc60(slot->field_2, 0);
    const s32 forms = Unk_76bc80(0x1e);
    s32 form;
    if (slot->field_2 == 0x306)
        form = Unk_RandomBelow(8);
    else if (slot->field_4 == 0x1e)
        form = self->field_2a4;
    else if (slot->field_4 == 0x1f)
        form = 0xff;
    else
        form = slot->field_4 < forms ? slot->field_4 : 0;
    entry->field_0 = slot->field_2;
    entry->field_4 = form;
    entry->field_6 = Unk_cdffd0(self, low, high, a5);
    if (entry->field_6 > Unk_12fa460())
        entry->field_8 = 2;
    entry->field_48 = Unk_cdea20(self);
}

struct Unk_cdfeb0_Place {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_239a418_Ref<Unk_239a418> field_18;
};
struct Unk_27e0700_Data {
    u8 _0[0xf0];
    Unk_cdfeb0_Place field_f0;
};
PKMN_OFFSET_ASSERT(Unk_27e0700_Data, field_f0, 0xf0);
extern Unk_27e0700_Data* Unk_27e0700;
struct Unk_cdfeb0_Arg {
    u8 _0[6];
    u8 field_6;
};

static const u64 Unk_Places[] = {0x5742865396e549d0};

// Raises the level to at least 60, late in the script (its variable, from 0x7e4 on) and at one
// place.
// 0x7100cdfeb0
void Unk_cdfeb0(void* /*self*/, Unk_cdfeb0_Arg* arg) {
    Unk_239a418_Ref<Unk_cdd740_Save> part(Unk_Globals()->field_90);
    Unk_239a418_Ref<Unk_239a418> work(Unk_24ba4e0->field_1b8);
    part.Reset();
    const u64 place = Unk_cdfeb0_Place(Unk_27e0700->field_f0).field_0;
    const u32 value = Unk_135a760(work.m_ptr, 0x188d41bb7b57fb);
    if (value < 0x7e4)
        return;
    for (const u64 at : Unk_Places) {
        if (place == at) {
            arg->field_6 = arg->field_6 > 0x3c ? arg->field_6 : 0x3c;
            break;
        }
    }
}

// 0x7100cdffd0
u32 Unk_cdffd0(void*, u32 low, u32 high, void* a3) {
    const u32 level = Unk_RandomIn(low, high);
    return static_cast<const Unk_23e36f8_Options*>(a3)->field_4.field_4 ? high : level;
}
