// Scope: common
#include <types.h>
struct Unk_14b2b20_Part;
struct Unk_17b7510;
struct Unk_1308d20_Data {
    u8 _0[0x50];
    f32 field_50;
    u8 _54[0x94];
    u32 field_e8;
    u32 field_ec;
    u8 _f0[0x8];
    u32 field_f8;
};
struct Unk_1308d20_Self {
    u8 _0[0x58];
    Unk_1308d20_Data** field_58;
    u8 _60[0xc8];
    u32 field_128;
    u32 field_12c;
    u8 _130[0x8];
    u32 field_138;
    u8 _13c[0x1c];
    u8 field_158;
    u64 field_160;
    u8 _168[0x4];
    u32 field_16c;
    u32 field_170;
    u32 field_174;
};
struct Unk_17ac790_Result {
    const u32* Unk_At() const {
        return reinterpret_cast<const u32*>(reinterpret_cast<const u8*>(this) + field_4);
    }
    u32 field_0;
    u32 field_4;
};
void Unk_67d760(void*, u64);
u64 Unk_17b7510_get(const Unk_17b7510*);
Unk_17ac790_Result* Unk_17ac790(Unk_14b2b20_Part*, const char*);

// 0x7101308d20
void Unk_1308d20(void* a0, u64 a1) {
    Unk_1308d20_Self* self = static_cast<Unk_1308d20_Self*>(a0);
    Unk_67d760(self, a1);
    if (self->field_158 == 0 && *self->field_58 != nullptr) {
        self->field_160 = Unk_17b7510_get(reinterpret_cast<const Unk_17b7510*>(*self->field_58));
        u32 count = (*self->field_58)->field_f8;
        self->field_16c = count;
        self->field_170 = count;
        const Unk_1308d20_Data* data = *self->field_58;
        f32 speed = data->field_50;
        u32 first = data->field_e8;
        u32 second = data->field_ec;
        u32 rate = static_cast<u32>(speed);
        self->field_128 = first;
        self->field_12c = second;
        self->field_158 = 1;
        self->field_138 = rate;
        Unk_17ac790_Result* found =
            Unk_17ac790(reinterpret_cast<Unk_14b2b20_Part*>(*self->field_58), "g_fw");
        if (found == nullptr)
            found = Unk_17ac790(reinterpret_cast<Unk_14b2b20_Part*>(*self->field_58), "g2d_fw");
        if (found != nullptr) {
            self->field_16c = *found->Unk_At();
            self->field_170 = *found->Unk_At();
        }
    }
    ++self->field_174;
}
