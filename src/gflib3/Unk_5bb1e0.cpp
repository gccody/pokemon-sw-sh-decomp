// Scope: common
// A motion of a graph, and the file it's in. Placeholder names: rename once the classes are
// known.
#include "gflib3/Unk_5be980.h"
#include "gflib3/Unk_5be980_Path.h"
#include "unsorted/Unk_5dd790.h"

// 0x71005bb970: its destructor.
// 0x71005bba50: and the one that frees it.

// 0x71005bb1e0
Unk_2398d08::Unk_2398d08(const Unk_5be980_File* data)
    : Unk_2398d50(data->field_4()->c_str()), field_28(data), field_30("") {
    if (const flatbuffers::String* name = data->field_6())
        field_30 = Unk_5cfaf0_Name(name->c_str(), std::strlen(name->c_str()));
}

// 0x71005bb320
void Unk_2398d08::vf2(Unk_239a418_Allocator* allocator,
                      const Unk_5e20_Path& directory,
                      void* weak) {
    if (field_28->field_8() != nullptr)
        return;
    Unk_5be980_Path path(directory, field_30);
    Unk_5dd790_Load(field_50, path.Name(), 0, allocator, weak);
}
