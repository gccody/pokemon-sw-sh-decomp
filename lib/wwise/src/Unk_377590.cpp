// Scope: common
#include <types.h>

extern s32 Unk_237e820;
void* Unk_3045e0(int a0, u64 a1);
extern "C" void* memset(void*, int, decltype(sizeof(0)));

struct Unk_377590_Table {
    void* field_0[9];
};
struct Unk_377590_Self {
    u8 _0[8];
    u32 field_8;
    u8 _c[4];
    u32 field_10;
    Unk_377590_Table* field_18;
};
PKMN_OFFSET_ASSERT(Unk_377590_Self, field_18, 0x18);
// 0x7100377590
u32 Unk_377590(void* a0) {
    Unk_377590_Self* self = static_cast<Unk_377590_Self*>(a0);
    self->field_10 = 0;
    self->field_8 = 0;
    self->field_18 = static_cast<Unk_377590_Table*>(Unk_3045e0(Unk_237e820, 0x48));
    if (self->field_18 != nullptr) {
        memset(self->field_18, 0, 0x48);
    }
    return self->field_18 != nullptr ? 1 : 0x34;
}
