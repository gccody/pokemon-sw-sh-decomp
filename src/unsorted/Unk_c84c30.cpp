// Scope: common
//
// The constructor of Unk_23ddd68 (src/unsorted/Unk_d56dd0.h), a field object with a model:
// the two areas of its table (fields 0x1a and 0x1e), the model's name, the animation it
// starts with (a list of them, or one), two more animations by name, and where its
// Unk_23dd610 is.
#include <string.h>

#include <types.h>

#include "flatbuffers/flatbuffers.h"
#include "unsorted/Unk_TextName.h"
#include "unsorted/Unk_d56dd0.h"

void Unk_c85cc0(Unk_23dcdd0* self, const Unk_5cfaf0_Name& name, void* arg);
void Unk_c86c80(Unk_23dcdd0* self, const Unk_5cfaf0_Name& name, void* arg);
void Unk_c876c0(void* self, void* name, u64 arg);
void Unk_c88050(void* self, void* name, u32 kind);

// Names an animation by a table's text, when it has any.
inline void Unk_SetName(Unk_23dcdd0* self, const flatbuffers::String* text, u32 kind) {
    if (text != nullptr) {
        Unk_TextName name(text->c_str());
        if (*text->c_str() != '\0')
            Unk_c88050(self, &name, kind);
    }
}
// 0x7100c84c30
Unk_23ddd68::Unk_23ddd68(Unk_239a418_Allocator* allocator,
                         Unk_ccb8c0_Field78& field_78,
                         const Unk_Table* table)
    : Unk_23dcdd0(allocator, &field_78, const_cast<Unk_Table*>(table->GetPointer<Unk_Table>(4))),
      field_4b0(table->GetPointer<Unk_Table>(0x1a)->Get<u32>(4, 0)),
      field_4b4(table->GetPointer<Unk_Table>(0x1a)->Get<f32>(0xc, 0)),
      field_4c0{table->GetPointer<Unk_Table>(0x1a)->Get<f32>(6, 0),
                table->GetPointer<Unk_Table>(0x1a)->Get<f32>(8, 0),
                table->GetPointer<Unk_Table>(0x1a)->Get<f32>(0xa, 0), 0},
      field_4d0{table->GetPointer<Unk_Table>(0x1a)->Get<f32>(0x14, 0),
                table->GetPointer<Unk_Table>(0x1a)->Get<f32>(0x16, 0),
                table->GetPointer<Unk_Table>(0x1a)->Get<f32>(0x18, 0), 0},
      field_4e0{table->GetPointer<Unk_Table>(0x1a)->Get<f32>(0xe, 0) * 3.1415927f / 180.0f,
                table->GetPointer<Unk_Table>(0x1a)->Get<f32>(0x10, 0) * 3.1415927f / 180.0f,
                table->GetPointer<Unk_Table>(0x1a)->Get<f32>(0x12, 0) * 3.1415927f / 180.0f, 0},
      field_4f0(table->GetPointer<Unk_Table>(0x1e)->Get<u32>(4, 0)),
      field_4f4(table->GetPointer<Unk_Table>(0x1e)->Get<f32>(0xc, 0)),
      field_500{table->GetPointer<Unk_Table>(0x1e)->Get<f32>(6, 0),
                table->GetPointer<Unk_Table>(0x1e)->Get<f32>(8, 0),
                table->GetPointer<Unk_Table>(0x1e)->Get<f32>(0xa, 0), 0},
      field_510{table->GetPointer<Unk_Table>(0x1e)->Get<f32>(0x14, 0),
                table->GetPointer<Unk_Table>(0x1e)->Get<f32>(0x16, 0),
                table->GetPointer<Unk_Table>(0x1e)->Get<f32>(0x18, 0), 0},
      field_520{table->GetPointer<Unk_Table>(0x1e)->Get<f32>(0xe, 0) * 3.1415927f / 180.0f,
                table->GetPointer<Unk_Table>(0x1e)->Get<f32>(0x10, 0) * 3.1415927f / 180.0f,
                table->GetPointer<Unk_Table>(0x1e)->Get<f32>(0x12, 0) * 3.1415927f / 180.0f, 0} {
    if (const flatbuffers::String* text = table->GetPointer<flatbuffers::String>(6)) {
        Unk_TextName name(text->c_str());
        if (*text->c_str() != '\0') {
            field_3e0 = name.Name();
            Unk_c85cc0(this, name.Name(), nullptr);
        }
    }
    if (const flatbuffers::String* text = table->GetPointer<flatbuffers::String>(8)) {
        if (strstr(text->c_str(), ".gfbanmcfg") != nullptr) {
            Unk_TextName name(text->c_str());
            Unk_c86c80(this, name.Name(), nullptr);
        } else if (strstr(text->c_str(), ".gfbanm") != nullptr) {
            Unk_TextName name(text->c_str());
            Unk_c876c0(this, &name, 0);
        }
    }
    Unk_SetName(this, table->GetPointer<flatbuffers::String>(0xe), 4);
    Unk_SetName(this, table->GetPointer<flatbuffers::String>(0x10), 2);
    Unk_Set(field_530, table->GetPointer<Unk_Table>(0x20));
}
