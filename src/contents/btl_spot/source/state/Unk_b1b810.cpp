// Scope: common
// The battle spot's state Unk_23ce160 (src/contents/btl_spot/source/state/Unk_b1ca10.h) writes what
// its table says of each of its two results into a saved block, when the entry's five flags still
// are 1, and moves them on to 2. Placeholder names: rename once the classes are known.
#include <types.h>

#include "contents/btl_spot/source/state/Unk_1386fc0_Data.h"
#include "contents/btl_spot/source/state/Unk_b1ca10.h"

struct Unk_ac1b10_Table;
u32 Unk_ac1ce0(const Unk_ac1b10_Table* table, u32 value);

static inline bool Unk_b1b810_AreOne(u8 a, u8 b, u8 c, u8 d, u8 e) {
    return a == 1 && b == 1 && c == 1 && d == 1 && e == 1;
}

// The first result.
// 0x7100b1b810
bool Unk_b1b810(void* a0) {
    Unk_23ce160* self = static_cast<Unk_23ce160*>(a0);
    if (self->field_e8.m_engaged && self->field_1198.m_engaged &&
        self->field_1298.Get() != nullptr) {
        Unk_1386fc0_Data data;
        Unk_1386fc0(reinterpret_cast<Unk_1389190_T*>(&data));
        if (self->field_e8.m_value.field_2c == 3) {
            u32 index = self->field_e8.m_value.field_14 - 1;
            if (index < 0x30) {
                Unk_1386fc0_Block& block = data.field_0[0];
                u8& a = block.field_34[index];
                u8& b = block.field_64[index];
                u8& c = block.field_94[index];
                u8& d = block.field_c4[index];
                u8& e = block.field_f4[index];
                if (Unk_b1b810_AreOne(a, b, c, d, e)) {
                    block.field_4[index] = Unk_ac1ce0(
                        reinterpret_cast<const Unk_ac1b10_Table*>(self->field_1298.Get()),
                        self->field_1198.m_value.field_68);
                    a = 2;
                    b = 2;
                    c = 2;
                    d = 2;
                    e = 2;
                    return Unk_1387040(reinterpret_cast<Unk_13870a0_T*>(&data));
                }
            }
        }
    }
    return false;
}

// The second.
// 0x7100b1b940
bool Unk_b1b940(void* a0) {
    Unk_23ce160* self = static_cast<Unk_23ce160*>(a0);
    if (self->field_940.m_engaged && self->field_1210.m_engaged &&
        self->field_12a0.Get() != nullptr) {
        Unk_1386fc0_Data data;
        Unk_1386fc0(reinterpret_cast<Unk_1389190_T*>(&data));
        if (self->field_940.m_value.field_2c == 3) {
            u32 index = self->field_940.m_value.field_14 - 1;
            if (index < 0x30) {
                Unk_1386fc0_Block& block = data.field_0[1];
                u8& a = block.field_34[index];
                u8& b = block.field_64[index];
                u8& c = block.field_94[index];
                u8& d = block.field_c4[index];
                u8& e = block.field_f4[index];
                if (Unk_b1b810_AreOne(a, b, c, d, e)) {
                    block.field_4[index] = Unk_ac1ce0(
                        reinterpret_cast<const Unk_ac1b10_Table*>(self->field_12a0.Get()),
                        self->field_1210.m_value.field_68);
                    a = 2;
                    b = 2;
                    c = 2;
                    d = 2;
                    e = 2;
                    return Unk_1387040(reinterpret_cast<Unk_13870a0_T*>(&data));
                }
            }
        }
    }
    return false;
}
