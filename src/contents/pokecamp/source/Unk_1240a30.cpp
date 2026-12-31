// Scope: common
//
// Starts a visit to the camp anew (0x7101240a30, slot 18 of Unk_2425e60): what's kept of the last
// one goes, and the Pokemon that are there now are written down. Placeholder names: rename once the
// classes are known.
#include <array>

#include <types.h>

#include "contents/common/cast.h"
#include "contents/pokecamp/source/Unk_1157ef0.h"
#include "contents/pokecamp/source/Unk_ea2670.h"
#include "unsorted/Unk_1240830_2423d30.h"

// The functions of the callable, which writes an object down (src/unsorted/Unk_1242cb0.cpp).
#define UNK_CALLABLE(...) __VA_ARGS__ __attribute__((visibility("hidden")))
struct Unk_1243310;
struct Unk_115a6e0;
struct Unk_1243380;
struct Unk_1243390;
UNK_CALLABLE(void Unk_1243310_call(const Unk_1243310*, const Unk_115a6e0* const*));
UNK_CALLABLE(void Unk_1243370_update());
UNK_CALLABLE(void Unk_1243380_set(const Unk_1243380*, Unk_1243380*));
UNK_CALLABLE(void Unk_1243390_set(const Unk_1243390*, Unk_1243390*));
#undef UNK_CALLABLE

// A Pokemon that's there: a value of its, and a small one.
struct Unk_1240a30_Item {
    u64 field_0 = 0;
    s32 field_8 = -1;
};
struct Unk_1240a30_Kind {
    u32 field_0 = 0;
    bool field_4 = false;
};
struct Unk_1240a30_Spot {
    u32 field_0 = 0;
    alignas(16) f32 field_10[4] = {};
};
PKMN_SIZE_ASSERT(Unk_1240a30_Spot, 0x20);

// How the visit went (Unk_1228980_Visit of src/contents/pokecamp/source/Unk_1228980.cpp).
struct Unk_1240a30_Visit {
    std::array<Unk_1240a30_Item, 4> field_0;
    std::array<Unk_1240a30_Item, 4> field_40;
    u32 field_80[49] = {};
    u32 field_144 = 2;
    u32 field_148 = 1;
    u32 field_14c = 0;
    u32 field_150 = 0;
    u32 field_154 = 0;
    std::array<Unk_1240a30_Kind, 4> field_158;
    std::array<Unk_1240a30_Spot, 9> field_180;
    s32 field_2a0 = 0;
};
PKMN_OFFSET_ASSERT(Unk_1240a30_Visit, field_144, 0x144);
PKMN_OFFSET_ASSERT(Unk_1240a30_Visit, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_1240a30_Visit, field_2a0, 0x2a0);
PKMN_SIZE_ASSERT(Unk_1240a30_Visit, 0x2b0);

// The camp's object: its type getter is out of line (0x710117dca0).
class Unk_241cb78 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    u8 _60[0x90 - 0x60];
    Unk_1240a30_Visit field_90;
    u8 _340[0x358 - 0x340];
    Unk_239a418_Ref<Unk_1158640_Owner> field_358;
};
PKMN_OFFSET_ASSERT(Unk_241cb78, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_241cb78, field_358, 0x358);

struct Unk_1240a30_Self {
    // The camp, which is one.
    Unk_241cb78& Unk_Camp() const {
        Unk_239a498* interface = reinterpret_cast<Unk_239a498*>(field_68->field_60);
        const Unk_239a418_Type* type = interface->vf_type();
        const Unk_239a418_Type* kind = Unk_241cb78::Unk_GetType();
        while (type != kind)
            type = type->field_0;
        return static_cast<Unk_241cb78&>(*interface);
    }
    Unk_241cb78* Unk_CampOrNull() const {
        if (field_68 == nullptr)
            return nullptr;
        return Unk_DynamicCast<Unk_241cb78>(reinterpret_cast<Unk_239a498*>(field_68->field_60));
    }

    u8 _0[0x68];
    Unk_239a418_Handle* field_68;
};
PKMN_OFFSET_ASSERT(Unk_1240a30_Self, field_68, 0x68);

// vtable 0x7102425e60 (src/unsorted/Unk_1240830.cpp)
class Unk_2425e60 : public Unk_2423d30 {
public:
    void vf7() override;
    const Unk_239a418_Type* vf_type() override;
    void vf18() override;
};

namespace {

struct Captures {
    std::array<Unk_1240a30_Item, 4>* items;
    s32* count;
};

}  // namespace

// 0x7101240a30
void Unk_2425e60::vf18() {
    const Unk_1240a30_Self* self = reinterpret_cast<const Unk_1240a30_Self*>(this);
    Unk_1240a30_Visit visit;
    std::array<Unk_1240a30_Item, 4> items;
    s32 count = 0;
    {
        Unk_239a418_Ref<Unk_1158640_Owner> objects = self->Unk_Camp().field_358;
        Unk_1157ef0_ForEach(
            objects.m_ptr,
            Unk_ea2670(Captures{&items, &count}, Unk_TableOf(&Unk_1243310_call, &Unk_1243370_update,
                                                             &Unk_1243380_set, &Unk_1243390_set)));
    }
    visit.field_0 = items;
    self->Unk_CampOrNull()->field_90 = visit;
}
