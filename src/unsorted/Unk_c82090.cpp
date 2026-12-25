// Scope: common
//
// The constructor of Unk_23dd820, a field object on Unk_23dcdd0
// (src/unsorted/Unk_23dcdd0.h): the two areas of its table (fields 0x12 and 0xc) and three
// names, and a flag set in both parts it was made with.
#include <types.h>

#include "flatbuffers/flatbuffers.h"
#include "unsorted/Unk_23dcdd0.h"
#include "unsorted/Unk_Table.h"

// What field_170 and field_178 of a field object hold: field_138 is flags.
class Unk_23dd820_Part : public Unk_239a418 {
public:
    u8 _60[0xd8];
    u64 field_138;
};
class Unk_23dd820 : public Unk_23dcdd0 {
public:
    Unk_23dd820(void* allocator, void* field_78, void* table);
    virtual void vf69();
    virtual void vf70();
    virtual void vf71();
    virtual void vf72();
    virtual void vf73();

    u64 field_4b0 = 0;
    u64 field_4b8 = 0;
    u64 field_4c0 = 0;
    bool field_4c8 = false;
    bool field_4c9 = false;
    bool field_4ca = false;
    u32 field_4cc = 0;
    u64 field_4d0 = 0;
    u32 field_4d8;
    f32 field_4dc;
    float32x4_t field_4e0;
    float32x4_t field_4f0;
    float32x4_t field_500;
    u32 field_510;
    f32 field_514;
    float32x4_t field_520;
    float32x4_t field_530;
    float32x4_t field_540;
    u64 field_550 = 0;
};
PKMN_OFFSET_ASSERT(Unk_23dd820, field_4b0, 0x4b0);
PKMN_OFFSET_ASSERT(Unk_23dd820, field_4b8, 0x4b8);
PKMN_OFFSET_ASSERT(Unk_23dd820, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_23dd820, field_4c8, 0x4c8);
PKMN_OFFSET_ASSERT(Unk_23dd820, field_4c9, 0x4c9);
PKMN_OFFSET_ASSERT(Unk_23dd820, field_4ca, 0x4ca);
PKMN_OFFSET_ASSERT(Unk_23dd820, field_4cc, 0x4cc);
PKMN_OFFSET_ASSERT(Unk_23dd820, field_4d0, 0x4d0);
PKMN_OFFSET_ASSERT(Unk_23dd820, field_4d8, 0x4d8);
PKMN_OFFSET_ASSERT(Unk_23dd820, field_4dc, 0x4dc);
PKMN_OFFSET_ASSERT(Unk_23dd820, field_4e0, 0x4e0);
PKMN_OFFSET_ASSERT(Unk_23dd820, field_4f0, 0x4f0);
PKMN_OFFSET_ASSERT(Unk_23dd820, field_500, 0x500);
PKMN_OFFSET_ASSERT(Unk_23dd820, field_510, 0x510);
PKMN_OFFSET_ASSERT(Unk_23dd820, field_514, 0x514);
PKMN_OFFSET_ASSERT(Unk_23dd820, field_520, 0x520);
PKMN_OFFSET_ASSERT(Unk_23dd820, field_530, 0x530);
PKMN_OFFSET_ASSERT(Unk_23dd820, field_540, 0x540);
PKMN_OFFSET_ASSERT(Unk_23dd820, field_550, 0x550);

// 0x7100c82090
Unk_23dd820::Unk_23dd820(void* allocator, void* field_78, void* table)
    : Unk_23dcdd0(
          allocator,
          field_78,
          const_cast<Unk_Table*>(static_cast<const Unk_Table*>(table)->GetPointer<Unk_Table>(4))),
      field_4d8(static_cast<const Unk_Table*>(table)->GetPointer<Unk_Table>(0x12)->Get<u32>(4, 0)),
      field_4dc(
          static_cast<const Unk_Table*>(table)->GetPointer<Unk_Table>(0x12)->Get<f32>(0xc, 0)),
      field_4e0{static_cast<const Unk_Table*>(table)->GetPointer<Unk_Table>(0x12)->Get<f32>(0x6, 0),
                static_cast<const Unk_Table*>(table)->GetPointer<Unk_Table>(0x12)->Get<f32>(0x8, 0),
                static_cast<const Unk_Table*>(table)->GetPointer<Unk_Table>(0x12)->Get<f32>(0xa, 0),
                0},
      field_4f0{
          static_cast<const Unk_Table*>(table)->GetPointer<Unk_Table>(0x12)->Get<f32>(0x14, 0),
          static_cast<const Unk_Table*>(table)->GetPointer<Unk_Table>(0x12)->Get<f32>(0x16, 0),
          static_cast<const Unk_Table*>(table)->GetPointer<Unk_Table>(0x12)->Get<f32>(0x18, 0), 0},
      field_500{
          static_cast<const Unk_Table*>(table)->GetPointer<Unk_Table>(0x12)->Get<f32>(0xe, 0) *
              3.1415927f / 180.0f,
          static_cast<const Unk_Table*>(table)->GetPointer<Unk_Table>(0x12)->Get<f32>(0x10, 0) *
              3.1415927f / 180.0f,
          static_cast<const Unk_Table*>(table)->GetPointer<Unk_Table>(0x12)->Get<f32>(0x12, 0) *
              3.1415927f / 180.0f,
          0},
      field_510(static_cast<const Unk_Table*>(table)->GetPointer<Unk_Table>(0xc)->Get<u32>(4, 0)),
      field_514(static_cast<const Unk_Table*>(table)->GetPointer<Unk_Table>(0xc)->Get<f32>(0xc, 0)),
      field_520{static_cast<const Unk_Table*>(table)->GetPointer<Unk_Table>(0xc)->Get<f32>(0x6, 0),
                static_cast<const Unk_Table*>(table)->GetPointer<Unk_Table>(0xc)->Get<f32>(0x8, 0),
                static_cast<const Unk_Table*>(table)->GetPointer<Unk_Table>(0xc)->Get<f32>(0xa, 0),
                0},
      field_530{static_cast<const Unk_Table*>(table)->GetPointer<Unk_Table>(0xc)->Get<f32>(0x14, 0),
                static_cast<const Unk_Table*>(table)->GetPointer<Unk_Table>(0xc)->Get<f32>(0x16, 0),
                static_cast<const Unk_Table*>(table)->GetPointer<Unk_Table>(0xc)->Get<f32>(0x18, 0),
                0},
      field_540{
          static_cast<const Unk_Table*>(table)->GetPointer<Unk_Table>(0xc)->Get<f32>(0xe, 0) *
              3.1415927f / 180.0f,
          static_cast<const Unk_Table*>(table)->GetPointer<Unk_Table>(0xc)->Get<f32>(0x10, 0) *
              3.1415927f / 180.0f,
          static_cast<const Unk_Table*>(table)->GetPointer<Unk_Table>(0xc)->Get<f32>(0x12, 0) *
              3.1415927f / 180.0f,
          0} {
    field_4b8 = static_cast<const Unk_Table*>(table)->Get<u64>(6, 0);
    field_4c0 = static_cast<const Unk_Table*>(table)->Get<u64>(8, 0);
    field_550 = static_cast<const Unk_Table*>(table)->Get<u64>(0x10, 0);
    static_cast<Unk_23dd820_Part*>(field_170.Get())->field_138 |= 1;
    static_cast<Unk_23dd820_Part*>(field_178.Get())->field_138 |= 1;
}
