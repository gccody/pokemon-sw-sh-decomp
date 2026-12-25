// Scope: common
#include <types.h>
#include <algorithm>
struct Unk_10e4280_Listener;
struct Unk_6a6fa0_Self {
    u8 _0[0x28];
    Unk_10e4280_Listener* field_28[4];
};
// 0x71006a6fa0
bool Unk_6a6fa0(u64 a0, Unk_10e4280_Listener* a1) {
    Unk_6a6fa0_Self* self = reinterpret_cast<Unk_6a6fa0_Self*>(a0);
    for (u32 i = 0; i < 4; i++)
        if (self->field_28[i] == a1)
            return false;
    for (u32 i = 0; i < 4; i++)
        if (self->field_28[i] == nullptr) {
            self->field_28[i] = a1;
            return true;
        }
    return false;
}
