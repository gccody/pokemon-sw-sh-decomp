// Scope: common
#include <pia/common/Unk_165e060.h>
#include <types.h>
struct Unk_240b460;
struct Unk_1047950_Self {
    u64 _0[0xd];
    u32 field_68;
    u8 _6c[0x4];
    u64 field_70;
    u64 field_78;
    u64 field_80;
};
struct Unk_1047950_Local38 {
    Unk_1047950_Local38() {}
    Unk_1047950_Local38(const Unk_1047950_Local38&);
    u64 field_0;
    u8 _8[0x8];
};
struct Unk_1047950_Local28_0;
struct Unk_1047950_Local28 {
    Unk_1047950_Local28() {}
    Unk_1047950_Local28(const Unk_1047950_Local28&);
    Unk_1047950_Local28_0* field_0;
};
struct Unk_1047950_Local28_0 {
    u64 _0[0x5];
    u64 field_28;
};
Unk_1047950_Local38 Unk_15b8d60();
Unk_1047950_Local28 Unk_1052c20(Unk_240b460*);
nn::pia::Unk_165e060 Unk_1749800(s64);
extern void* Unk_27f0358;

static inline bool Unk_1047950_Do(Unk_1047950_Self* self) {
    if (Unk_27f0358 == nullptr)
        return false;
    Unk_1047950_Local28 l2 = Unk_1052c20(static_cast<Unk_240b460*>(Unk_27f0358));
    if (l2.field_0 == nullptr)
        return false;
    const u64 v0 = l2.field_0->field_28;
    if (v0 == 0)
        return false;
    Unk_1749800(0x1f4);
    self->field_80 = v0;
    self->field_68 = 1;
    return true;
}

// 0x7101047950
bool Unk_1047950(void* a0) {
    Unk_1047950_Self* self = static_cast<Unk_1047950_Self*>(a0);
    *reinterpret_cast<u64*>(&self->field_68) = 0;
    self->field_70 = Unk_15b8d60().field_0;
    self->field_78 = Unk_15b8d60().field_0;
    self->field_80 = 0;
    return Unk_1047950_Do(self);
}
