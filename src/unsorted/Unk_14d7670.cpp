// Scope: common
//
// A gauge's step shown: its text, how much there is and the most there can be, and what plays for
// how full it is. Placeholder names: rename once the classes are known.
#include "contents/trainer_license/state/Unk_2442140.h"

struct Unk_14abe00_Parts;
void Unk_1315b90(void* words, u32 index, u32 number, u32 digits, u32 arg4, u32 arg5);
void Unk_67d450(Unk_239a418* archive, u64* id, Unk_239a418* buffer);
void Unk_14ac370(Unk_14abe00_Parts* parts, u64 key, u32 arg);
void Unk_14ab0c0(u64 parts, u64 key);
void Unk_14d69d0(void* self, f32 value, u32 most);
u32 Unk_14db420(u32 value, u32 most);

// Neither the empty name's key nor 0.
inline bool Unk_Has(const u64& key) {
    return key != 0xcbf29ce484222645 && key != 0;
}

struct Unk_14d7670_Self {
    Unk_239a418_Ref2<Unk_239a418> Unk_Words() const { return field_80->field_2e0; }
    Unk_239a418_Ref2<Unk_239a418> Unk_Text() const { return field_80->field_2e8; }

    void Unk_Begin(const u64& key) const {
        if (Unk_Has(key))
            Unk_14ab0c0(reinterpret_cast<u64>(field_80), reinterpret_cast<u64>(&key));
    }
    void Unk_SetText(u64& message, const u64& key) const {
        Unk_67d450(field_88, &message, Unk_Text().Get());
        Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(field_80), reinterpret_cast<u64>(&key),
                    10);
    }

    u8 _0[0x80];
    Unk_2442140* field_80;
    Unk_239a418* field_88;
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u8 _a8[0x10];
    u64 field_b8;
    u64 field_c0;
    u64 field_c8;
    u64 field_d0;
    u64 field_d8;
    u64 field_e0;
    u64 field_e8;
    u32 field_f0;
    bool field_f4;
    bool field_f5;
};
PKMN_OFFSET_ASSERT(Unk_14d7670_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_14d7670_Self, field_f5, 0xf5);

// 0x71014d7670
void Unk_14d7670(void* a0, f32 value, u32 most) {
    Unk_14d7670_Self* self = static_cast<Unk_14d7670_Self*>(a0);
    u32 whole = value;
    self->field_f5 = false;
    self->field_f0 = whole;
    Unk_14d69d0(self, value, most);
    switch (Unk_14db420(whole, most)) {
        case 0:
            self->Unk_Begin(self->field_b8);
            break;
        case 1:
            self->Unk_Begin(self->field_c0);
            break;
        case 2:
            self->Unk_Begin(self->field_c8);
            if (self->field_f4)
                self->field_f5 = true;
            break;
        case 3:
            self->Unk_Begin(self->field_d0);
            break;
    }
    if (Unk_Has(self->field_90))
        self->Unk_SetText(self->field_d8, self->field_90);
    if (Unk_Has(self->field_98)) {
        Unk_1315b90(self->Unk_Words().Get(), 0, static_cast<s32>(value), 4, 0, 1);
        self->Unk_SetText(self->field_e0, self->field_98);
    }
    if (Unk_Has(self->field_a0)) {
        Unk_1315b90(self->Unk_Words().Get(), 0, most, 4, 0, 1);
        self->Unk_SetText(self->field_e8, self->field_a0);
    }
}
