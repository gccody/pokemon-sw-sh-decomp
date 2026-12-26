// Scope: common
#include <types.h>
#include <pia/common/Unk_165e060.h>
struct Unk_1655080 {
    void Unk_16551b0(nn::pia::Unk_165e060);
    void Unk_1655220(nn::pia::Unk_165e060);
};
struct Unk_168d440_Self {
    u64 _0[0x7];
    Unk_1655080* field_38;
    bool field_40;
    u8 _41[0x7];
    u32 field_48;
    u8 field_4c[0x8];
};
PKMN_OFFSET_ASSERT(Unk_168d440_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_168d440_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_168d440_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_168d440_Self, field_4c, 0x4c);

// 0x710168d1d0
bool Unk_168d1d0(void* a0) {
    Unk_168d440_Self* self = static_cast<Unk_168d440_Self*>(a0);
    switch (self->field_48) {
    case 1:
        return false;
    case 2:
        self->field_40 = true;
        self->field_38->Unk_16551b0(nn::pia::Unk_165e060Value<0>());
        self->field_38 = nullptr;
        return true;
    case 3:
    case 4: {
        nn::pia::Unk_165e060 l0(*reinterpret_cast<nn::pia::Unk_165e060*>(self->field_4c));
        if (l0 == nn::pia::Unk_165e060Value<0x6c19>()) {
            l0 = nn::pia::Unk_165e060Value<0xc406>();
        }
        self->field_38->Unk_1655220(l0);
        self->field_38 = nullptr;
        return true;
    }
    default:
        self->field_38->Unk_1655220(nn::pia::Unk_165e060Value<0x10c08>());
        self->field_38 = nullptr;
        return true;
    }
}

// 0x710168d440
bool Unk_168d440(void* a0) {
    Unk_168d440_Self* self = static_cast<Unk_168d440_Self*>(a0);
    switch (self->field_48) {
    case 1:
        return false;
    case 2:
        self->field_40 = false;
        self->field_38->Unk_16551b0(nn::pia::Unk_165e060Value<0>());
        self->field_38 = nullptr;
        return true;
    case 3:
    case 4: {
        nn::pia::Unk_165e060 l0(*reinterpret_cast<nn::pia::Unk_165e060*>(self->field_4c));
        if (l0 == nn::pia::Unk_165e060Value<0x6c19>()) {
            l0 = nn::pia::Unk_165e060Value<0xc406>();
        }
        self->field_38->Unk_1655220(l0);
        self->field_38 = nullptr;
        return true;
    }
    default:
        self->field_38->Unk_1655220(nn::pia::Unk_165e060Value<0x10c08>());
        self->field_38 = nullptr;
        return true;
    }
}
