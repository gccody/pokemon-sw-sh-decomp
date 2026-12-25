// Scope: common
#include <types.h>
struct Unk_7ee6b0;
struct Unk_7ee6b0_Field;
struct Unk_7fc430_Party;
struct Unk_7d6f50_Self {
    u64 _0[0xb];
    void* field_58;
    u8 _60[0x80];
    void* field_e0;
    u8 _e8[0x1be];
    u8 field_2a6;
    u8 _2a7[0x99];
    void* field_340;
};
PKMN_OFFSET_ASSERT(Unk_7d6f50_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_7d6f50_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_7d6f50_Self, field_2a6, 0x2a6);
PKMN_OFFSET_ASSERT(Unk_7d6f50_Self, field_340, 0x340);
u32 Unk_7cb2c0(void*, u8);
void* Unk_7fc450(Unk_7fc430_Party*, u8);
bool Unk_7ef2b0_call(void*);
u16 Unk_7f09e0(Unk_7ee6b0*, const Unk_7ee6b0_Field*);
u32 Unk_7eef50(void*, u32);
u32 Unk_7d72c0(void*, void*, void*, void*);

// 0x71007d6f50
u32 Unk_7d6f50(void* a0, void* a1, void* a2) {
    Unk_7d6f50_Self* self = static_cast<Unk_7d6f50_Self*>(a0);
    u8 n = u8(Unk_7cb2c0(self->field_58, self->field_2a6));
    for (u32 i = 0; i < n; ++i) {
        void* p = Unk_7fc450(static_cast<Unk_7fc430_Party*>(self->field_340), i);
        if (!Unk_7ef2b0_call(p)) {
            if (Unk_7f09e0(static_cast<Unk_7ee6b0*>(p),
                           static_cast<const Unk_7ee6b0_Field*>(self->field_e0)) == 0xe4 ||
                Unk_7eef50(p, 0x13) == 0x32) {
                return 5;
            }
        }
    }
    for (u32 i = 0; i < n; ++i) {
        u32 r = Unk_7d72c0(self, Unk_7fc450(static_cast<Unk_7fc430_Party*>(self->field_340), i), a1,
                           a2);
        if (r != 5) {
            return r;
        }
    }
    return 5;
}
