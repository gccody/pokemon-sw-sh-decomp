// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_67bdc0;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_d7f1c0_Local140_e8;
struct Unk_d7f1c0_Local140 {
    u32 field_0;
    u32 field_4;
    u8 _8[0x8];
    u8 field_10[0x90];
    u8 field_a0;
    u8 _a1[0x2];
    bool field_a3;
    u8 field_a4;
    bool field_a5;
    u8 _a6[0x2];
    u32 field_a8;
    u8 _ac[0x4];
    u64 field_b0;
    u8 _b8[0x8];
    u64 field_c0;
    u64 field_c8;
    u64 field_d0;
    u64 field_d8;
    u64 field_e0;
    Unk_d7f1c0_Local140_e8* field_e8;
    bool field_f0;
    u8 _f1[0xf];
};
PKMN_OFFSET_ASSERT(Unk_d7f1c0_Local140, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d7f1c0_Local140, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_d7f1c0_Local140, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d7f1c0_Local140, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_d7f1c0_Local140, field_a3, 0xa3);
PKMN_OFFSET_ASSERT(Unk_d7f1c0_Local140, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_d7f1c0_Local140, field_a5, 0xa5);
PKMN_OFFSET_ASSERT(Unk_d7f1c0_Local140, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_d7f1c0_Local140, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_d7f1c0_Local140, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_d7f1c0_Local140, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_d7f1c0_Local140, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_d7f1c0_Local140, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_d7f1c0_Local140, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_d7f1c0_Local140, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_d7f1c0_Local140, field_f0, 0xf0);
struct Unk_c60e50 {
    Unk_c60e50();
};
struct Unk_d7f1c0_Local140_e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d7f1c0_Local140_e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d7f1c0_Local140_e8, field_48, 0x48);
struct Unk_d7f1c0_S0 {
    u64 _0[0x3];
};
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d81a20_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_b8_1d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0_b8;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
    u8 _98[0x20];
    Unk_24ba5a8_Data_0_b8* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_b8, 0xb8);
struct Unk_d81a20_Local38_0;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x37];
    Unk_d81a20_Local38_0* field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1b8, 0x1b8);
struct Unk_24ba5a8_Data_0_b8_1d8;
struct Unk_24ba5a8_Data_0_b8 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x188];
    Unk_24ba5a8_Data_0_b8_1d8* field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8, field_1d8, 0x1d8);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
struct Unk_d81a20_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d81a20_Local38_0, field_48, 0x48);
struct Unk_24ba5a8_Data_0_b8_1d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8_1d8, field_48, 0x48);
struct Unk_d81a20_Self {
    u64 _0[0x12];
    u32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_d81a20_Self, field_90, 0x90);
struct Unk_23a0e68;
struct Unk_d84080_Self {
    u32 field_0;
    u8 _4[0x4];
    Unk_23a0e68* field_8;
    u32 field_10;
    bool field_14;
    u8 _15[0x3];
    u32 field_18;
    u32 field_1c;
};
PKMN_OFFSET_ASSERT(Unk_d84080_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d84080_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d84080_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d84080_Self, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_d84080_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_d84080_Self, field_1c, 0x1c);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_d84080_Arg3 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23a0e68* vf2(u64, u64);
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
};
struct Unk_23a0e68 {
    Unk_23a0e68(u32);
    u64 _0[0x1];
    Unk_d84080_Arg3* field_8;
    Unk_23a0e68* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_48, 0x48);
struct Unk_d84080_Self_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_23a0e68* vf3();
};
struct Unk_d84210_Self {
    u64 _0[0x12];
    void* field_90;
    u32 field_98;
    u8 field_9c;
    u8 _9d[0x13];
    void* field_b0;
    u64 field_b8;
    s32 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_d84210_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_d84210_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_d84210_Self, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_d84210_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_d84210_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_d84210_Self, field_c0, 0xc0);
struct Unk_23f4e40_0 {
    virtual ~Unk_23f4e40_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    u8 _8[0x40];
};
struct Unk_23f4e40_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f4e40_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f4e40 : Unk_23f4e40_0, Unk_23f4e40_48, Unk_23f4e40_50 {
    ~Unk_23f4e40();
    Unk_23f4e40();
    u8 _58[0x30];
};
struct Unk_23edf00 : Unk_23f4e40 {
    ~Unk_23edf00();
    Unk_23edf00();
    u32 field_88;
    bool field_8c;
};
PKMN_OFFSET_ASSERT(Unk_23edf00, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23edf00, field_8c, 0x8c);
extern "C" void* memcpy(void*, const void*, unsigned long);
Unk_d7f1c0_S0 Unk_d7eea0(void*);
u64 Unk_d25c50();
u32 Unk_13fba40(void*, void*, void*);
void Unk_c43ed0(u64, u32, u32, u32);
void Unk_d81e20(void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern u64 Unk_24ba638;
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
Unk_23a0e68* Unk_67be60_call(Unk_23a0e68*, const u16*);
extern u32 Unk_2771620;
u32 Unk_67bdc0_getField7a(const Unk_67bdc0*);
void Unk_767570(void*, void*);

// 0x7100d7f1c0
Unk_d7f1c0_S0 Unk_d7f1c0(u32 a0, void* a1) {
    Unk_d7f1c0_S0 result;
    Unk_d7f1c0_Local140 l0;
    *reinterpret_cast<u64*>(&l0) = 0;
    new (reinterpret_cast<Unk_c60e50*>(l0.field_10)) Unk_c60e50();
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(&l0) + 0xa1) = 0x101;
    l0.field_c0 = 0;
    l0.field_c8 = 0;
    l0.field_a8 = static_cast<u32>(-1);
    l0.field_b0 = 0xcbf29ce484222645;
    l0.field_d0 = 0xcbf29ce484222645;
    l0.field_d8 = reinterpret_cast<u64>("");
    l0.field_e0 = 0;
    l0.field_a3 = false;
    l0.field_a5 = false;
    l0.field_f0 = false;
    l0.field_e8 = nullptr;
    l0.field_0 = a0;
    l0.field_4 = 2;
    memcpy(reinterpret_cast<Unk_c60e50*>(l0.field_10), static_cast<const void*>(a1), 0x90);
    l0.field_a0 = 1;
    l0.field_a4 = 1;
    new (&result) Unk_d7f1c0_S0(Unk_d7eea0(&l0));
    Unk_d7f1c0_Local140_e8* p0 = l0.field_e8;
    if (p0 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_d7f1c0_Local140_e8_48*>(&p0->field_48)->vf3();
    l0.field_e8 = nullptr;
    return result;
}

// 0x7100d81a20
u32 Unk_d81a20(void* a0) {
    Unk_d81a20_Self* self = static_cast<Unk_d81a20_Self*>(a0);
    Unk_24ba5a8_Data_0_90* p0 = Unk_24ba5a8->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf2();
    }
    Unk_d81a20_Local38_0* p1 = Unk_24ba4e0->field_1b8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_d81a20_Local38_0_48*>(&p1->field_48)->vf2();
    }
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf3();
    }
    Unk_24ba5a8_Data_0_b8* p2 = Unk_24ba5a8->field_b8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_b8_48*>(&p2->field_48)->vf2();
    }
    Unk_24ba5a8_Data_0_b8_1d8* p3 = p2->field_1d8;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_b8_1d8_48*>(&p3->field_48)->vf2();
    }
    reinterpret_cast<Unk_24ba5a8_Data_0_b8_48*>(&p2->field_48)->vf3();
    u32 v0 = self->field_90;
    Unk_d81a20_Local38_0* l0;
    l0 = p1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_d81a20_Local38_0_48*>(&p1->field_48)->vf2();
    }
    u64 l1;
    l1 = Unk_d25c50();
    u32 r0 = Unk_13fba40(p3, &l0, &l1);
    Unk_d81a20_Local38_0* p4 = l0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_d81a20_Local38_0_48*>(&p4->field_48)->vf3();
        l0 = nullptr;
    }
    u32 v1;
    u64 v3;
    u32 v4;
    switch (r0 == 1 ? 2 : v0) {
        case 2:
        case 5:
        case 6:
        case 7:
        case 8: {
            v1 = 8;
            break;
        }
        case 1: {
            u64 v2 = Unk_24ba638;
            v3 = v2;
            v4 = 8;
            Unk_c43ed0(v3, 0, 0, v4);
            v1 = 7;
            break;
        }
        case 3: {
            Unk_d81e20(self);
            v1 = 7;
            break;
        }
        default: {
            u64 v5 = Unk_24ba638;
            v3 = v5;
            v4 = 2;
            Unk_c43ed0(v3, 0, 0, v4);
            v1 = 7;
            break;
        }
        case 9: {
            Unk_c43ed0(Unk_24ba638, 0, 1, 1);
            v1 = 7;
            break;
        }
    }
    if (p3 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_b8_1d8_48*>(&p3->field_48)->vf3();
    }
    if (p1 == nullptr) {
        return v1;
    }
    reinterpret_cast<Unk_d81a20_Local38_0_48*>(&p1->field_48)->vf3();
    return v1;
}

// 0x7100d84080
Unk_23a0e68* Unk_d84080(void* a0, u32 a1, u32 a2, void* a3, u64 a4) {
    Unk_d84080_Self* self = static_cast<Unk_d84080_Self*>(a0);
    Unk_d84080_Arg3* p3_ = static_cast<Unk_d84080_Arg3*>(a3);
    self->field_0 = 3;
    self->field_10 = 0;
    self->field_14 = false;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p3_);
    ++r0->field_80;
    Unk_23a0e68* r1 = p3_->vf2(0x80, 8);
    if (r1 == nullptr) {
        p3_->vf23();
    }
    new (r1) Unk_23a0e68(0xd);
    r1->field_8 = p3_;
    r1->field_10 = r1;
    r1->field_18 = 0x80;
    r1->field_20 = 8;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_d84080_Self_8_48*>(&r1->field_48)->vf2();
    }
    Unk_23a0e68* p0 = self->field_8;
    Unk_23a0e68* p1;
    if (p0 != nullptr) {
        Unk_23a0e68* r2 = reinterpret_cast<Unk_d84080_Self_8_48*>(&p0->field_48)->vf3();
        self->field_8 = nullptr;
        p1 = r2;
    } else {
        p1 = p0;
    }
    self->field_8 = r1;
    Unk_23a0e68* p2;
    if (a4 != 0) {
        Unk_23a0e68* r3 = Unk_67be60_call(r1, reinterpret_cast<const u16*>(a4));
        p2 = r3;
    } else {
        p2 = p1;
    }
    self->field_18 = a1;
    self->field_1c = a2;
    return p2;
}

// 0x7100d84210
void Unk_d84210(void* a0) {
    Unk_d84210_Self* self = static_cast<Unk_d84210_Self*>(a0);
    u32 v1;
    if (self->field_98 == 1) {
        u8 v0 = self->field_9c;
        if (v0 != 0) {
            u32 r0 = Unk_67bdc0_getField7a(static_cast<const Unk_67bdc0*>(self->field_90));
            v1 = r0 != 0;
        } else {
            v1 = v0;
        }
    } else {
        v1 = 0;
    }
    u64 v2 = self->field_b8;
    if (v2 != 0) {
        reinterpret_cast<u64*>(reinterpret_cast<u8*>(reinterpret_cast<void*>(v2)) +
                               0x2c0)[self->field_c0] = static_cast<u64>(v1);
    }
    if (v1 == 0) {
        return;
    }
    Unk_767570(self->field_b0, self->field_90);
}

// 0x7100d843f0
Unk_23edf00::Unk_23edf00() : Unk_23f4e40() {
    field_88 = 0;
    field_8c = false;
}
