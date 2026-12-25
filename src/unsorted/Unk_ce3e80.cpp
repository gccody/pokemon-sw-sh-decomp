// Scope: common
//
// The constructor of Unk_23e3bf8, a field object on Unk_23dc940
// (src/unsorted/Unk_23dc940.h): two names of its table (the first for both when there's no
// second), two vectors, an area and flags; what it holds of Unk_24ba5a8's object is handed
// to the manager Unk_27d6158.
#include <string.h>

#include <vector>

#include <types.h>

#include "flatbuffers/flatbuffers.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23dc940.h"
#include "unsorted/Unk_Table.h"
#include "unsorted/Unk_TextName.h"

struct Unk_e91100_Object {
    u8 _0[0x58];
    Unk_239a418_Ref<Unk_239a418> field_58;
};
struct Unk_e91100_Result {
    ~Unk_e91100_Result();
    Unk_e91100_Object* field_0;
};
Unk_e91100_Result Unk_e91100(void* a0);
struct Unk_24ba5a8_Object {
    u8 _0[0x90];
    Unk_239a418_Ref<Unk_239a418> field_90;
};
extern Unk_24ba5a8_Object* Unk_24ba5a8;
struct Unk_27d6158_Object {
    u8 _0[0x110];
    Unk_239a418_Ref<Unk_239a418> field_110;
    void Unk_Set(Unk_239a418_Ref<Unk_239a418> object) { field_110 = object; }
};
extern Unk_27d6158_Object* Unk_27d6158;

struct Unk_23e3bf8_450 {
    bool field_0;
    float32x4_t field_10;
    f32 field_20;
};
PKMN_OFFSET_ASSERT(Unk_23e3bf8_450, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_23e3bf8_450, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23e3bf8_450, field_20, 0x20);

class Unk_23e3bf8 : public Unk_23dc940 {
public:
    Unk_23e3bf8(void* allocator, void* field_78, void* table);
    ~Unk_23e3bf8() override;

    u64 field_390;
    u32 field_398 = 0;
    u64 field_3a0 = 0;
    Unk_TextName field_3a8{""};
    Unk_TextName field_3c8{""};
    Unk_e91100_Result field_3e8;
    u32 field_3f0;
    f32 field_3f4;
    f32 field_3f8;
    float32x4_t field_400;
    float32x4_t field_410;
    u64 field_420 = 0;
    u64 field_428 = 0;
    u64 field_430 = 0;
    void* field_438;
    u64 field_440 = 0;
    u32 field_448 = 0;
    Unk_23e3bf8_450 field_450;
    u32 field_480;
    f32 field_484;
    bool field_488;
    bool field_489;
    bool field_48a;
    bool field_48b;
    u64 field_490 = 0;
};
PKMN_OFFSET_ASSERT(Unk_23e3bf8, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_23e3bf8, field_490, 0x490);

inline Unk_e91100_Result Unk_Get(Unk_239a418_Ref2<Unk_239a418> object) {
    return Unk_e91100(object.Get());
}

// 0x7100ce3e80
Unk_23e3bf8::Unk_23e3bf8(void* allocator, void* field_78, void* a3)
    : Unk_23dc940(static_cast<Unk_239a418_Allocator*>(allocator),
                  *static_cast<Unk_ccb8c0_Field78*>(field_78),
                  static_cast<const Unk_Table*>(a3)->GetPointer<Unk_Table>(0xc)),
      field_390(static_cast<const Unk_Table*>(a3)->Get<u64>(6, 0)),
      field_3e8(Unk_Get(Unk_24ba5a8->field_90)),
      field_3f4(static_cast<const Unk_Table*>(a3)->Get<f32>(0x30, 0)),
      field_3f8(static_cast<const Unk_Table*>(a3)->Get<f32>(0x32, 0)),
      field_438(allocator) {
    const Unk_Table* table = static_cast<const Unk_Table*>(a3);
    const char* first = table->GetPointer<flatbuffers::String>(8)->c_str();
    const char* second = table->GetPointer<flatbuffers::String>(0xa)->c_str();
    if (*first != '\0')
        field_3a8 = Unk_TextName(first);
    if (*second != '\0')
        field_3c8 = Unk_TextName(second);
    else
        field_3c8 = Unk_TextName(first);
    field_400 = float32x4_t{table->Get<f32>(0x1c, 0), table->Get<f32>(0x1e, 0),
                            table->Get<f32>(0x20, 0), 0};
    field_410 = float32x4_t{table->Get<f32>(0x22, 0), table->Get<f32>(0x24, 0),
                            table->Get<f32>(0x26, 0), 0};
    Unk_27d6158->Unk_Set(field_3e8.field_0->field_58);
    field_3f0 = 0;
    field_450.field_0 = table->GetPointer<Unk_Table>(0x34)->Get<u8>(4, 0) != 0;
    field_450.field_10[0] =
        table->GetPointer<Unk_Table>(0x34)->GetPointer<Unk_Table>(6)->Get<f32>(4, 0);
    field_450.field_10[1] =
        table->GetPointer<Unk_Table>(0x34)->GetPointer<Unk_Table>(6)->Get<f32>(6, 0);
    field_450.field_10[2] =
        table->GetPointer<Unk_Table>(0x34)->GetPointer<Unk_Table>(6)->Get<f32>(8, 0);
    field_450.field_10[3] = 0;
    field_450.field_20 = table->GetPointer<Unk_Table>(0x34)->Get<f32>(8, 0);
    field_480 = table->Get<u32>(0x36, 0);
    field_484 = table->Get<f32>(0x38, 0);
    field_488 = table->Get<u8>(0x3a, 0) != 0;
    field_489 = table->Get<u8>(0x3c, 0) != 0;
    field_48a = table->Get<u8>(0x40, 0) != 0;
    field_48b = table->Get<u8>(0x3e, 0) != 0;
}
