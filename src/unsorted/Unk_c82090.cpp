// Scope: common
//
// The constructor of Unk_23dd820, a field object on Unk_23dcdd0
// (src/unsorted/Unk_23dcdd0.h): the two areas of its table (fields 0x12 and 0xc) and three
// names, and a flag set in both parts it was made with.
#include <types.h>

#include "flatbuffers/flatbuffers.h"
#include "unsorted/Unk_23dd820.h"
#include "unsorted/Unk_Table.h"

// What field_170 and field_178 of a field object hold: field_138 is flags.
class Unk_23dd820_Part : public Unk_239a418 {
public:
    u8 _60[0xd8];
    u64 field_138;
};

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
