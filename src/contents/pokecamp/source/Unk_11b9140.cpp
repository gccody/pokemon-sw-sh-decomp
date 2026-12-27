// Scope: common
// The wild Pokemon that a camp's curry brings, by chance (0x71011b9140): which one is drawn from
// the place's entry of a file, the seldom ones made likelier. Placeholder names: rename once the
// classes are known.
#include <flatbuffers/flatbuffers.h>
#include <types.h>

#include <algorithm>

#include "gflib3/Unk_239a4c0.h"
#include "gflib3/Unk_New.h"
#include "gflib3/Unk_Random128.h"

extern "C" void abort();

struct Unk_11b9f10_Self {
    u8 _0[0x58];
    Unk_239a418_Allocator* field_58;
    u64 field_60;  // the place
    u32 field_68;
    u32 field_6c;  // how good the curry is
};
PKMN_OFFSET_ASSERT(Unk_11b9f10_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_11b9f10_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_11b9f10_Self, field_6c, 0x6c);

// One that may come: its weight, and which Pokemon it is.
struct Unk_11b9f10_Value {
    u16 field_0;
    u16 field_2;
    u16 field_4;
};
PKMN_SIZE_ASSERT(Unk_11b9f10_Value, 0x6);
// An array that checks its indices.
template <typename T, size_t N>
struct Unk_11b9f10_Array {
    T& operator[](size_t index) {
        if (index >= N)
            abort();
        return field_0[index];
    }

    T field_0[N];
};
struct Unk_11b9f10_Result {
    u8 field_0;  // the levels, from and to
    u8 field_1;
    Unk_11b9f10_Array<Unk_11b9f10_Value, 10> field_2;
};
PKMN_SIZE_ASSERT(Unk_11b9f10_Result, 0x3e);

struct Unk_11b9f10_FileValue : private flatbuffers::Table {
    u8 Unk_Field_4() const { return GetField<u8>(4, 0); }
    u32 Unk_Field_6() const { return GetField<u32>(6, 0); }
    u8 Unk_Field_8() const { return GetField<u8>(8, 0); }
};
struct Unk_11b9f10_FileEntry : private flatbuffers::Table {
    u8 Unk_Field_4() const { return GetField<u8>(4, 0); }
    u8 Unk_Field_6() const { return GetField<u8>(6, 0); }
    const flatbuffers::Vector<flatbuffers::Offset<Unk_11b9f10_FileValue>>* Unk_Field_8() const {
        return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<Unk_11b9f10_FileValue>>*>(
            8);
    }
};
// A place, and its entries.
struct Unk_11b9f10_File : private flatbuffers::Table {
    u64 Unk_Field_4() const { return GetField<u64>(4, 0); }
    const flatbuffers::Vector<flatbuffers::Offset<Unk_11b9f10_FileEntry>>* Unk_Field_6() const {
        return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<Unk_11b9f10_FileEntry>>*>(
            6);
    }
};
struct Unk_11b9140_Root : private flatbuffers::Table {
    const flatbuffers::Vector<flatbuffers::Offset<Unk_11b9f10_File>>* Unk_Field_6() const {
        return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<Unk_11b9f10_File>>*>(6);
    }
};
struct Unk_11b9140_Loaded {
    u8 _0[0x190];
    const u8* field_190;
};
PKMN_OFFSET_ASSERT(Unk_11b9140_Loaded, field_190, 0x190);

// What the global holds: the party and the file.
struct Unk_11b9140_Game {
    const Unk_11b9140_Root* Unk_Root() const {
        return flatbuffers::GetRoot<Unk_11b9140_Root>(field_198->field_190);
    }

    u8 _0[0x58];
    Unk_239a418_Ref<Unk_239a418> field_58;
    u8 _60[0x198 - 0x60];
    const Unk_11b9140_Loaded* field_198;
};
PKMN_OFFSET_ASSERT(Unk_11b9140_Game, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_11b9140_Game, field_198, 0x198);
struct Unk_24ba5a8_Type {
    u8 _0[0x90];
    Unk_239a418_Ref<Unk_239a418> field_90;
    Unk_Random128* field_98;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Type, field_90, 0x90);
struct Unk_24ba4e0_Data {
    Unk_239a418_Ref2<Unk_239a418> Unk_Boxes() const { return field_220; }

    Unk_239a418_Ref2<Unk_239a418> Unk_Bag() const { return field_1d8; }

    u8 _0[0x1d8];
    Unk_239a418_Ref2<Unk_239a418> field_1d8;
    u8 _1e0[0x220 - 0x1e0];
    Unk_239a418_Ref2<Unk_239a418> field_220;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data, field_220, 0x220);
extern Unk_24ba4e0_Data* Unk_24ba4e0;

// What a Pokemon is made from (src/contents/pokecamp/source/Unk_1184950.cpp has the same).
struct Unk_1184fe0_Desc {
    Unk_1184fe0_Desc() {
        for (s16& value : field_36)
            value = -1;
    }

    u64 field_0 = 0;
    bool field_8 = false;
    s64 field_10 = -1;
    struct Pair {
        Pair(s32 first, u32 second) : field_0(first), field_4(second) {}

        s32 field_0;
        u32 field_4;
    };
    Pair field_18 = {-1, 3};
    s64 field_20 = -1;
    u32 field_28 = 0x37b;
    u16 field_2c = 0;
    u16 field_2e = 1;
    u16 field_30 = 0xff;
    u16 field_32 = 0xffff;
    u16 field_34 = 0x1ff;
    s16 field_36[6];
    u32 field_44 = 0xffff;
    bool field_48 = false;
    u16 field_4a = 0x100;
    u16 field_4c = 0x100;
};
PKMN_OFFSET_ASSERT(Unk_1184fe0_Desc, field_4c, 0x4c);

class Unk_23a7aa8 : public Unk_239a4c0 {
public:
    Unk_23a7aa8(void* allocator, void* desc);
    ~Unk_23a7aa8() override;
    u8 _58[0x60];
};
PKMN_SIZE_ASSERT(Unk_23a7aa8, 0xb8);

struct Unk_ead0f0_Random;
struct Unk_7847d0;
f32 Unk_ead150(Unk_ead0f0_Random* self, f32 max);
u32 Unk_7847d0_getField88(const Unk_7847d0* self);
Unk_11b9f10_Result Unk_11b9f10(const Unk_11b9f10_Self* self, const Unk_11b9f10_File* file);
u32 Unk_11b9a10();
u32 Unk_11b9bb0();
u16 Unk_11b9db0(void* self);
u8 Unk_12fa460();
class Unk_2432458;
u32 Unk_1367a30(Unk_2432458* bag, u16 item);
u32 Unk_1350f70(u64 boxes, void* allocator);

namespace {

// How likely it is that one comes, by how good the curry is.
const f32 kChances[] = {0.01f, 0.05f, 0.15f, 0.2f, 0.25f};
// How much is needed for one to come.
const u32 kNeeded[] = {9999, 250, 480, 690, 880, 1050, 1200};

inline const Unk_24ba5a8_Type* Globals() {
    return reinterpret_cast<const Unk_24ba5a8_Type*>(Unk_24ba5a8);
}

inline f32 Random(f32 max) {
    return Unk_ead150(reinterpret_cast<Unk_ead0f0_Random*>(Unk_24ba5a8->field_98), max);
}

// The place's entry of the file, or nothing.
inline Unk_11b9f10_Result EntryOf(const Unk_11b9f10_Self* self) {
    Unk_239a418_Ref<Unk_239a418> game(Globals()->field_90.m_ptr);
    const auto* entries =
        reinterpret_cast<const Unk_11b9140_Game*>(game.m_ptr)->Unk_Root()->Unk_Field_6();
    for (u64 i = 0; i < entries->size(); ++i) {
        const Unk_11b9f10_File* entry = entries->Get(i);
        if (self->field_60 == entry->Unk_Field_4())
            return Unk_11b9f10(self, entry);
    }
    return Unk_11b9f10_Result();
}

inline bool IsEmpty(Unk_11b9f10_Result& entry) {
    for (u32 i = 0; i < 10; ++i)
        if (entry.field_2[i].field_0 != 0)
            return false;
    return true;
}

// How many more the party and the boxes have room for.
inline s32 Room(const Unk_11b9f10_Self* self) {
    const Unk_24ba4e0_Data* data = Unk_24ba4e0;
    Unk_239a418_Ref<Unk_239a418> party(
        reinterpret_cast<const Unk_11b9140_Game*>(
            Unk_239a418_Ref<Unk_239a418>(Globals()->field_90.m_ptr).m_ptr)
            ->field_58.m_ptr);
    s32 room = 6 - Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(party.m_ptr));
    room += Unk_1350f70(reinterpret_cast<u64>(data->Unk_Boxes().m_ptr), self->field_58);
    return room;
}

// Draws one by the weights, the light ones made heavier.
inline const Unk_11b9f10_Value* Draw(Unk_11b9f10_Result& entry) {
    u32 total = 0;
    for (u32 i = 0; i < 10; ++i) {
        if (entry.field_2[i].field_0 != 0) {
            f32 rest = 1.0f - entry.field_2[i].field_0 / 100.0f;
            entry.field_2[i].field_0 = rest * rest * 100.0f;
            total += entry.field_2[i].field_0;
        }
    }
    s32 left = Unk_RandomBelow(total);
    for (u32 i = 0; i < 10; ++i) {
        if (entry.field_2[i].field_0 != 0) {
            left -= entry.field_2[i].field_0;
            if (left < 0)
                return &entry.field_2[i];
        }
    }
    return nullptr;
}

}  // namespace

// NON_MATCHING: the search for the place's entry keeps the empty table's way (a read at 0) and
// steps from the elements' start, the last weight stays in its register from the sum to the draw,
// and the levels' smaller end is worked out before the first level is read; other registers follow.
// 0x71011b9140
Unk_239a418_Ref<Unk_239a418> Unk_11b9140(void* a0) {
    Unk_11b9f10_Self* self = static_cast<Unk_11b9f10_Self*>(a0);
    if (!(Random(1.0f) < kChances[self->field_6c]))
        return Unk_239a418_Ref<Unk_239a418>();
    Unk_11b9f10_Result entry = EntryOf(self);
    if (IsEmpty(entry))
        return Unk_239a418_Ref<Unk_239a418>();
    const u32 kind = Unk_11b9a10();
    const u32 has = Unk_11b9bb0();
    if (Room(self) == 0)
        return Unk_239a418_Ref<Unk_239a418>();
    if (Unk_11b9db0(self) == 0)
        return Unk_239a418_Ref<Unk_239a418>();
    if (Unk_12fa460() < entry.field_0)
        return Unk_239a418_Ref<Unk_239a418>();
    if (kNeeded[kind] > has)
        return Unk_239a418_Ref<Unk_239a418>();
    const Unk_11b9f10_Value* value = Draw(entry);
    if (value == nullptr)
        return Unk_239a418_Ref<Unk_239a418>();
    Unk_1184fe0_Desc desc;
    const u8 most = std::min(entry.field_1, Unk_12fa460());
    desc.field_2e = Unk_RandomIn<u32>(entry.field_0, most);
    desc.field_28 = value->field_2;
    desc.field_2c = value->field_4;
    return Unk_239a418_Ref<Unk_239a418>(reinterpret_cast<Unk_239a418*>(
        Unk_New().Create<Unk_23a7aa8>(self->field_58, self->field_58, &desc)));
}

// The best of three things that the player has, by its number, or 0.
// 0x71011b9db0
u16 Unk_11b9db0(void*) {
    const Unk_24ba4e0_Data* data = Unk_24ba4e0;
    if (Unk_1367a30(reinterpret_cast<Unk_2432458*>(data->Unk_Bag().m_ptr), 4) != 0)
        return 4;
    if (Unk_1367a30(reinterpret_cast<Unk_2432458*>(data->Unk_Bag().m_ptr), 3) != 0)
        return 3;
    if (Unk_1367a30(reinterpret_cast<Unk_2432458*>(data->Unk_Bag().m_ptr), 2) != 0)
        return 2;
    return 0;
}

static inline u64 Unk_11b9f10_Index(u32 kind) {
    switch (kind) {
        case 1:
            return 1;
        case 2:
            return 2;
        case 3:
            return 3;
        case 4:
            return 5;
        case 5:
            return 6;
        case 6:
            return 4;
        case 7:
            return 7;
        case 8:
            return 8;
    }
    return 0;
}

// 0x71011b9f10
Unk_11b9f10_Result Unk_11b9f10(const Unk_11b9f10_Self* self, const Unk_11b9f10_File* file) {
    const u64 index = Unk_11b9f10_Index(self->field_68);
    const Unk_11b9f10_FileEntry* entry = file->Unk_Field_6()->Get(index);
    Unk_11b9f10_Result result = {};
    result.field_0 = entry->Unk_Field_4();
    result.field_1 = entry->Unk_Field_6();
    const u64 count = entry->Unk_Field_8()->size();
    for (u64 i = 0; i < count; ++i) {
        const Unk_11b9f10_FileValue* value = entry->Unk_Field_8()->Get(i);
        result.field_2[i].field_0 = value->Unk_Field_4();
        result.field_2[i].field_2 = value->Unk_Field_6();
        result.field_2[i].field_4 = value->Unk_Field_8();
    }
    return result;
}
