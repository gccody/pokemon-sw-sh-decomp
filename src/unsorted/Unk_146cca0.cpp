// Scope: common
// Reads a document's CharaData into an object: each entry's TrainerID.
// Placeholder names: rename once the class is known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_1106320.h"
#include "unsorted/Unk_236d3d8.h"
#include "unsorted/Unk_23f4660.h"
#include "unsorted/Unk_5dd790.h"

// 0x7101106f30: the root of a document's data.
Unk_1106320_Node Unk_1106f30(const void* data, size_t size);
class Unk_5cfad0_Literal;
Unk_23f4660_Name Unk_1306f20(const Unk_5cfad0_Literal& path);
extern const u8 Unk_243d940 __attribute__((visibility("hidden")));
struct Unk_146cca0_Self {
    u8 _0[8];
    void* field_8;
    u32 field_10[1];
};
// 0x710146cca0
void Unk_146cca0(void* arg0) {
    Unk_146cca0_Self* self = static_cast<Unk_146cca0_Self*>(arg0);
    Unk_236d618 holder;
    Unk_5dd790_Load(holder, Unk_1306f20(reinterpret_cast<const Unk_5cfad0_Literal&>(Unk_243d940)),
                    self->field_8);
    const Unk_5dd790_File* file = Unk_5dd790_FileOf(holder);
    Unk_1106320_Node root = Unk_1106f30(file->field_190, file->field_180);
    u8 count = root.Unk_11063e0("CharaMax").Unk_11065b0(0);
    Unk_1106320_Node data = root.Unk_11063e0("CharaData");
    for (size_t i = 0; i < count; ++i)
        self->field_10[i] = data.Unk_1106320(i).Unk_11063e0("TrainerID").Unk_11065b0(0);
}
