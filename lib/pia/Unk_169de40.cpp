// Scope: common
#include <types.h>
namespace nn { namespace pia { struct Unk_1655c60; } }
struct Unk_169de40_Self_438_Links {
    Unk_169de40_Self_438_Links* field_0;
    Unk_169de40_Self_438_Links* field_8;
};
PKMN_SIZE_ASSERT(Unk_169de40_Self_438_Links, 0x10);
struct nn::pia::Unk_1655c60 {
    void* Unk_1655c80();
    void Unk_1655c90();
};
struct Unk_169de40_Self_438 {
    Unk_169de40_Self_438_Links field_0;
    u8 field_10[0x430];
    bool field_440;
    u8 _441[0x7];
    u64 field_448;
};
PKMN_OFFSET_ASSERT(Unk_169de40_Self_438, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_169de40_Self_438, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_169de40_Self_438, field_440, 0x440);
PKMN_OFFSET_ASSERT(Unk_169de40_Self_438, field_448, 0x448);
struct Unk_169de40_Self {
    u64 _0[0x86];
    Unk_169de40_Self_438_Links field_430;
    u8 _440[0x8a38];
    u8 field_8e78[0x8];
};
PKMN_OFFSET_ASSERT(Unk_169de40_Self, field_430, 0x430);
PKMN_OFFSET_ASSERT(Unk_169de40_Self, field_8e78, 0x8e78);
void Unk_169c9f0(void*, void*);

// 0x710169de40
void Unk_169de40(void* a0, u64 a1) {
    Unk_169de40_Self* self = static_cast<Unk_169de40_Self*>(a0);
    if (a1 != 0) {
        void* r0 = reinterpret_cast<nn::pia::Unk_1655c60*>(self->field_8e78)->Unk_1655c80();
        for (Unk_169de40_Self_438* p = reinterpret_cast<Unk_169de40_Self_438*>(self->field_430.field_8); &p->field_0 != &self->field_430; p = reinterpret_cast<Unk_169de40_Self_438*>(p->field_0.field_8)) {
            if (p->field_448 == a1) {
                p->field_448 = 0;
                p->field_440 = false;
                Unk_169c9f0(r0, p->field_10);
                break;
            }
        }
        reinterpret_cast<nn::pia::Unk_1655c60*>(self->field_8e78)->Unk_1655c90();
    }
}
