// Scope: common
#include <types.h>
struct Unk_1787a90;
struct Unk_1787ac0_Buffer;
struct Unk_1787ac0_Info;
struct Unk_1787ac0_Pool;
struct Unk_1791080_Device;
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_1786e70_S0 {
    u32 field_0;
    u32 field_4;
    u8 _8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1786e70_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1786e70_S0, field_4, 0x4);
struct Unk_1786e70_Self { u8 _0[0x20]; Unk_Stride<0x48>* field_20; Unk_Stride<0x48>** field_28; Unk_1786e70_S0* field_30; u8 _38[0x10]; u32 field_48; u8 _4c; u8 field_4d; };
void Unk_1787a90_set(Unk_1787a90*);
void Unk_1787ac0(Unk_1787ac0_Buffer*, Unk_1791080_Device*, const Unk_1787ac0_Info*, Unk_1787ac0_Pool*, s64, u64);
void Unk_1791380(const Unk_1787ac0_Buffer*, const char*);

// 0x7101786e70
void Unk_1786e70(void* a0, void* a1, void* a2, u64 a3) {
    Unk_1786e70_Self* self = static_cast<Unk_1786e70_Self*>(a0);
    u64 offset = self->field_48 + a3;
    for (u64 i = 0, n = self->field_4d; i < n; ++i) {
        self->field_28[i] = &self->field_20[i];
        Unk_1786e70_S0* info = &self->field_30[i];
        Unk_Stride<0x48>* buffer = self->field_28[i];
        Unk_1787a90_set(reinterpret_cast<Unk_1787a90*>(buffer));
        info->field_4 = 4;
        Unk_1787ac0(reinterpret_cast<Unk_1787ac0_Buffer*>(buffer), static_cast<Unk_1791080_Device*>(a1), reinterpret_cast<const Unk_1787ac0_Info*>(info), static_cast<Unk_1787ac0_Pool*>(a2), offset, info->field_0);
        Unk_1791380(reinterpret_cast<const Unk_1787ac0_Buffer*>(buffer), "g3d_vertex");
        offset += (static_cast<u64>(info->field_0) + 7) & ~static_cast<u64>(7);
    }
}
