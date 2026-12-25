// Scope: common
#include <types.h>
struct Unk_23eb898_Data {
    u64 _0[0x3];
    u8 field_18[0x18];
    u8 field_30[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23eb898_Data, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23eb898_Data, field_30, 0x30);
extern "C" float logf(float);
void Unk_d53020(void*, f32, void*);
extern Unk_23eb898_Data Unk_23eb898;

// 0x7100d52f20
void Unk_d52f20(void* a0, u32 a1, f32 a2) {
    if (a1 == 0) {
        f32 v1;
        f32 v0;
        if (a2 > 0.0f) {
            f32 r0 = logf(a2 + 1.0f);
            v0 = r0 < 0.0f ? 0.0f : 1.0f < r0 ? 1.0f : r0;
            v1 = 1.0f < a2 * a2 ? 1.0f : a2 * a2;
        } else {
            v1 = 0.0f;
            v0 = v1;
        }
        Unk_d53020(a0, v0, &Unk_23eb898);
        Unk_d53020(a0, v1, Unk_23eb898.field_18);
        Unk_d53020(a0, 0.0f, Unk_23eb898.field_30);
        return;
    }
    if (a1 != 1) {
        return;
    }
    Unk_d53020(a0, 1.0f, &Unk_23eb898);
    Unk_d53020(a0, 0.0f, Unk_23eb898.field_18);
    Unk_d53020(a0, 1.0f, Unk_23eb898.field_30);
}
