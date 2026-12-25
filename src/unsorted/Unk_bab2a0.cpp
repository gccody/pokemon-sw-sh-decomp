// Scope: common
#include <types.h>
template <typename R, typename... Args>
inline R Unk_Invoke(void* callable, Args... args) {
    void** f = static_cast<void**>(callable);
    return reinterpret_cast<R (*)(void*, Args*...)>(f[0])(f + 4, &args...);
}
struct Unk_bab2a0_Self {
    u64 _0[0xbe];
    u64 field_5f0;
    u8 _5f8[0x18];
    u8 field_610[0x60];
    u64 field_670;
    u8 _678[0x18];
    u8 field_690[0x8];
};
PKMN_OFFSET_ASSERT(Unk_bab2a0_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_bab2a0_Self, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_bab2a0_Self, field_670, 0x670);
PKMN_OFFSET_ASSERT(Unk_bab2a0_Self, field_690, 0x690);

// 0x7100bab2a0
void Unk_bab2a0(void* a0, u64 a1, u64 a2) {
    Unk_bab2a0_Self* self = static_cast<Unk_bab2a0_Self*>(a0);
    u32 v1;
    u64 v2;
    switch (a2) {
        case 0x2b7e20090f2ce9b2: {
            u64 v0 = self->field_5f0;
            if (v0 == 0) {
                return;
            }
            v1 = 3;
            v2 = v0;
            {
                u32 l0 = v1;
                reinterpret_cast<void (*)(void*, void*)>(v2)(self->field_610, &l0);
            }
            break;
        }
        case 0x2b7e1e090f2ce64c: {
            u64 v3 = self->field_5f0;
            if (v3 == 0) {
                return;
            }
            v1 = 1;
            v2 = v3;
            {
                u32 l0 = v1;
                reinterpret_cast<void (*)(void*, void*)>(v2)(self->field_610, &l0);
            }
            break;
        }
        case 0x5e160533e08139c8: {
            u64 v4 = self->field_670;
            if (v4 == 0) {
                return;
            }
            reinterpret_cast<void (*)(void*)>(v4)(self->field_690);
            return;
        }
        case 0x2b7e1f090f2ce7ff:
            if (self->field_5f0 == 0) {
                return;
            }
            Unk_Invoke<void>(&self->field_5f0, static_cast<u32>(0));
            break;
        case 0x2b7e1a090f2cdf80: {
            u64 v5 = self->field_5f0;
            if (v5 == 0) {
                return;
            }
            v1 = 5;
            v2 = v5;
            {
                u32 l0 = v1;
                reinterpret_cast<void (*)(void*, void*)>(v2)(self->field_610, &l0);
            }
            break;
        }
        case 0x2b7e1b090f2ce133: {
            u64 v6 = self->field_5f0;
            if (v6 == 0) {
                return;
            }
            v1 = 4;
            v2 = v6;
            {
                u32 l0 = v1;
                reinterpret_cast<void (*)(void*, void*)>(v2)(self->field_610, &l0);
            }
            break;
        }
        case 0x2b7e21090f2ceb65: {
            u64 v7 = self->field_5f0;
            if (v7 == 0) {
                return;
            }
            v1 = 2;
            v2 = v7;
            {
                u32 l0 = v1;
                reinterpret_cast<void (*)(void*, void*)>(v2)(self->field_610, &l0);
            }
            break;
        }
        default:
            return;
    }
}
