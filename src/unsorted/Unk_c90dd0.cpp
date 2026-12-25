// Scope: common
//
// The constructor of Unk_23dfb38, a field object on Unk_23dcdd0
// (src/unsorted/Unk_23dcdd0.h): its model and the animation of the same file name, up to
// eight names' hashes with a value each (fields 0x10 and 0x12 of its table), two distances
// and its Unk_23dd610. field_518 says it has neither a name nor a model.
#include <string.h>

#include <types.h>

#include "flatbuffers/flatbuffers.h"
#include "unsorted/Unk_23dcdd0.h"
#include "unsorted/Unk_23dd610.h"
#include "unsorted/Unk_TextName.h"

using Unk_Text = flatbuffers::String;

// A file's path without its ending: makes the names of its files.
struct Unk_13a7240_Path {
    const char* field_0;
};
Unk_d0c0_String Unk_13a7240(void* path, void* ending);
inline Unk_d0c0_String Unk_PathOf(const char* text, const char* ending) {
    Unk_13a7240_Path path{text};
    return Unk_13a7240(&path, const_cast<char*>(ending));
}
void Unk_c85cc0(Unk_23dcdd0* self, const Unk_5cfaf0_Name& name, void* arg);
void Unk_c876c0(void* self, void* name, u64 arg);

class Unk_23dfb38 : public Unk_23dcdd0 {
public:
    Unk_23dfb38(Unk_239a418_Allocator* allocator,
                Unk_ccb8c0_Field78& field_78,
                const Unk_Table* table);
    virtual void vf69();

    u64 field_4b0 = 0;
    u64 field_4b8[8] = {};
    u32 field_4f8[8];
    u8 field_518 = 0;
    f32 field_51c;
    f32 field_520;
    Unk_23dd610 field_530;
};
PKMN_OFFSET_ASSERT(Unk_23dfb38, field_4b0, 0x4b0);
PKMN_OFFSET_ASSERT(Unk_23dfb38, field_4b8, 0x4b8);
PKMN_OFFSET_ASSERT(Unk_23dfb38, field_4f8, 0x4f8);
PKMN_OFFSET_ASSERT(Unk_23dfb38, field_518, 0x518);
PKMN_OFFSET_ASSERT(Unk_23dfb38, field_51c, 0x51c);
PKMN_OFFSET_ASSERT(Unk_23dfb38, field_520, 0x520);
PKMN_OFFSET_ASSERT(Unk_23dfb38, field_530, 0x530);

// 0x7100c90dd0
Unk_23dfb38::Unk_23dfb38(Unk_239a418_Allocator* allocator,
                         Unk_ccb8c0_Field78& field_78,
                         const Unk_Table* table)
    : Unk_23dcdd0(allocator, &field_78, const_cast<Unk_Table*>(table->GetPointer<Unk_Table>(4))) {
    field_4b0 = table->Get<u64>(6, 0);
    const Unk_TextName file(table->GetPointer<Unk_Text>(8)->c_str());
    if (*file.field_8 != '\0') {
        Unk_d0c0_String model = Unk_PathOf(file.field_8, ".gfbmdl");
        Unk_d0c0_String animation = Unk_PathOf(file.field_8, ".gfbanm");
        {
            Unk_5cfaf0_Name name = model.Unk_5cfaf0();
            field_3e0 = name;
            Unk_c85cc0(this, name, nullptr);
        }
        {
            Unk_5cfaf0_Name name = animation.Unk_5cfaf0();
            Unk_c876c0(this, &name, 0);
        }
    }
    for (u32 i = 0; i < 8; ++i) {
        field_4b8[i] = Unk_5cfaf0_Name::Hash("");
        field_4f8[i] = 0;
    }
    if (table->GetPointer<flatbuffers::Vector<u64>>(0x10) != nullptr) {
        u32 i = 0;
        for (auto it = table->GetPointer<flatbuffers::Vector<u64>>(0x10)->begin();
             it != table->GetPointer<flatbuffers::Vector<u64>>(0x10)->end(); ++it, ++i) {
            field_4b8[i] = *it;
            if (i >= 7)
                break;
        }
        i = 0;
        for (auto it = table->GetPointer<flatbuffers::Vector<u32>>(0x12)->begin();
             it != table->GetPointer<flatbuffers::Vector<u32>>(0x12)->end(); ++it, ++i) {
            field_4f8[i] = *it;
            if (i >= 7)
                break;
        }
    }
    field_51c = table->Get<f32>(0xa, 0);
    field_520 = table->Get<f32>(0xc, 0);
    const Unk_Table* place = table->GetPointer<Unk_Table>(0x16);
    Unk_c75b60_arg1 value;
    value.field_0 = place->Get<u8>(4, 0) != 0;
    value.field_10 = Unk_TableVector(place->GetPointer<Unk_Table>(6), 4);
    Unk_c75b60_set(reinterpret_cast<Unk_c75b60*>(&field_530), &value);
    if (field_4b0 == Unk_5cfaf0_Name::Hash("") && *file.field_8 == '\0')
        field_518 = 1;
}
