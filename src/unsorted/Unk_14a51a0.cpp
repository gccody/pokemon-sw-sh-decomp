// Scope: common
#include <types.h>
template <typename R, typename... Args>
inline R Unk_Invoke(void* callable, Args... args) {
    void** f = static_cast<void**>(callable);
    return reinterpret_cast<R (*)(void*, Args*...)>(f[0])(f + 4, &args...);
}
struct Unk_14a51a0_Self {
    u64 _0[0x98];
    u64 field_4c0;
    u8 _4c8[0x108];
    u32 field_5d0;
    u8 _5d4[0x3c];
    void* field_610;
    void* field_618;
    void* field_620;
    u8 _628[0x18];
    u32 field_640;
    u8 _644[0xc];
    u64 field_650;
};
PKMN_OFFSET_ASSERT(Unk_14a51a0_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_14a51a0_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_14a51a0_Self, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_14a51a0_Self, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_14a51a0_Self, field_620, 0x620);
PKMN_OFFSET_ASSERT(Unk_14a51a0_Self, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_14a51a0_Self, field_650, 0x650);
void Unk_1500c40(u64);
void Unk_14e1a00(void*, bool);

inline void Unk_Set(Unk_14a51a0_Self* self, u32 v) {
    u32 old = self->field_640;
    self->field_640 = v;
    {
        bool on = v == 0;
        if (old == 0 || on)
            Unk_14e1a00(self->field_610, on);
    }
    {
        bool on = v == 1;
        if (old == 1 || on)
            Unk_14e1a00(self->field_618, on);
    }
    {
        bool on = v == 2;
        if (old == 2 || on)
            Unk_14e1a00(self->field_620, on);
    }
    if (self->field_650 != 0)
        Unk_Invoke<void>(&self->field_650, self->field_640);
}

// 0x71014a51a0
void Unk_14a51a0(void* a0) {
    Unk_14a51a0_Self* self = static_cast<Unk_14a51a0_Self*>(a0);
    if (self->field_5d0 != 0) {
        return;
    }
    u32 n;
    switch (self->field_640) {
        case 0:
            n = 1;
            break;
        case 1:
            n = 2;
            break;
        case 2:
            n = 0;
            break;
        default:
            if (self->field_4c0 != 0)
                Unk_1500c40(self->field_4c0);
            return;
    }
    Unk_Set(self, n);
    if (self->field_4c0 != 0) {
        Unk_1500c40(self->field_4c0);
    }
}
