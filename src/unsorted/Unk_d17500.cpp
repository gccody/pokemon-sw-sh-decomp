// Scope: common
#include <types.h>
struct Unk_136b780;
struct Unk_24ba4e0_Data_0_1e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_136b780_Result {
    u64 _0[0x11];
    s64 field_88;
};
PKMN_OFFSET_ASSERT(Unk_136b780_Result, field_88, 0x88);
struct Unk_24ba4e0_Data_0_1e8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3d];
    Unk_24ba4e0_Data_0_1e8* field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1e8, 0x1e8);
struct Unk_24ba4e0_Data_0_1e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1e8, field_48, 0x48);
Unk_136b780_Result* Unk_136b780_getField60Ptr(Unk_136b780*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7100d17500
void Unk_d17500(void* a0, u64 a1) {
    u32* self = static_cast<u32*>(a0);
    Unk_24ba4e0_Data_0_1e8* p0;
    s64 v0;
    s64 v1;
    u32 v2;
    if (a1 != 0x996c123d20b92166 && a1 != 0xb4203261947a0eaa && a1 != 0x996c133d20b92319) {
        return;
    }
    p0 = Unk_24ba4e0->field_1e8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p0->field_48)->vf2();
    }
    v0 = Unk_136b780_getField60Ptr(reinterpret_cast<Unk_136b780*>(p0))->field_88;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p0->field_48)->vf3();
    }
    switch (static_cast<u64>(v0)) {
        case 0xeccce1e75b698c:
        case 0xe2245280da0995c0:
            *self = 0;
            break;
        case 0xeccde1e75b6b3f:
        case 0xe2245380da099773:
            *self = 1;
            break;
        case 0xeccee1e75b6cf2:
        case 0xe2245480da099926:
            *self = 2;
            break;
        case 0xeccfe1e75b6ea5:
        case 0xe2245580da099ad9:
            *self = 3;
            break;
    }
}
