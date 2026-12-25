// Scope: common
#include <types.h>
struct Unk_7ee6b0;
u64 Unk_7f8840(u8, u8, u16);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
u32 Unk_7f8c20(void*, u64);
u64 Unk_7f87a0(u8, u8);
u64 Unk_7f87f0(u8, u8);
u64 Unk_7f8870(u8, u8, u8);
extern void* Unk_27ced28 __attribute__((visibility("hidden")));

struct Unk_7f7df0_Arg {
    u16 field_0_0 : 4;
    u16 field_0_4 : 6;
    u16 field_0_a : 6;
};
static inline u32 Unk_7f7df0_Rand(u32 n) {
    return Unk_7f8c20(Unk_27ced28, n);
}
static inline u8 Unk_7f7df0_Roll(u32 a, u32 b) {
    if (a > b) {
        u32 t = a;
        a = b;
        b = t;
    }
    return Unk_7f7df0_Rand(b - a + 1) + a;
}
// 0x71007f7df0
void Unk_7f7df0(u64 a0, const Unk_7ee6b0* a1, u64* a2) {
    Unk_7f7df0_Arg k = reinterpret_cast<const Unk_7f7df0_Arg&>(a0);
    switch (k.field_0_0) {
        case 1: {
            *a2 = Unk_7f8840(Unk_7ee6b0_getField7d(a1), k.field_0_a, k.field_0_4);
            break;
        }
        case 2: {
            u8 n = Unk_7f7df0_Roll(k.field_0_4, k.field_0_a);
            *a2 = Unk_7f87a0(Unk_7ee6b0_getField7d(a1), n);
            break;
        }
        case 3: {
            u8 id = Unk_7ee6b0_getField7d(a1);
            *a2 = Unk_7f87f0(id, Unk_7ee6b0_getField7d(a1));
            break;
        }
        case 4: {
            u8 id = Unk_7ee6b0_getField7d(a1);
            u8 id2 = Unk_7ee6b0_getField7d(a1);
            *a2 = Unk_7f8870(id, id2, Unk_7f7df0_Roll(k.field_0_4, k.field_0_a));
            break;
        }
    }
}
