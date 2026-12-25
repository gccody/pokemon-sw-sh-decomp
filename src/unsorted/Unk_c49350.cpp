// Scope: common
// The town map's cursor when it opens: on the place the player is in, or on
// the one they're going to. Placeholder names: rename once the class is known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_1106320.h"

struct Unk_14aaec0_Parts;
struct Unk_c49350_Place {
    f32 field_0;
    f32 field_4;
    f32 field_8;
};
struct Unk_14aad40_Result {
    u8 _0[0x30];
    Unk_c49350_Place field_30;
    u8 _3c[0x1c];
    u8 field_58_0 : 4;
    u8 field_58_4 : 1;
    u8 field_58_5 : 3;
};
PKMN_OFFSET_ASSERT(Unk_14aad40_Result, field_30, 0x30);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts* parts, const u64& key);
struct Unk_c49800_Tag {};
u64 Unk_c49800(Unk_c49800_Tag, u64 name);
u64 Unk_d25c50();
u64 Unk_e90870(void* table, void* name);

struct Unk_24ba5a8_Data {
    u8 _0[0x90];
    Unk_239a418_Ref<Unk_239a418> field_90;
};
extern Unk_24ba5a8_Data* Unk_24ba5a8;

class Unk_c49350_Parts : public Unk_239a418 {
public:
    u8 _60[0x2e8 - 0x60];
    Unk_239a418_Ref<Unk_239a418> field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_c49350_Parts, field_2e8, 0x2e8);
struct Unk_c49350_Texts {
    u8 _0[0x60];
    Unk_239a418_Ref<Unk_239a418> field_60;
};
struct Unk_c49350_Self {
    u8 _0[0x190];
    Unk_c49350_Parts* field_190;
    u8 _198[0x5d0 - 0x198];
    Unk_1106320_Node field_5d0;  // the destinations' document
    Unk_c49350_Texts* field_5e0;
    u64 field_5e8;
    u64 field_5f0;
};
PKMN_OFFSET_ASSERT(Unk_c49350_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_c49350_Self, field_5e8, 0x5e8);

// A place's name, hashed.
struct Unk_c49350_Name {
    u64 field_0;
};
inline Unk_14aad40_Result* Unk_Find(void* parts, u64 key) {
    return Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(parts), key);
}
inline Unk_14aad40_Result* Unk_PaneOf(void* parts, u64 place) {
    return Unk_Find(parts, Unk_c49800(Unk_c49800_Tag(), place));
}

// 0x7100c49350
void Unk_c49350(void* a0) {
    Unk_c49350_Self* self = static_cast<Unk_c49350_Self*>(a0);
    Unk_c49350_Name name = {0};
    name.field_0 = self->field_5f0 != 0xcbf29ce484222645 ? self->field_5f0 : Unk_d25c50();
    Unk_c49350_Name around;
    {
        const Unk_239a418_Ref<Unk_239a418> system(Unk_24ba5a8->field_90.m_ptr);
        around.field_0 = Unk_e90870(system.m_ptr, &name);
    }
    u64 place = (around.field_0 == 0xcbf29ce484222645 ? name : around).field_0;
    Unk_14aad40_Result* pane = Unk_PaneOf(self->field_190, place);
    if (pane == nullptr) {
        place = 0x19b5dc049d8cb3e;
        pane = Unk_PaneOf(self->field_190, place);
    }
    Unk_14aad40_Result* cursor = Unk_Find(self->field_190, 0x4f9df3c354ab690d);
    cursor->field_30 = pane->field_30;
    cursor->field_58_4 = 1;
    self->field_5e8 = place;
}

struct Unk_24ba4e0_Data {
    u8 _0[0x1b8];
    Unk_239a418_Ref<Unk_239a418> field_1b8;
};
extern Unk_24ba4e0_Data* Unk_24ba4e0;
struct Unk_14abe00_Parts;
struct Unk_11061e0;
struct Unk_11061e0_arg1;
void Unk_11061e0_set(Unk_11061e0*, const Unk_11061e0_arg1*);
void Unk_14ab040(u64 parts, const u64& key, bool visible);
s32 Unk_135a760(void* flags, u64 key);
u64 Unk_14434a0(void* table, u32 work);
void Unk_67d450(Unk_239a418* texts, u64* text, Unk_239a418* words);
void Unk_14ac370(Unk_14abe00_Parts* parts, u64 key, u32 arg);

// A node made as a copy of another by the constructor at 0x71011061e0.
struct Unk_c494b0_Node {
    explicit Unk_c494b0_Node(const Unk_1106320_Node& from) {
        Unk_11061e0_set(reinterpret_cast<Unk_11061e0*>(node),
                        reinterpret_cast<const Unk_11061e0_arg1*>(&from));
    }
    Unk_c494b0_Node(const Unk_c494b0_Node& from) : Unk_c494b0_Node(from.Get()) {}
    const Unk_1106320_Node& Get() const { return *reinterpret_cast<const Unk_1106320_Node*>(node); }
    Unk_1106320_Node& Get() { return *reinterpret_cast<Unk_1106320_Node*>(node); }
    alignas(8) u8 node[sizeof(Unk_1106320_Node)];
};
static inline Unk_1106320_Node Unk_RowOf(const Unk_1106320_Node& list, s32 index) {
    return list.Unk_1106320(index);
}

// The table of destinations.
struct Unk_c494b0_Table {
    explicit Unk_c494b0_Table(Unk_c494b0_Node from) : node(from) {}
    Unk_1106320_Node& Get() { return node.Get(); }
    Unk_c494b0_Node node;
};
template <class T>
static inline T& Unk_Temporary(T&& value) {
    return value;
}

// Shows where the player is going: the destination's name, its mark and the
// cursor on its place.
// 0x7100c494b0
void Unk_c494b0(void* a0) {
    Unk_c49350_Self* self = static_cast<Unk_c49350_Self*>(a0);
    Unk_239a418_Ref<Unk_239a418> flags = Unk_24ba4e0->field_1b8;
    const Unk_1106320_Node list = self->field_5d0.Unk_11063e0("DestinationDataList");
    const u64 mark = 0xc2728d771b2df8b8;
    const u64 label = 0x6d9df8717a38076a;
    const u64 cursor = 0x9e1db376fe2e9b11;
    Unk_14ab040(reinterpret_cast<u64>(self->field_190), mark, false);
    Unk_14ab040(reinterpret_cast<u64>(self->field_190), cursor, false);
    const s32 work = Unk_135a760(flags.m_ptr, 0x2fb825f2c4f35c2e);
    for (u16 i = 0; Unk_1106280(list) > i; ++i) {
        if (work != Unk_RowOf(list, i).Unk_11063e0("workId").Unk_11065b0(0))
            continue;
        Unk_239a418_Ref<Unk_239a418> texts = self->field_5e0->field_60;
        Unk_c494b0_Table table(Unk_c494b0_Node(self->field_5d0));
        Unk_239a418_Ref<Unk_239a418> words = self->field_190->field_2e8;
        Unk_67d450(texts.m_ptr, &Unk_Temporary(Unk_14434a0(&table.Get(), work)), words.m_ptr);
        Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(self->field_190),
                    reinterpret_cast<u64>(&label), 10);
        Unk_14ab040(reinterpret_cast<u64>(self->field_190), mark, true);
        Unk_14ab040(reinterpret_cast<u64>(self->field_190), cursor, true);
        const u64 place = Unk_1106cd0(Unk_RowOf(list, i).Unk_11063e0("zoneHash"), 0);
        Unk_14aad40_Result* pane = Unk_PaneOf(self->field_190, place);
        if (place != 0xaf670d4c860758cf) {
            const Unk_c49350_Place at = pane->field_30;
            Unk_14aad40_Result* moved =
                Unk_14aad40(reinterpret_cast<const Unk_14aaec0_Parts*>(self->field_190), cursor);
            moved->field_30 = at;
            moved->field_58_4 = 1;
            self->field_5e8 = place;
        }
        break;
    }
}
