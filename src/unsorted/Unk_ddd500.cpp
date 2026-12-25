// Scope: common
#include <types.h>
struct Unk_ddd500_Self_0;
struct Unk_ddd500_Self {
    Unk_ddd500_Self_0* field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_ddd500_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ddd500_Self, field_8, 0x8);
struct Unk_ddd500_Self_0 {
    u64 _0[0x27];
    u64 field_138;
};
PKMN_OFFSET_ASSERT(Unk_ddd500_Self_0, field_138, 0x138);
void Unk_14ab0c0(u64, u64);
void Unk_14ab440(u64, u64, f32);

inline u64 Unk_ddd500_Key(const u64& key) {
    return reinterpret_cast<u64>(&key);
}

// 0x7100ddd500
void Unk_ddd500(f32 a0, void* a1) {
    Unk_ddd500_Self* self = static_cast<Unk_ddd500_Self*>(a1);
    if (self->field_8 != 0) {
        return;
    }
    self->field_8 = 1;
    u64 v0 = self->field_0->field_138;
    u64 v2;
    if (v0 != 0) {
        u64 l0 = 0xdcd3e4222c43eac9;
        Unk_14ab0c0(v0, reinterpret_cast<u64>(&l0));
        u64 v1 = self->field_0->field_138;
        v2 = v1;
    } else {
        v2 = 0;
    }
    s32 v3 = static_cast<s32>(a0);
    s32 v4 = static_cast<s32>((a0 - static_cast<f32>(v3)) * 1e+02f);
    s32 v5 = v3 < 0x63 ? v3 : 0x63;
    if (a0 <= 0.0f) {
        v4 = 0;
        v5 = 0;
    }
    Unk_14ab440(v2, Unk_ddd500_Key(0xec456bc7d9c848c8), 2.0f);
    u64 v6 = self->field_0->field_138;
    Unk_14ab440(v6, Unk_ddd500_Key(0x6b5cf572cf804f36), static_cast<f32>(v5 / 10));
    u64 v7 = self->field_0->field_138;
    Unk_14ab440(v7, Unk_ddd500_Key(0x6b5cf672cf8050e9), static_cast<f32>(v5 % 10));
    u64 v8 = self->field_0->field_138;
    Unk_14ab440(v8, Unk_ddd500_Key(0xa5c13f7299c76217), static_cast<f32>(v4 / 10));
    u64 v9 = self->field_0->field_138;
    Unk_14ab440(v9, Unk_ddd500_Key(0xa5c13e7299c76064), static_cast<f32>(v4 % 10));
}
