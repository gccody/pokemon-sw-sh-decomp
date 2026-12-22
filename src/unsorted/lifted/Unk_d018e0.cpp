// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_24ba560_Data_0 {
    u64 _0[0xd];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_68, 0x68);
struct Unk_24ba608_Data_0 {
    u64 _0[0x72];
    u8 field_390[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24ba608_Data_0, field_390, 0x390);
struct Unk_13f6c00_Object {
    void Unk_d018e0();
};
void Unk_ea7620(void*, void*, void*);
extern Unk_24ba608_Data_0* Unk_24ba608;
extern Unk_24ba560_Data_0* Unk_24ba560;
extern u8 Unk_1f24da0;
extern u8 Unk_1f24da8;
extern u8 Unk_1f24db0;

// 0x7100d018e0
void Unk_13f6c00_Object::Unk_d018e0() {
    Unk_24ba608_Data_0* p0 = Unk_24ba608;
    void* p1 = p0->field_390;
    void* p2 = Unk_24ba560->field_68;
    Unk_ea7620(p1, &Unk_1f24da0, p2);
    Unk_ea7620(p1, &Unk_1f24da8, p2);
    Unk_ea7620(p1, &Unk_1f24db0, p2);
}
