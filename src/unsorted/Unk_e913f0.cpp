// Scope: common
// What a new save's blocks start with, from the documents the manager at
// Unk_24ba5a8's +0x90 keeps: 0x7100e913f0 puts the hashes of one document's
// items in the entries of Unk_2432608 (src/unsorted/Unk_136c4d0.h), 0x7100e91a80
// those of every document in the entries of Unk_24322c8 (src/unsorted/
// Unk_1364030.h). A hash the block already has isn't added again. With them, two
// lookups in the same documents and the redraw of an entry's numbers.
#include <arm_neon.h>
#include <types.h>

#include <cstring>
#include <random>

#include <flatbuffers/flatbuffers.h>

#include "unsorted/Unk_13630d0.h"
#include "unsorted/Unk_1364030.h"
#include "unsorted/Unk_136c4d0.h"
#include "unsorted/Unk_5e7640.h"
#include "unsorted/Unk_678410.h"
#include "unsorted/unk_761f70/Unk_7814e0.h"

struct Unk_24ba4e0_Type {
    u8 _0[0x248];
    Unk_239a418_Ref2<Unk_2432608> field_248;
    u8 _250[8];
    Unk_239a418_Ref2<Unk_24322c8> field_258;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Type, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Type, field_258, 0x258);
extern Unk_24ba4e0_Type* Unk_24ba4e0;

// The key of the document 0x7100e913f0 reads.
static const u64 kDocument = 0x5742865396e549d0;
// A free entry's hash: the 64-bit FNV-1a offset basis, the hash of "".
static const u64 kEmpty = 0xcbf29ce484222645;

// A vector of tables: their count, then the offset to each.
struct Unk_e913f0_Vector {
    struct Iterator {
        const Unk_Table* operator*() const {
            return reinterpret_cast<const Unk_Table*>(at + *reinterpret_cast<const u32*>(at));
        }
        Iterator& operator++() {
            at += 4;
            return *this;
        }
        bool operator!=(const Iterator& other) const { return at != other.at; }

        const u8* at;
    };

    const Unk_Table* operator[](u32 i) const {
        return *Iterator{reinterpret_cast<const u8*>(this + 1) + i * 4};
    }
    Iterator begin() const { return Iterator{reinterpret_cast<const u8*>(this + 1)}; }
    Iterator end() const {
        return Iterator{reinterpret_cast<const u8*>(this + 1) + field_0 * u64{4}};
    }

    u32 field_0;
};

// A document of the manager's: its key and the two holders of its data.
struct Unk_e913f0_Document {
    u64 field_0;
    Unk_277a1a0_Entry field_10;
    Unk_277a1a0_Entry field_120;
};

// The manager and its documents by their keys.
class Unk_e913f0_Manager : public Unk_239a418 {
public:
    // The root table of a document's data.
    const Unk_Table* Unk_Root(const u64& key) const {
        return field_3b0.find(key)->second.field_10.field_8.m_ptr->Unk_Root();
    }
    u8 _60[0x350];
    Unk_2771620_AlignedMap<u64, Unk_e913f0_Document, 8> field_3b0;
};
PKMN_OFFSET_ASSERT(Unk_e913f0_Manager, field_3b0, 0x3b0);

// What the lookups by an area's name read of a document's data.
struct Unk_AreaName : flatbuffers::Table {
    u64 field_6() const { return GetField<u64>(6, 0); }
};
struct Unk_Area : flatbuffers::Table {
    const Unk_AreaName* field_4() const { return GetPointer<const Unk_AreaName*>(4); }
};
struct Unk_Document : flatbuffers::Table {
    using Areas = flatbuffers::Vector<flatbuffers::Offset<Unk_Area>>;
    const Areas* field_4() const { return GetPointer<const Areas*>(4); }
    bool field_3e() const { return GetField<u8>(0x3e, 0) != 0; }
};

struct Unk_24ba5a8_Type {
    u8 _0[0x90];
    Unk_239a418_Ref<Unk_e913f0_Manager> field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Type, field_90, 0x90);
extern Unk_24ba5a8_Type* Unk_24ba5a8;
u64 Unk_d25c50();  // the place's name, hashed

static inline bool Unk_HasArea(const Unk_Document* document, u64 name) {
    const auto* areas = document->field_4();
    for (auto area = areas->begin(); area != areas->end(); ++area) {
        if ((*area)->field_4()->field_6() == name)
            return true;
    }
    return false;
}

// The flag of the first document with an area of this name.
static inline bool Unk_FlagOf(const Unk_e913f0_Manager* manager, u64 name) {
    for (const auto& entry : manager->field_3b0) {
        const auto* document =
            reinterpret_cast<const Unk_Document*>(manager->Unk_Root(entry.first));
        if (Unk_HasArea(document, name))
            return document->field_3e();
    }
    return false;
}

// 0x7100d62b60: the flag of the document that has the place we're at.
bool Unk_d62b60() {
    const u64 name = Unk_d25c50();
    Unk_239a418_Ref<Unk_e913f0_Manager> manager = Unk_24ba5a8->field_90;
    return Unk_FlagOf(manager.m_ptr, name);
}

// 0x7100e905e0: the area `a1` names in any document, and the document's key.
void* Unk_e905e0(void* a0, void* a1, void* a2) {
    const auto* self = static_cast<const Unk_e913f0_Manager*>(a0);
    for (const auto& entry : self->field_3b0) {
        const u64 name = *static_cast<const u64*>(a1);
        const auto* document =
            reinterpret_cast<const Unk_Document*>(self->Unk_Root(entry.second.field_0));
        const auto* areas = document->field_4();
        for (auto area = areas->begin(); area != areas->end(); ++area) {
            if (name == (*area)->field_4()->field_6()) {
                *static_cast<u64*>(a2) = entry.second.field_0;
                return const_cast<Unk_Area*>(*area);
            }
        }
    }
    return nullptr;
}

struct Unk_e90cc0_Self;
Unk_5cfaf0_Name Unk_e90cc0(const Unk_e90cc0_Self* self, const Unk_5cfaf0_Name& name);
// The quaternion of three angles, in radians.
float32x4_t Unk_972c70(f32 x, f32 y, f32 z);

// Where something is: the document's name, the area, the position and rotation.
struct Unk_e909f0_Place {
    u64 field_0;
    u64 field_8;
    u8 _10[0x10];
    float32x4_t field_20;
    float32x4_t field_30;
    char field_40[0x40];
};
PKMN_OFFSET_ASSERT(Unk_e909f0_Place, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_e909f0_Place, field_40, 0x40);

// An item's place.
static inline const Unk_Table* Unk_PlaceOf(const Unk_Table* item) {
    const Unk_Table* first = item->GetPointer<Unk_Table>(4);
    return first->GetPointer<Unk_Table>(4);
}

static inline f32 Unk_Radians(f32 degrees) {
    return degrees * 3.1415927f / 180.0f;
}

// 0x7100e909f0: where the first item of the area `a1` names is (`a2`) and its
// hash (`a3`); false when there's no such area or it's empty.
bool Unk_e909f0(void* a0, void* a1, void* a2, void* a3) {
    auto* place = static_cast<Unk_e909f0_Place*>(a2);
    u64 key = 0;
    const auto* area = static_cast<const Unk_Table*>(Unk_e905e0(a0, a1, &key));
    if (area == nullptr)
        return false;
    const auto* items = area->GetPointer<Unk_e913f0_Vector>(0x1c);
    if (items->field_0 == 0)
        return false;
    const Unk_Table* at = Unk_PlaceOf((*items)[0]);
    if (a3 != nullptr)
        *static_cast<u64*>(a3) = at->Get<u64>(0x1a, 0);
    if (place != nullptr) {
        {
            Unk_5cfaf0_Name name = Unk_e90cc0(static_cast<const Unk_e90cc0_Self*>(a0),
                                              reinterpret_cast<const Unk_5cfaf0_Name&>(key));
            std::strncpy(place->field_40, name.field_8, sizeof(place->field_40));
            place->field_0 = name.field_0;
        }
        place->field_8 = *static_cast<u64*>(a1);
        f32 x = at->Get<f32>(4, 0.0f);
        f32 y = at->Get<f32>(6, 0.0f);
        f32 z = at->Get<f32>(8, 0.0f);
        place->field_20 =
            vsetq_lane_f32(z, vsetq_lane_f32(y, vsetq_lane_f32(x, vdupq_n_f32(0.0f), 0), 1), 2);
        place->field_30 =
            Unk_972c70(Unk_Radians(at->Get<f32>(0xc, 0.0f)), Unk_Radians(at->Get<f32>(0xa, 0.0f)),
                       Unk_Radians(at->Get<f32>(0xe, 0.0f)));
    }
    return true;
}

// 0x7100e913f0
void Unk_e913f0(Unk_239a418* manager) {
    Unk_24ba4e0_Type* owner = Unk_24ba4e0;
    auto* self = reinterpret_cast<Unk_e913f0_Manager*>(manager);
    for (auto& entry : self->field_3b0) {
        if (entry.second.field_0 != kDocument)
            continue;
        const auto* areas = self->Unk_Root(kDocument)->GetPointer<Unk_e913f0_Vector>(4);
        for (auto area = areas->begin(); area != areas->end(); ++area) {
            auto item = (*area)->GetPointer<Unk_e913f0_Vector>(0x2e)->begin();
            for (; item != (*area)->GetPointer<Unk_e913f0_Vector>(0x2e)->end(); ++item) {
                const Unk_Table* name = (*item)
                                            ->GetPointer<Unk_Table>(4)
                                            ->GetPointer<Unk_Table>(4)
                                            ->GetPointer<Unk_Table>(4);
                u64 hash;
                hash = name->Get<u64>(0x16, 0);
                for (int i = 0; i < 110; ++i) {
                    u64 key = Unk_239a418_Ref2<Unk_2432608>(owner->field_248)
                                  .m_ptr->field_60.field_0[i]
                                  .field_0.field_0;
                    if (key == hash)
                        break;
                    if (key == kEmpty) {
                        Unk_239a418_Ref2<Unk_2432608>(owner->field_248)
                            .m_ptr->Unk_136c720(i, reinterpret_cast<const Unk_136c4d0_Key&>(hash));
                        break;
                    }
                }
            }
        }
    }
}

// Draws a number from 0 to `most`.
static inline u32 Unk_Draw(Unk_ead0f0_Random& random, u32 most) {
    return std::uniform_int_distribution<u32>(0, most)(random);
}

// 0x7100e91740: moves an entry of Unk_2432608 to its next seed and, unless it's
// only being cleared, draws its two numbers again: one from 1 to 100, one
// between the limits of entry `a2`. Its count goes back to 0 unless it's 3 or 4.
void Unk_e91740(u64, void* a1, void* a2, void* a3, bool a4) {
    const int& index = *static_cast<const int*>(a1);
    const int& limits = *static_cast<const int*>(a2);
    auto* shared = static_cast<Unk_ead0f0_Random*>(a3);
    Unk_239a418_Ref2<Unk_2432608> block = Unk_24ba4e0->field_248;
    bool kept = false;
    if (!a4 && (block.m_ptr->Unk_136c810(index) == 4 || block.m_ptr->Unk_136c810(index) == 3))
        kept = true;
    Unk_ead0f0_Random random;
    random.Unk_ead0f0(block.m_ptr->field_60.field_0[index].field_8);
    block.m_ptr->Unk_136c740(index, random());
    if (!a4) {
        u32 low = block.m_ptr->Unk_136c940(limits);
        u32 high = block.m_ptr->Unk_136c700(limits);
        u32 percent, level;
        if (shared != nullptr) {
            percent = Unk_Draw(*shared, 99);
            level = Unk_Draw(*shared, high - low);
        } else {
            percent = Unk_Draw(random, 99);
            level = Unk_Draw(random, high - low);
        }
        percent += 1;
        level += low;
        block.m_ptr->Unk_136c780(index, percent);
        block.m_ptr->Unk_136c760(index, level);
    }
    if (!kept)
        block.m_ptr->Unk_136c7a0(index, 0);
}

class Unk_13b0640_Manager;
// 0x7100e91a80
void Unk_e91a80(Unk_13b0640_Manager* manager) {
    Unk_24ba4e0_Type* owner = Unk_24ba4e0;
    auto* self = reinterpret_cast<Unk_e913f0_Manager*>(manager);
    for (auto& entry : self->field_3b0) {
        const auto* areas = self->Unk_Root(entry.second.field_0)->GetPointer<Unk_e913f0_Vector>(4);
        for (auto area = areas->begin(); area != areas->end(); ++area) {
            auto item = (*area)->GetPointer<Unk_e913f0_Vector>(0x30)->begin();
            for (; item != (*area)->GetPointer<Unk_e913f0_Vector>(0x30)->end(); ++item) {
                const Unk_Table* name = (*item)
                                            ->GetPointer<Unk_Table>(4)
                                            ->GetPointer<Unk_Table>(4)
                                            ->GetPointer<Unk_Table>(4);
                u64 hash;
                hash = name->Get<u64>(0x16, 0);
                for (int i = 0; i < 40; ++i) {
                    u64 key = Unk_239a418_Ref2<Unk_24322c8>(owner->field_258)
                                  .m_ptr->field_60.field_0[i]
                                  .field_0.field_0;
                    if (key == hash)
                        break;
                    if (key == kEmpty) {
                        Unk_239a418_Ref2<Unk_24322c8>(owner->field_258)
                            .m_ptr->Unk_1364c30(i, reinterpret_cast<const Unk_1364a00_Key&>(hash));
                        break;
                    }
                }
            }
        }
    }
}

// 0x7100e91120: the item with the hash at `a1`, and its area's own hash.
void* Unk_e91120(void* a0, void* a1, void* a2) {
    const auto* self = static_cast<const Unk_e913f0_Manager*>(a0);
    for (const auto& entry : self->field_3b0) {
        const u64 name = *static_cast<const u64*>(a1);
        if (entry.second.field_0 != kDocument)
            continue;
        const auto* areas = self->Unk_Root(kDocument)->GetPointer<Unk_e913f0_Vector>(4);
        for (auto area = areas->begin(), end = areas->end(); area != end; ++area) {
            auto item = (*area)->GetPointer<Unk_e913f0_Vector>(0x2e)->begin();
            for (; item != (*area)->GetPointer<Unk_e913f0_Vector>(0x2e)->end(); ++item) {
                const Unk_Table* found = (*item)
                                             ->GetPointer<Unk_Table>(4)
                                             ->GetPointer<Unk_Table>(4)
                                             ->GetPointer<Unk_Table>(4);
                if (name == found->Get<u64>(0x16, 0)) {
                    *static_cast<u64*>(a2) = (*area)->GetPointer<Unk_Table>(4)->Get<u64>(6, 0);
                    return const_cast<Unk_Table*>(*item);
                }
            }
        }
    }
    return nullptr;
}
