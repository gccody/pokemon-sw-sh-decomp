// Scope: common
#include <types.h>

struct Unk_23f4760;
struct Unk_e83430;
void Unk_e83430_call(const Unk_e83430*, void*);
void Unk_e83930(Unk_23f4760*, const u64&, f32);
struct Unk_1544020_Self {
    void Unk_Stop(u64 key) {
        Unk_e83430_call(reinterpret_cast<const Unk_e83430*>(field_100), &key);
    }
    void Unk_SetFrame(const u64& key, f32 frame) {
        Unk_e83930(reinterpret_cast<Unk_23f4760*>(field_100), key, frame);
    }
    u8 _0[0x100];
    u8 field_100[0x8];
};

// 0x7101544020
void Unk_1544020(void* a0, bool a1) {
    Unk_1544020_Self* self = static_cast<Unk_1544020_Self*>(a0);
    self->Unk_Stop(0x760f1b7af4199683);
    if (a1)
        self->Unk_SetFrame(0x5db98bd8d9791f86, 1.0f);
    else
        self->Unk_SetFrame(0x5db98bd8d9791f86, 0.0f);
}
