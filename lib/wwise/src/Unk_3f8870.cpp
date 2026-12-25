// Scope: common
#include <types.h>
struct Unk_24df330_T {
    virtual void Unk_vf0();
    virtual void Unk_vf1();
    virtual u32 Unk_vf2(u64 a1, u32 a2, void* a3, bool* a4, s64* a5);
    virtual u32 Unk_vf3(u32 a1, u32 a2, void* a3, bool* a4, s64* a5);
};
extern Unk_24df330_T* Unk_24df330;
struct Unk_3f8870_Self {
    union {
        u64 field_0;
        u32 field_0_0;
    };
    u8 field_8[0x28];
    u32 field_30;
    u8 field_34_0 : 1;
    u8 field_34_1 : 1;
};
// 0x71003f8870
u32 Unk_3f8870(Unk_3f8870_Self* self, s64* a1) {
    bool some = true;
    void* flags = self->field_34_1 ? self->field_8 : nullptr;
    u32 result;
    if (self->field_34_0)
        result = Unk_24df330->Unk_vf2(self->field_0, self->field_30, flags, &some, a1);
    else
        result = Unk_24df330->Unk_vf3(self->field_0_0, self->field_30, flags, &some, a1);
    if (result == 1 && (*a1 > 0 || self->field_30 != 0) && some)
        return 1;
    return 2;
}
