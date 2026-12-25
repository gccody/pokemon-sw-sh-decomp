// Scope: common
#include "wwise/src/Unk_2384080.h"
struct Unk_3cc970_Stream {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4();
    virtual void vf5(Unk_2384080_Info* info);
    virtual void vf6(Unk_2384080_Info* info);
    virtual void vf7(); virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11();
    virtual void vf12(); virtual void vf13(); virtual void vf14();
    virtual u32 vf15(u64 offset, u32 whence, s64* position);
};
static inline bool Unk_3cc970_IsLast(Unk_2384080* self) {
    return self->field_54 != 0 && self->field_54 - self->field_80 == 1;
}
static inline u32 Unk_3cc970_Seek(Unk_2384080* self, u32 wanted) {
    s64 position;
    if (reinterpret_cast<Unk_3cc970_Stream*>(self->field_58)->vf15(wanted, 0, &position) != 1)
        return 2;
    self->field_70 = position;
    self->field_74 = wanted - self->field_70;
    return 1;
}
// 0x71003cc970
u32 Unk_3cc970(void* a0, u64 data, bool a2) {
    Unk_2384080* self = static_cast<Unk_2384080*>(a0);
    u32 from = self->field_70;
    u32 size = self->field_68;
    u32 skip = self->field_74;
    self->field_82_3 = a2;
    self->field_70 = size + from;
    self->field_60 = reinterpret_cast<u8*>(data) + skip;
    self->field_68 = size - skip;
    self->field_6c = skip + from;
    u32 end = Unk_3cc970_IsLast(self) ? self->field_30 + self->field_2c : self->field_7c;
    if (end > self->field_70) {
        self->field_74 = 0;
        return 1;
    }
    self->field_68 += end - self->field_70;
    if (Unk_3cc970_IsLast(self)) {
        self->field_82_0 = 1;
        return 1;
    }
    if (Unk_3cc970_Seek(self, self->field_78) != 1)
        return 2;
    self->field_80++;
    if (Unk_3cc970_IsLast(self)) {
        Unk_2384080_Info info;
        self->field_58->vf5(&info);
        info.field_8 = 0;
        self->field_58->vf6(&info);
    }
    return 1;
}
