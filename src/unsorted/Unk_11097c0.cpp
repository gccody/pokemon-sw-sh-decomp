// Scope: common
#include <types.h>
struct Unk_763020;
struct Unk_ead0f0_Random;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x13];
    void* field_98;
};
struct Unk_11097c0_Self {
    u64 _0[0xb];
    void* field_58;
};
s32 Unk_1108740(void*);
f32 Unk_ead150(Unk_ead0f0_Random*, f32);
u8 Unk_763020_call(const Unk_763020*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x71011097c0
u32 Unk_11097c0(void* a0) {
    Unk_11097c0_Self* self = static_cast<Unk_11097c0_Self*>(a0);
    if (Unk_1108740(self) >= 5) {
        if (Unk_ead150(static_cast<Unk_ead0f0_Random*>(Unk_24ba5a8->field_98), 1.0f) < 0.1f)
            return 4;
    }
    if (Unk_763020_call(static_cast<const Unk_763020*>(self->field_58)) >= 0xc8) {
        if (Unk_ead150(static_cast<Unk_ead0f0_Random*>(Unk_24ba5a8->field_98), 1.0f) < 0.5f)
            return 4;
    }
    return 0;
}
