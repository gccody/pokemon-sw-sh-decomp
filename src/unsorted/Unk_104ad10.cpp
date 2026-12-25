// Scope: common
#include <types.h>
struct Unk_104ad10_Source;
struct Unk_104ad10_Result;
struct Unk_104ad10_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_104ad10_Result* vf2();
};
struct Unk_104ad10_Result {
    u32 field_0;
    u16 field_4;
    u8 field_6;
    u8 field_7;
    u16 field_8;
};
struct Unk_104ad10_Return {
    u64 field_0;
    u64 field_8;
};

// 0x710104ad10
Unk_104ad10_Return Unk_104ad10(Unk_104ad10_Source* a0) {
    Unk_104ad10_Self* self = reinterpret_cast<Unk_104ad10_Self*>(a0);
    Unk_104ad10_Result* r0 = self->vf2();
    u64 v6;
    u64 v7;
    u64 v8;
    u64 v9;
    u64 v5;
    if (r0 != nullptr) {
        u8 v2 = r0->field_7;
        u16 v0 = r0->field_4;
        u32 v3 = r0->field_0;
        u16 v4 = r0->field_8;
        v5 = v4;
        u8 v1 = r0->field_6;
        v6 = static_cast<u64>(v2) << 0x38;
        v9 = static_cast<u64>(v1) << 0x30;
        v8 = v3;
        v7 = static_cast<u64>(v0) << 0x20;
    } else {
        v7 = 0;
        v9 = 0;
        v8 = 0;
        v5 = 0;
        v6 = 0;
    }
    return {v8 | v9 | v7 | v6, v5};
}
