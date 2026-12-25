// Scope: common
#include <types.h>
struct Unk_d5fcc0_Self {
    u64 _0[0x72];
    s64 field_390;
};
bool Unk_c73800(void*);

static inline bool Unk_d5fcc0_IsKnown(s64 hash) {
    bool result = false;
    switch (hash) {
        case static_cast<s64>(0x93a8b7f339fe1572):
        case static_cast<s64>(0xb332930807f9d48a):
        case static_cast<s64>(0x13c833c0546235f4):
        case static_cast<s64>(0x4bfdfcff40ec7215):
        case static_cast<s64>(0x4bfdf9ff40ec6cfc):
            result = true;
            break;
    }
    return result;
}
// 0x7100d5fcc0
bool Unk_d5fcc0(void* a0, u32 a1) {
    Unk_d5fcc0_Self* self = static_cast<Unk_d5fcc0_Self*>(a0);
    if (a1 == 6) {
        return false;
    }
    bool r0 = Unk_c73800(self);
    if ((a1 | 1) == 5 && !r0)
        return true;
    return Unk_d5fcc0_IsKnown(self->field_390);
}
