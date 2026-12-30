// Scope: common
// Unk_d538e0_Object (vtable 0x71023ebb88), one of the objects the classes on Unk_23e14a8 make,
// on Unk_23e0278: its constructor, which keeps a copy of one of the base's shapes, 500 or 1,000
// larger by its kind.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include <cstring>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23e0278.h"
#include "unsorted/Unk_d56dd0.h"

// A place's shape: its kind and its size.
struct alignas(16) Unk_d538e0_Shape {
    u32 field_0;
    f32 field_4;
    f32 field_8;
    u32 field_c[5];
};
// The base's fields from 0x390: a header, then four of them
// (Unk_debce0_Areas in src/field/content/Unk_debce0_Owner.h).
struct Unk_d538e0_Areas {
    u8 _0[0x20];
    Unk_d538e0_Shape field_20[4];
};
PKMN_SIZE_ASSERT(Unk_d538e0_Areas, 0xa0);

// A reference and the hash of a name.
struct Unk_d538e0_Named {
    Unk_239a418_Ref<Unk_239a418> field_0;
    u64 field_8 = 0xcbf29ce484222645;

    void Unk_Reset() {
        field_0.m_ptr = nullptr;
        field_8 = 0xcbf29ce484222645;
    }
};

class alignas(16) Unk_d538e0_Object : public Unk_23e0278 {
public:
    Unk_d538e0_Object(Unk_239a418_Allocator* allocator,
                      Unk_ccb8c0_Field78& field_78,
                      Unk_ccb8c0_Arg* arg);
    ~Unk_d538e0_Object() override;
    Unk_d538e0_Areas Unk_GetAreas() const {
        Unk_d538e0_Areas areas;
        std::memcpy(&areas, &field_390, sizeof(areas));
        return areas;
    }

    bool field_43c;
    alignas(8) bool field_440;
    alignas(8) u8 field_448[0x236];
    u32 field_680;
    Unk_d538e0_Shape field_690;
    Unk_d538e0_Named field_6b0[4];
    s32 field_6f0;
    Unk_239a418_Ref<Unk_239a418> field_6f8;
    u16 field_700;
};
PKMN_SIZE_ASSERT(Unk_d538e0_Object, 0x710);
PKMN_OFFSET_ASSERT(Unk_d538e0_Object, field_43c, 0x43c);
PKMN_OFFSET_ASSERT(Unk_d538e0_Object, field_440, 0x440);
PKMN_OFFSET_ASSERT(Unk_d538e0_Object, field_448, 0x448);
PKMN_OFFSET_ASSERT(Unk_d538e0_Object, field_680, 0x680);
PKMN_OFFSET_ASSERT(Unk_d538e0_Object, field_690, 0x690);
PKMN_OFFSET_ASSERT(Unk_d538e0_Object, field_6b0, 0x6b0);
PKMN_OFFSET_ASSERT(Unk_d538e0_Object, field_6f8, 0x6f8);

// 0x7100d538e0
Unk_d538e0_Object::Unk_d538e0_Object(Unk_239a418_Allocator* allocator,
                                     Unk_ccb8c0_Field78& field_78,
                                     Unk_ccb8c0_Arg* arg)
    : Unk_23e0278(allocator, field_78, arg->GetPointer<Unk_Table>(4)),
      field_43c(false),
      field_440(false),
      field_448{},
      field_680(0),
      field_6f0(0),
      field_700(0) {
    Unk_d538e0_Shape shape = Unk_GetAreas().field_20[1 + field_680];
    f32 margin = shape.field_0 == 2 ? 1000.0f : 500.0f;
    if (shape.field_4 > 0.0f)
        shape.field_4 += margin;
    if (shape.field_8 > 0.0f)
        shape.field_8 += margin;
    field_690 = shape;
    for (Unk_d538e0_Named& named : field_6b0)
        named.Unk_Reset();
    field_378 |= 0x100000;
}
