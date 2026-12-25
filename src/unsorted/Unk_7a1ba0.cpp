// Scope: common
#include <types.h>

struct Unk_e83430;
void Unk_e83430_call(const Unk_e83430*, void*);
struct Unk_23a8408_Row {
    u8 _0[0x10];
    u64 field_10;
    u64 field_18;
};
extern Unk_23a8408_Row Unk_23a8408[];
struct Unk_7a1ba0_Self {
    s32 Unk_At(s32 i) const { return field_64c[i]; }
    u8 _0[0x100];
    u8 field_100[0x540];
    s32 field_640;
    s32 field_644;
    u32 field_648;
    s32 field_64c[1];
};
inline void Unk_7a1ba0_Stop(void* player, u64 key) {
    Unk_e83430_call(static_cast<const Unk_e83430*>(player), &key);
}

// 0x71007a1ba0
void Unk_7a1ba0(void* a0) {
    Unk_7a1ba0_Self* self = static_cast<Unk_7a1ba0_Self*>(a0);
    if (self->field_648 == 0)
        return;
    Unk_7a1ba0_Stop(self->field_100, Unk_23a8408[self->Unk_At(self->field_640)].field_10);
    if (self->field_644 != -1)
        Unk_7a1ba0_Stop(self->field_100, Unk_23a8408[self->Unk_At(self->field_644)].field_18);
}
