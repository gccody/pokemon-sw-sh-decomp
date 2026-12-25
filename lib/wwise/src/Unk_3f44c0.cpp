// Scope: common
#include <types.h>
u32 Unk_3f4590(void* a0, void* a1);
void Unk_398880(void* a0, void* a1, void* a2, u32 a3);
extern void* Unk_24bbbd8;
struct Unk_3f44c0_Param {
    u64 field_0;
    u32 field_8;
    f32 field_c;
};
struct Unk_3f44c0_Object {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[4];
    bool field_54;
};
struct Unk_3f44c0_Item {
    u32 field_0;
    u8 _4[0x14];
};
struct Unk_3f44c0_Self {
    u8 _0[8];
    Unk_3f44c0_Object* field_8;
    u8 _10[0x88];
    f32 field_98;
    u8 _9c[0x44];
    Unk_3f44c0_Item* field_e0;
    u32 field_e8;
    u8 _ec[0x1c];
    u32 field_108;
};
// 0x71003f44c0
void Unk_3f44c0(Unk_3f44c0_Self* self) {
    u32 count = 0;
    Unk_3f44c0_Param* params = nullptr;
    u32 max = self->field_108 + self->field_e8 + 2;
    if (max != 0) {
        params = static_cast<Unk_3f44c0_Param*>(__builtin_alloca(max * sizeof(Unk_3f44c0_Param)));
        u32 some = Unk_3f4590(self, params);
        u32 n = 0;
        if (self->field_8->field_54) {
            Unk_3f44c0_Param* p = params + some;
            for (Unk_3f44c0_Item *it = self->field_e0, *end = it + self->field_e8; it != end; ++it) {
                p[n].field_0 = self->field_8->field_48;
                p[n].field_8 = it->field_0;
                p[n].field_c = self->field_98;
                ++n;
            }
        }
        count = n + some;
    }
    Unk_398880(Unk_24bbbd8, self->field_8, params, count);
}
