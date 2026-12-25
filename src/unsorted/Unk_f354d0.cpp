// Scope: common
#include <types.h>
void Unk_f25360(u64, bool, u32);
struct Unk_f354d0_Self_0 {
    u64 _0[0x10];
    u32 field_80;
    u8 _84[0x4];
    u64 field_88;
    void Unk_Show(bool on) { Unk_f25360(field_88, on, 1); }
};
PKMN_OFFSET_ASSERT(Unk_f354d0_Self_0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_f354d0_Self_0, field_88, 0x88);

// 0x7100f354d0
void Unk_f354d0(void* a0, void* a1) {
    Unk_f354d0_Self_0* p0 = *static_cast<Unk_f354d0_Self_0**>(a0);
    if (p0->field_80 == 1)
        p0->Unk_Show(*static_cast<bool*>(a1));
}
