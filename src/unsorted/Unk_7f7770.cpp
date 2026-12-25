// Scope: common
#include <types.h>

struct Unk_7ee6b0;
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
u64 Unk_7f8c20(void*, u64);
u64 Unk_7f87f0(u8, u8);
u64 Unk_7f8810(u8);
u64 Unk_7f87a0(u8, u8);
extern void* Unk_27ced28 __attribute__((visibility("hidden")));
union Unk_7f7770_Cond {
    u64 field_0;
    struct {
        u64 field_0_0 : 3;
        u64 field_0_3 : 5;
        u64 field_0_8 : 6;
        u64 field_0_e : 50;
    };
};
// 0x71007f7770
void Unk_7f7770(u32 a0, void* a1, void* a2) {
    Unk_7f7770_Cond* out = static_cast<Unk_7f7770_Cond*>(a2);
    const Unk_7ee6b0* poke = static_cast<const Unk_7ee6b0*>(a1);
    if (static_cast<s32>(a0) <= 5) {
        u32 id = Unk_7ee6b0_getField7d(poke);
        switch (a0) {
            case 1:
            case 3:
            case 4:
            case 5: {
                Unk_7f7770_Cond c;
                c.field_0 = 0;
                c.field_0_0 = 1;
                c.field_0_3 = id;
                *out = c;
                return;
            }
            case 2: {
                Unk_7f7770_Cond c;
                c.field_0 = 0;
                c.field_0_0 = 2;
                c.field_0_3 = id;
                c.field_0_8 = Unk_7f8c20(Unk_27ced28, 3) + 2;
                *out = c;
                return;
            }
            default: {
                Unk_7f7770_Cond c;
                c.field_0 = 0;
                c.field_0_3 = id;
                *out = c;
                return;
            }
        }
    }
    out->field_0 = 0;
    if (a0 == 7) {
        u8 id = Unk_7ee6b0_getField7d(poke);
        out->field_0 = Unk_7f87f0(id, Unk_7ee6b0_getField7d(poke));
    } else if (a0 == 6) {
        u8 t = Unk_7f8c20(Unk_27ced28, 3) + 2;
        out->field_0 = Unk_7f87a0(Unk_7ee6b0_getField7d(poke), t);
    } else {
        out->field_0 = Unk_7f8810(Unk_7ee6b0_getField7d(poke));
    }
}
