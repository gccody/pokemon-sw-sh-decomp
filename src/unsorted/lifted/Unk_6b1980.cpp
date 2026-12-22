// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_24ba170_Data_0 {
    u8 _0[0x218];
    bool field_218;
};
PKMN_OFFSET_ASSERT(Unk_24ba170_Data_0, field_218, 0x218);
void Unk_172a680(void*);
extern void* Unk_27fc0a8;
extern Unk_24ba170_Data_0* Unk_24ba170;

// 0x71006b1980
u32 Unk_6b1980() {
    void* p0 = Unk_27fc0a8;
    if (p0 == nullptr) {
        return 3;
    }
    Unk_172a680(p0);
    Unk_24ba170->field_218 = false;
    return 1;
}
