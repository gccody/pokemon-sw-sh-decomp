// Scope: common
// The wild Pokemon of a place: its entry of a file, copied out, and where a Pokemon comes from.
// Placeholder names: rename once the classes are known.
#include <flatbuffers/flatbuffers.h>
#include <types.h>

#include "unsorted/Unk_5e7640.h"
#include "unsorted/Unk_678410.h"
#include "unsorted/Unk_c6e010.h"
#include "unsorted/Unk_cb27f0.h"
#include "unsorted/Unk_d0c0.h"

extern "C" void abort();

namespace {

// One that may come: its weight, and which Pokemon it is.
struct Unk_FileValue : private flatbuffers::Table {
    u8 Unk_Field_4() const { return GetField<u8>(4, 0); }
    u32 Unk_Field_6() const { return GetField<u32>(6, 0); }
    u8 Unk_Field_8() const { return GetField<u8>(8, 0); }
};

}  // namespace

// The ones of one kind of weather, and their levels.
struct Unk_cb2f10_File : private flatbuffers::Table {
    u8 Unk_Field_4() const { return GetField<u8>(4, 0); }
    u8 Unk_Field_6() const { return GetField<u8>(6, 0); }
    const flatbuffers::Vector<flatbuffers::Offset<Unk_FileValue>>* Unk_Field_8() const {
        return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<Unk_FileValue>>*>(8);
    }
};

// A place, and its entries.
struct Unk_cb3200_File : private flatbuffers::Table {
    u64 Unk_Field_4() const { return GetField<u64>(4, 0); }
    const flatbuffers::Vector<flatbuffers::Offset<Unk_cb2f10_File>>* Unk_Field_6() const {
        return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<Unk_cb2f10_File>>*>(6);
    }
};

struct Unk_cb27f0_Value {
    u16 field_0;
    u16 field_2;
    u16 field_4;
};
PKMN_SIZE_ASSERT(Unk_cb27f0_Value, 0x6);

// An array that checks its indices.
template <typename T, size_t N>
struct Unk_cb27f0_Array {
    T& operator[](size_t index) {
        if (index >= N)
            abort();
        return field_0[index];
    }

    T field_0[N];
};

struct Unk_cb2f10_Entry {
    u8 field_0;  // the levels, from and to
    u8 field_1;
    Unk_cb27f0_Array<Unk_cb27f0_Value, 10> field_2;
};
PKMN_SIZE_ASSERT(Unk_cb2f10_Entry, 0x3e);

// A place's entries: one for each kind of weather, and two more.
struct Unk_cb27f0_Place {
    Unk_cb27f0_Place() : field_0(false), field_8(0), field_10(), field_23e(), field_27c() {}

    bool field_0;
    u64 field_8;
    Unk_cb27f0_Array<Unk_cb2f10_Entry, 9> field_10;
    Unk_cb2f10_Entry field_23e;
    Unk_cb2f10_Entry field_27c;
};
PKMN_OFFSET_ASSERT(Unk_cb27f0_Place, field_27c, 0x27c);
PKMN_SIZE_ASSERT(Unk_cb27f0_Place, 0x2c0);

// Without the two.
struct Unk_cb3200_Place {
    bool field_0 = false;
    u64 field_8 = 0;
    Unk_cb27f0_Array<Unk_cb2f10_Entry, 9> field_10 = {};
};
PKMN_SIZE_ASSERT(Unk_cb3200_Place, 0x240);

struct Unk_cb27f0_Root : private flatbuffers::Table {
    const flatbuffers::Vector<flatbuffers::Offset<Unk_cb3200_File>>* Unk_Field_6() const {
        return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<Unk_cb3200_File>>*>(6);
    }
};
struct Unk_cb27f0_Loaded {
    u8 _0[0x190];
    const u8* field_190;
};
PKMN_OFFSET_ASSERT(Unk_cb27f0_Loaded, field_190, 0x190);

// A map's file: its areas, and the places of the Pokemon in each.
struct Unk_cb3be0_AreaName : private flatbuffers::Table {
    u64 Unk_Field_6() const { return GetField<u64>(6, 0); }
};
struct Unk_cb3be0_SpotName : private flatbuffers::Table {
    u64 Unk_Field_12() const { return GetField<u64>(0x12, 0); }
};
struct Unk_cb3be0_Spot : private flatbuffers::Table {
    const Unk_cb3be0_SpotName* Unk_Field_4() const {
        return GetPointer<const Unk_cb3be0_SpotName*>(4);
    }
};
struct Unk_cb3be0_Area : private flatbuffers::Table {
    const Unk_cb3be0_AreaName* Unk_Field_4() const {
        return GetPointer<const Unk_cb3be0_AreaName*>(4);
    }
    const flatbuffers::Vector<flatbuffers::Offset<Unk_cb3be0_Spot>>* Unk_Field_2c() const {
        return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<Unk_cb3be0_Spot>>*>(0x2c);
    }
};
struct Unk_cb3be0_Map : private flatbuffers::Table {
    const flatbuffers::Vector<flatbuffers::Offset<Unk_cb3be0_Area>>* Unk_Field_4() const {
        return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<Unk_cb3be0_Area>>*>(4);
    }
};
struct Unk_cb3be0_MapFile {
    u64 field_0;
    const Unk_cb27f0_Loaded* field_8;
};
PKMN_SIZE_ASSERT(Unk_cb3be0_MapFile, 0x10);

// What the global holds: the files and the texts.
class Unk_cb27f0_Game : public Unk_239a418 {
public:
    const Unk_cb27f0_Root* Unk_Root() const {
        return flatbuffers::GetRoot<Unk_cb27f0_Root>(field_198->field_190);
    }

    u8 _60[0x198 - 0x60];
    // The same for the places of the maps' files.
    const Unk_cb27f0_Root* Unk_Others() const {
        return flatbuffers::GetRoot<Unk_cb27f0_Root>(field_2a8->field_190);
    }
    const Unk_cb3be0_Map* Unk_Map(const Unk_5cfaf0_Name& name) const {
        return flatbuffers::GetRoot<Unk_cb3be0_Map>(
            field_3b0.find(name)->second.field_8->field_190);
    }

    const Unk_cb27f0_Loaded* field_198;
    u8 _1a0[0x2a8 - 0x1a0];
    const Unk_cb27f0_Loaded* field_2a8;
    u8 _2b0[0x3b0 - 0x2b0];
    std::unordered_map<Unk_5cfaf0_Name,
                       Unk_cb3be0_MapFile,
                       std::hash<Unk_5cfaf0_Name>,
                       std::equal_to<Unk_5cfaf0_Name>,
                       Unk_2771620_Allocator<std::pair<const Unk_5cfaf0_Name, Unk_cb3be0_MapFile>>>
        field_3b0;
    u8 _408[0x668 - 0x408];
    Unk_239a660* field_668;
};
PKMN_OFFSET_ASSERT(Unk_cb27f0_Game, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_cb27f0_Game, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_cb27f0_Game, field_668, 0x668);
struct Unk_24ba5a8_Type {
    u8 _0[0x90];
    Unk_239a418_Ref<Unk_cb27f0_Game> field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Type, field_90, 0x90);
extern Unk_24ba5a8_Type* Unk_24ba5a8;

struct Unk_Tag {};

const Unk_5e7640_String& Unk_13f6520();
u64 Unk_e90870(void* game, void* place);
bool Unk_cb3770(Unk_Tag,
                u16 poke,
                const u64* place,
                Unk_cb27f0_Place* entries,
                Unk_cb3200_Place* others,
                Unk_cb3770_Found* found,
                u32 count);
u32 Unk_cb4230(Unk_Tag,
               Unk_cb27f0_Place* entries,
               Unk_cb3200_Place* others,
               Unk_cb4230_Found* found,
               u32 count);
void Unk_cb2f10(Unk_Tag, Unk_cb2f10_Entry& out, const Unk_cb2f10_File* file);
void Unk_cb3200(Unk_Tag, Unk_Tag, const Unk_cb3200_File* file, Unk_cb3200_Place* out);

namespace {

const u64 kNoName = 0xcbf29ce484222645;

// The text with this name: the empty one without texts.
inline Unk_5cfaf0_Name Text(const Unk_cb27f0_Game* game, const u64& name) {
    Unk_5e7640_String text =
        game->field_668
            ? game->field_668->Unk_5e7a30(reinterpret_cast<const Unk_5cfaf0_Name&>(name))
            : Unk_13f6520();
    return reinterpret_cast<const Unk_d0c0_String&>(text).Unk_5cfaf0();
}

inline bool Has(const Unk_cb2f10_Entry& entry, u16 poke) {
    for (const Unk_cb27f0_Value& value : entry.field_2.field_0)
        if (value.field_2 == poke)
            return true;
    return false;
}

inline void CopyPlace(const Unk_cb3200_File* file, Unk_cb27f0_Place& out) {
    for (u32 i = 0; i < 9; ++i) {
        const Unk_cb2f10_File* f = file->Unk_Field_6()->Get(i);
        Unk_cb2f10(Unk_Tag(), out.field_10.field_0[i], f);
    }
    {
        const Unk_cb2f10_File* f = file->Unk_Field_6()->Get(9);
        Unk_cb2f10(Unk_Tag(), out.field_23e, f);
    }
    {
        const Unk_cb2f10_File* f = file->Unk_Field_6()->Get(10);
        Unk_cb2f10(Unk_Tag(), out.field_27c, f);
    }
}

// Calls back with every place of the maps, and what stands there.
template <typename F>
inline void EachSpot(const Unk_cb27f0_Game* game, F f) {
    for (const auto& map : game->field_3b0) {
        const auto* areas = game->Unk_Map(map.first)->Unk_Field_4();
        for (auto area = areas->begin(); area != areas->end(); ++area) {
            const u64 place = area->Unk_Field_4()->Unk_Field_6();
            if (place == kNoName || place == 0)
                continue;
            const auto* spots = area->Unk_Field_2c();
            for (auto spot = spots->begin(); spot != spots->end(); ++spot)
                f(place, spot->Unk_Field_4());
        }
    }
}

}  // namespace

// The entries of a place, or none.
// 0x7100cb27f0
Unk_cb27f0_Place Unk_cb27f0(void*, const u64& place) {
    Unk_cb27f0_Place result;
    Unk_239a418_Ref<Unk_cb27f0_Game> game(Unk_24ba5a8->field_90.m_ptr);
    const Unk_cb27f0_Root* root = game.m_ptr->Unk_Root();
    for (u64 i = 0; i < root->Unk_Field_6()->size(); ++i) {
        const Unk_cb3200_File* file = root->Unk_Field_6()->Get(i);
        if (place == file->Unk_Field_4()) {
            result.field_8 = place;
            CopyPlace(file, result);
            result.field_0 = true;
            return result;
        }
    }
    return result;
}

// 0x7100cb2f10
void Unk_cb2f10(Unk_Tag, Unk_cb2f10_Entry& out, const Unk_cb2f10_File* file) {
    out.field_0 = file->Unk_Field_4();
    out.field_1 = file->Unk_Field_6();
    const u32 count = file->Unk_Field_8()->size();
    for (u32 i = 0; i < count; ++i) {
        const Unk_FileValue* value = file->Unk_Field_8()->Get(i);
        out.field_2[i].field_0 = value->Unk_Field_4();
        out.field_2[i].field_2 = value->Unk_Field_6();
        out.field_2[i].field_4 = value->Unk_Field_8();
    }
}

// 0x7100cb3200
void Unk_cb3200(Unk_Tag, Unk_Tag, const Unk_cb3200_File* file, Unk_cb3200_Place* out) {
    for (u32 i = 0; i < 9; ++i) {
        const Unk_cb2f10_File* f = file->Unk_Field_6()->Get(i);
        Unk_cb2f10(Unk_Tag(), out->field_10.field_0[i], f);
    }
}

// The places where a Pokemon comes: how many.
// 0x7100cb3490
u32 Unk_cb3490(void*, u32 poke, Unk_cb3770_Found* found, u32 count) {
    Unk_239a418_Ref<Unk_cb27f0_Game> game(Unk_24ba5a8->field_90.m_ptr);
    const auto* files = game.m_ptr->Unk_Root()->Unk_Field_6();
    u64 i = 0;
    u32 number = 0;
    for (; i < files->size(); ++i) {
        const Unk_cb3200_File* file = files->Get(i);
        const u64 place = file->Unk_Field_4();
        if (place == kNoName || place == 0)
            continue;
        Unk_5cfaf0_Name text = Text(game.m_ptr, place);
        if (*text.field_8 == '\0')
            continue;
        Unk_cb27f0_Place entries;
        CopyPlace(file, entries);
        number += Unk_cb3770(Unk_Tag(), poke, &place, &entries, nullptr, found, count);
    }
    return number;
}

// Adds the place, if the Pokemon comes to it, or the kinds of weather to the same place's.
// 0x7100cb3770
bool Unk_cb3770(Unk_Tag,
                u16 poke,
                const u64* place,
                Unk_cb27f0_Place* entries,
                Unk_cb3200_Place* others,
                Unk_cb3770_Found* found,
                u32 count) {
    Unk_239a418_Ref<Unk_cb27f0_Game> game(Unk_24ba5a8->field_90.m_ptr);
    Unk_cb3770_Found result;
    if (entries != nullptr) {
        u32 i = 0;
        for (const Unk_cb2f10_Entry& entry : entries->field_10.field_0) {
            if (Has(entry, poke)) {
                result.field_0 = *place;
                result.field_8 |= 1 << i;
            }
            ++i;
        }
        if (Has(entries->field_23e, poke)) {
            result.field_0 = *place;
            result.field_8 |= 0x200;
        }
        if (Has(entries->field_27c, poke)) {
            result.field_0 = *place;
            result.field_8 |= 0x400;
        }
    } else if (others != nullptr) {
        u32 i = 0;
        for (const Unk_cb2f10_Entry& entry : others->field_10.field_0) {
            if (Has(entry, poke)) {
                result.field_0 = *place;
                result.field_8 |= 1 << i;
            }
            ++i;
        }
    }
    if (result.field_0 == kNoName || result.field_0 == 0)
        return false;
    const u64 other = Unk_e90870(game.m_ptr, &result.field_0);
    if (other != kNoName && other != 0) {
        Unk_5cfaf0_Name text = Text(game.m_ptr, other);
        if (*text.field_8 != '\0')
            result.field_0 = other;
    }
    for (s32 i = 0; i < count; ++i) {
        if (found[i].field_0 == result.field_0) {
            found[i].field_8 |= result.field_8;
            return false;
        }
        if (found[i].field_0 == kNoName) {
            found[i] = result;
            return true;
        }
    }
    return false;
}

// The same for the places of the maps.
// 0x7100cb3be0
u32 Unk_cb3be0(void*, u32 poke, Unk_cb3770_Found* found, u32 count) {
    Unk_239a418_Ref<Unk_cb27f0_Game> game(Unk_24ba5a8->field_90.m_ptr);
    const auto* files = game.m_ptr->Unk_Others()->Unk_Field_6();
    if (files->size() == 0)
        return 0;
    u32 number = 0;
    Unk_cb3200_Place entries;
    // Copies out the entries with this name, unless they are there already.
    auto find = [&](const u64& id) {
        if (entries.field_0 && entries.field_8 == id)
            return true;
        for (u64 i = 0; i < files->size(); ++i) {
            const Unk_cb3200_File* file = files->Get(i);
            if (id == file->Unk_Field_4()) {
                entries = Unk_cb3200_Place();
                Unk_cb3200(Unk_Tag(), Unk_Tag(), file, &entries);
                entries.field_8 = file->Unk_Field_4();
                entries.field_0 = true;
                return true;
            }
        }
        return false;
    };
    auto add = [&](const u64& place) {
        if (Unk_cb3770(Unk_Tag(), poke, &place, nullptr, &entries, found, count))
            ++number;
    };
    EachSpot(game.m_ptr, [&](const u64& place, const Unk_cb3be0_SpotName* name) {
        if (find(name->Unk_Field_12()))
            add(place);
    });
    return number;
}

// The Pokemon that come to a place.
// 0x7100cb3fe0
u32 Unk_cb3fe0(void*, const u64& name, Unk_cb4230_Found* found, u32 count) {
    Unk_239a418_Ref<Unk_cb27f0_Game> game(Unk_24ba5a8->field_90.m_ptr);
    const auto* files = game.m_ptr->Unk_Root()->Unk_Field_6();
    for (u64 i = 0; i < files->size(); ++i) {
        const Unk_cb3200_File* file = files->Get(i);
        const u64 place = file->Unk_Field_4();
        if (place != kNoName && place != 0 && name == place) {
            Unk_cb27f0_Place entries;
            CopyPlace(file, entries);
            return Unk_cb4230(Unk_Tag(), &entries, nullptr, found, count);
        }
    }
    return 0;
}

namespace {

// Clears a list.
void Fill(Unk_cb27f0_Array<Unk_cb4230_Found, 110>& list, const Unk_cb4230_Found& value) {
    for (Unk_cb4230_Found& one : list.field_0)
        one = value;
}

// Adds one to a list, or its weather to the one that is there.
inline void Add(Unk_cb4230_Found* list, u32 count, const Unk_cb4230_Found& value, u32& number) {
    s32 i = 0;
    for (; count != 0 && list[i].field_0 != 0; ++i) {
        if (list[i].field_0 == value.field_0) {
            list[(u32)i].field_8 |= value.field_8;
            return;
        }
    }
    list[(u32)i] = value;
    ++number;
}

}  // namespace

// The Pokemon of a place, each with the kinds of weather it comes in.
// 0x7100cb4230
u32 Unk_cb4230(Unk_Tag,
               Unk_cb27f0_Place* entries,
               Unk_cb3200_Place* others,
               Unk_cb4230_Found* found,
               u32 count) {
    Unk_cb27f0_Array<Unk_cb4230_Found, 110> list;
    Fill(list, Unk_cb4230_Found());
    u32 number = 0;
    auto add = [&](const Unk_cb2f10_Entry& entry, u32 kind) {
        for (const Unk_cb27f0_Value& value : entry.field_2.field_0) {
            if (value.field_2 == 0)
                continue;
            Unk_cb4230_Found one;
            one.field_0 = value.field_2;
            one.field_4 = value.field_4;
            one.field_8 = 1 << kind;
            Add(list.field_0, 110, one, number);
        }
    };
    if (entries != nullptr) {
        u32 i = 0;
        for (const Unk_cb2f10_Entry& entry : entries->field_10.field_0) {
            add(entry, i);
            ++i;
        }
        add(entries->field_23e, 9);
        add(entries->field_27c, 10);
    } else if (others != nullptr) {
        u32 i = 0;
        for (const Unk_cb2f10_Entry& entry : others->field_10.field_0) {
            add(entry, i);
            ++i;
        }
    } else {
        return 0;
    }
    u32 result = 0;
    for (s32 i = 0; i < (s32)number; ++i) {
        if (list[i].field_0 != 0)
            Add(found, count, list[i], result);
    }
    return result;
}

// The same for a place of the maps.
// 0x7100cb4bc0
u32 Unk_cb4bc0(void*, const u64& name, Unk_cb4230_Found* found, u32 count) {
    Unk_239a418_Ref<Unk_cb27f0_Game> game(Unk_24ba5a8->field_90.m_ptr);
    const auto* files = game.m_ptr->Unk_Others()->Unk_Field_6();
    if (files->size() == 0)
        return 0;
    u32 number = 0;
    Unk_cb3200_Place entries;
    // Copies out the entries with this name, unless they are there already.
    auto find = [&](const u64& id) {
        if (entries.field_0 && entries.field_8 == id)
            return true;
        for (u64 i = 0; i < files->size(); ++i) {
            const Unk_cb3200_File* file = files->Get(i);
            if (id == file->Unk_Field_4()) {
                entries = Unk_cb3200_Place();
                Unk_cb3200(Unk_Tag(), Unk_Tag(), file, &entries);
                entries.field_8 = file->Unk_Field_4();
                entries.field_0 = true;
                return true;
            }
        }
        return false;
    };
    for (const auto& map : game.m_ptr->field_3b0) {
        const auto* areas = game.m_ptr->Unk_Map(map.first)->Unk_Field_4();
        for (auto area = areas->begin(); area != areas->end(); ++area) {
            const u64 place = area->Unk_Field_4()->Unk_Field_6();
            if (place == kNoName || place == 0 || name != place)
                continue;
            const auto* spots = area->Unk_Field_2c();
            for (auto spot = spots->begin(); spot != spots->end(); ++spot) {
                number += find(spot->Unk_Field_4()->Unk_Field_12())
                              ? Unk_cb4230(Unk_Tag(), nullptr, &entries, found, count)
                              : 0;
            }
            break;
        }
    }
    return number;
}
