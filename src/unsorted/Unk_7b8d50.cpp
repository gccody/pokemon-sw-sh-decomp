// Scope: common
#include <types.h>

struct Unk_e807f0;
struct Unk_1f0e0c8_Data {
    u64 field_0[7];
};
struct Unk_7b8d50_Self {
    u8 _0[0x7c];
    u32 field_7c;
    u8 _80[0x8];
    void* field_88;
    u64 field_90;
};
bool Unk_eb8c60(u64);
void Unk_7a2550(void*, void*, u32);
void Unk_7a27c0(void*, u32);
void Unk_7a28c0(void*, u32);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_e80580(u64, bool, bool);
extern const Unk_1f0e0c8_Data Unk_1f0e0c8 __attribute__((visibility("hidden")));

// 0x71007b8d50
void Unk_7b8d50(void* a0) {
    Unk_7b8d50_Self* self = static_cast<Unk_7b8d50_Self*>(a0);
    if (!Unk_eb8c60(self->field_90))
        return;
    Unk_1f0e0c8_Data data = Unk_1f0e0c8;
    Unk_7a2550(self->field_88, &data, 0);
    Unk_7a27c0(self->field_88, 2);
    Unk_7a28c0(self->field_88, 1);
    Unk_e807f0_call(static_cast<Unk_e807f0*>(self->field_88), false);
    Unk_e80580(reinterpret_cast<u64>(self->field_88), 1, true);
    self->field_7c = 6;
}
