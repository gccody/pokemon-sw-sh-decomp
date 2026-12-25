// Scope: common
//
// The constructor of Unk_23e0468, a field object on Unk_23dcdd0
// (src/unsorted/Unk_23dcdd0.h): its area (field 0x16 of its table) turned with the object,
// a text, its model, the animation it starts with and a name. The area's third angle adds
// field 0xe, the first's: the original reads that one twice.
#include <string.h>

#include <types.h>

#include "flatbuffers/flatbuffers.h"
#include "gflib3/Unk_VectorMath.h"
#include "unsorted/Unk_23dcdd0.h"
#include "unsorted/Unk_23dd610.h"
#include "unsorted/Unk_TextName.h"

using Unk_Text = flatbuffers::String;

void Unk_c85cc0(Unk_23dcdd0* self, const Unk_5cfaf0_Name& name, void* arg);
void Unk_c86c80(Unk_23dcdd0* self, const Unk_5cfaf0_Name& name, void* arg);
void Unk_c876c0(void* self, void* name, u64 arg);

inline float32x4_t Unk_Vec(f32 x, f32 y, f32 z) {
    return vcombine_f32(float32x2_t{x, y}, float32x2_t{z, 0});
}
class Unk_23e0468 : public Unk_23dcdd0 {
public:
    Unk_23e0468(Unk_239a418_Allocator* allocator,
                Unk_ccb8c0_Field78& field_78,
                const Unk_Table* table);
    virtual void vf69();

    Unk_d0c0_String field_4b0;
    u64 field_4b8;
    u32 field_4c0;
    float32x4_t field_4d0;
    float32x4_t field_4e0;
    float32x4_t field_4f0;
    f32 field_500;
    u32 field_504;
    u32 field_508;
    u8 field_50c;
    u32 field_510;
    Unk_TextName field_518;
};
PKMN_OFFSET_ASSERT(Unk_23e0468, field_4b0, 0x4b0);
PKMN_OFFSET_ASSERT(Unk_23e0468, field_4b8, 0x4b8);
PKMN_OFFSET_ASSERT(Unk_23e0468, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_23e0468, field_4d0, 0x4d0);
PKMN_OFFSET_ASSERT(Unk_23e0468, field_4e0, 0x4e0);
PKMN_OFFSET_ASSERT(Unk_23e0468, field_4f0, 0x4f0);
PKMN_OFFSET_ASSERT(Unk_23e0468, field_500, 0x500);
PKMN_OFFSET_ASSERT(Unk_23e0468, field_504, 0x504);
PKMN_OFFSET_ASSERT(Unk_23e0468, field_508, 0x508);
PKMN_OFFSET_ASSERT(Unk_23e0468, field_50c, 0x50c);
PKMN_OFFSET_ASSERT(Unk_23e0468, field_510, 0x510);
PKMN_OFFSET_ASSERT(Unk_23e0468, field_518, 0x518);

// 0x7100c93710
Unk_23e0468::Unk_23e0468(Unk_239a418_Allocator* allocator,
                         Unk_ccb8c0_Field78& field_78,
                         const Unk_Table* table)
    : Unk_23dcdd0(allocator, &field_78, const_cast<Unk_Table*>(table->GetPointer<Unk_Table>(4))),
      field_4b8(table->Get<u64>(6, 0)),
      field_4c0(table->GetPointer<Unk_Table>(0x16)->Get<u32>(4, 0)),
      field_4e0{table->GetPointer<Unk_Table>(0x16)->Get<f32>(0x14, 0),
                table->GetPointer<Unk_Table>(0x16)->Get<f32>(0x16, 0),
                table->GetPointer<Unk_Table>(0x16)->Get<f32>(0x18, 0), 0},
      field_4f0{(table->GetPointer<Unk_Table>(4)->Get<f32>(0xa, 0) +
                 table->GetPointer<Unk_Table>(0x16)->Get<f32>(0xe, 0)) *
                    3.1415927f / 180.0f,
                (table->GetPointer<Unk_Table>(4)->Get<f32>(0xc, 0) +
                 table->GetPointer<Unk_Table>(0x16)->Get<f32>(0x10, 0)) *
                    3.1415927f / 180.0f,
                (table->GetPointer<Unk_Table>(4)->Get<f32>(0xe, 0) +
                 table->GetPointer<Unk_Table>(0x16)->Get<f32>(0xe, 0)) *
                    3.1415927f / 180.0f,
                0},
      field_500(table->GetPointer<Unk_Table>(0x16)->Get<f32>(0xc, 0)),
      field_504(table->Get<u32>(0xe, 0)),
      field_508(0),
      field_50c(0),
      field_510(0),
      field_518("") {
    if (table->GetPointer<Unk_Text>(8) != nullptr &&
        strlen(table->GetPointer<Unk_Text>(8)->c_str()) >= 2)
        field_4b0 = Unk_d0c0_String(table->GetPointer<Unk_Text>(8)->c_str()).m_ptr;
    field_4d0 = Unk_Rotate(Unk_Vec(table->GetPointer<Unk_Table>(0x16)->Get<f32>(6, 0),
                                   table->GetPointer<Unk_Table>(0x16)->Get<f32>(8, 0),
                                   table->GetPointer<Unk_Table>(0x16)->Get<f32>(0xa, 0)),
                           reinterpret_cast<const float32x4_t&>(field_a0));
    if (table->GetPointer<Unk_Text>(0xa) != nullptr &&
        strlen(table->GetPointer<Unk_Text>(0xa)->c_str()) >= 2) {
        const Unk_TextName name(table->GetPointer<Unk_Text>(0xa)->c_str(),
                                strlen(table->GetPointer<Unk_Text>(0xa)->c_str()));
        field_3e0 = name.Name();
        Unk_c85cc0(this, name.Name(), nullptr);
    }
    if (table->GetPointer<Unk_Text>(0xc) != nullptr &&
        strlen(table->GetPointer<Unk_Text>(0xc)->c_str()) >= 2) {
        const char* text = table->GetPointer<Unk_Text>(0xc)->c_str();
        if (strstr(text, ".gfbanmcfg") != nullptr) {
            Unk_TextName name(text);
            Unk_c86c80(this, name.Name(), nullptr);
        } else if (strstr(text, ".gfbanm") != nullptr) {
            Unk_TextName name(text);
            Unk_c876c0(this, &name, 0);
        }
    }
    if (table->GetPointer<Unk_Text>(0x18) != nullptr &&
        strlen(table->GetPointer<Unk_Text>(0x18)->c_str()) >= 2)
        field_518 = Unk_TextName(table->GetPointer<Unk_Text>(0x18)->c_str());
}
