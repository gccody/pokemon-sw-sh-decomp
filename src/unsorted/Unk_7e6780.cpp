// Scope: common
#include <types.h>

struct Unk_892490;
struct Unk_8924a0;
struct Unk_8a7bd0;
void* Unk_8a7bd0_get(const Unk_8a7bd0*);
u16 Unk_892490_getField8(const Unk_892490*);
u32 Unk_8924a0_getFielde(const Unk_8924a0*);
struct Unk_7e6780_Slot {
    void* field_0;
    u8 _8[0x10];
};
struct Unk_7e6780_Self {
    u64 _0[0xf];
    u16 field_78;
    u8 _7a[0x6];
    Unk_7e6780_Slot field_80[5];
};
// 0x71007e6780
void Unk_7e6780(void* a0, u64 a1, void* a2) {
    Unk_7e6780_Self* self = static_cast<Unk_7e6780_Self*>(a0);
    u8* out = static_cast<u8*>(a2);
    u16 best = 0;
    for (u32 i = 0; i < 5; ++i) {
        if (self->field_80[i].field_0 != nullptr) {
            void* r = Unk_8a7bd0_get(static_cast<const Unk_8a7bd0*>(self->field_80[i].field_0));
            u16 v = Unk_892490_getField8(static_cast<const Unk_892490*>(r));
            if (v != 0 && (best == 0 || v < best)) {
                best = v;
                *out = Unk_8924a0_getFielde(static_cast<const Unk_8924a0*>(r));
            }
        }
    }
    if (best == 0) {
        best = 1;
        *out = 0;
    }
    self->field_78 = best;
}
