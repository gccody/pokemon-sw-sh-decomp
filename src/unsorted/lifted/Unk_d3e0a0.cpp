// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <stdlib.h>
#include <types.h>

struct Unk_13575e0;
struct Unk_13facc0;
struct Unk_239a418;
struct Unk_239a498;
struct Unk_23dcdd0;
struct Unk_23ea498;
struct Unk_5b90b0;
struct Unk_5b9130;
struct Unk_5b9220_Motion;
struct Unk_5b9670;
struct Unk_b4c060;
struct Unk_cfa610_Model;
struct Unk_ea3d10;
template <typename>
struct Unk_2771620_Allocator;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
namespace std {
inline namespace __1 {
template <typename, typename>
struct vector;
}
}  // namespace std
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_d3e0a0_Local28_0;
struct Unk_d3e0a0_Local28 {
    Unk_d3e0a0_Local28() {}
    Unk_d3e0a0_Local28(const Unk_d3e0a0_Local28&);
    Unk_d3e0a0_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d3e0a0_Local28, field_0, 0x0);
struct Unk_d3e0a0_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_d3e0a0_Local40;
struct Unk_d3e0a0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_d3e0a0_Local40 vf2();
};
struct Unk_d3e0a0_Local40_0;
struct Unk_d3e0a0_Local40 {
    Unk_d3e0a0_Local40() {}
    Unk_d3e0a0_Local40(const Unk_d3e0a0_Local40&);
    Unk_d3e0a0_Local40_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d3e0a0_Local40, field_0, 0x0);
struct Unk_d3e0a0_Local40_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xf];
    void* field_78;
    u8 _80[0x10];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_d3e0a0_Local28_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d3e0a0_Local28_0, field_48, 0x48);
struct Unk_d3e0a0_Local40_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d3e0a0_Local40_0, field_48, 0x48);
struct Unk_d40770_Self_2b8_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d40770_Self_2b8_80_60 {
    virtual void* vf0();
};
struct Unk_d40770_S0 {
    u64 _0[0x3d];
    u64* field_1e8;
    u64* field_1f0;
    u64* field_1f8;
    u64 field_200;
};
PKMN_OFFSET_ASSERT(Unk_d40770_S0, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_d40770_S0, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_d40770_S0, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_d40770_S0, field_200, 0x200);
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_1b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d40770_Self_2b8;
struct Unk_d40770_Self {
    u64 _0[0x57];
    Unk_d40770_Self_2b8* field_2b8;
    u8 _2c0[0x3c1];
    bool field_681;
    u8 field_682;
};
PKMN_OFFSET_ASSERT(Unk_d40770_Self, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_d40770_Self, field_681, 0x681);
PKMN_OFFSET_ASSERT(Unk_d40770_Self, field_682, 0x682);
template <>
struct std::__1::vector<Unk_13facc0*, Unk_2771620_Allocator<Unk_13facc0*>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_d40770_Self_2b8_80;
struct Unk_d40770_Self_2b8 {
    u64 _0[0x10];
    Unk_d40770_Self_2b8_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_d40770_Self_2b8, field_80, 0x80);
struct Unk_d40770_Self_2b8_80 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_d40770_Self_2b8_80_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_d40770_Self_2b8_80, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_d40770_Self_2b8_80, field_60, 0x60);
struct Unk_24ba4e0_Data_0_1b8;
struct Unk_24ba4e0_Data_0_1f0;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x37];
    Unk_24ba4e0_Data_0_1b8* field_1b8;
    u8 _1c0[0x30];
    Unk_24ba4e0_Data_0_1f0* field_1f0;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1f0, 0x1f0);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
struct Unk_24ba4e0_Data_0_1b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1b8, field_48, 0x48);
struct Unk_5cbe20 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_2399268 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_5cbe20::Unk_GetType());
        return &type;
    }
};
struct Unk_27d6158_Data_0_b0_0_50 {
    virtual void* vf0();
};
struct Unk_27d6158_Data_0_b0_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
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
    virtual bool vf17();
    u8 _8[0x48];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0_b0_0, field_50, 0x50);
struct Unk_d42810_Self {
    u8 _0[0x6ae];
    u8 field_6ae;
};
PKMN_OFFSET_ASSERT(Unk_d42810_Self, field_6ae, 0x6ae);
struct Unk_27d6158_Data_0 {
    u64 _0[0x16];
    Unk_27d6158_Data_0_b0_0** field_b0;
    Unk_27d6158_Data_0_b0_0** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b8, 0xb8);
struct Unk_d42810_S0 {
    u64 _0[0x72];
    u64 field_390;
};
PKMN_OFFSET_ASSERT(Unk_d42810_S0, field_390, 0x390);
struct Unk_24ba4e0_Data_0_1f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_27d6178_Data_0 {
    u64 _0[0xd];
    u8 field_68;
};
PKMN_OFFSET_ASSERT(Unk_27d6178_Data_0, field_68, 0x68);
struct Unk_24ba4e0_Data_0_1f0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1f0, field_48, 0x48);
struct Unk_d46a20_Self_208_0;
struct Unk_d46a20_Self {
    u64 _0[0x41];
    Unk_d46a20_Self_208_0** field_208;
    Unk_d46a20_Self_208_0** field_210;
};
PKMN_OFFSET_ASSERT(Unk_d46a20_Self, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_d46a20_Self, field_210, 0x210);
struct Unk_d46a20_Self_208_0 {
    u64 _0[0xa];
    u8 field_50[0x8];
};
PKMN_OFFSET_ASSERT(Unk_d46a20_Self_208_0, field_50, 0x50);
struct Unk_d49840_Self_0 {
    u64 _0[0xf7];
    u64 field_7b8;
    u8 _7c0[0x24];
    u8 field_7e4;
    u8 _7e5[0x3];
    u32 field_7e8;
};
PKMN_OFFSET_ASSERT(Unk_d49840_Self_0, field_7b8, 0x7b8);
PKMN_OFFSET_ASSERT(Unk_d49840_Self_0, field_7e4, 0x7e4);
PKMN_OFFSET_ASSERT(Unk_d49840_Self_0, field_7e8, 0x7e8);
struct Unk_d49c90_Arg1_0 {
    float32x4_t field_0;
    float32x4_t field_10;
};
PKMN_OFFSET_ASSERT(Unk_d49c90_Arg1_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d49c90_Arg1_0, field_10, 0x10);
struct Unk_d49c90_S2;
struct Unk_d49c90_S1;
struct Unk_d49c90_S0 {
    u64 _0[0x24];
    Unk_d49c90_S2* field_120;
    Unk_d49c90_S1* field_128;
};
PKMN_OFFSET_ASSERT(Unk_d49c90_S0, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_d49c90_S0, field_128, 0x128);
struct Unk_d49c90_S1 {
    u64 _0[0x8];
    s32 field_40;
};
PKMN_OFFSET_ASSERT(Unk_d49c90_S1, field_40, 0x40);
struct Unk_d49c90_Self_8 {
    u64 _0[0x37];
    void* field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_d49c90_Self_8, field_1b8, 0x1b8);
struct Unk_d49c90_S2 {
    u64 _0[0xc];
    float32x4_t field_60;
    float32x4_t field_70;
    float32x4_t field_80;
    float32x4_t field_90;
    u8 _a0[0x118];
    void* field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_d49c90_S2, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_d49c90_S2, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_d49c90_S2, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_d49c90_S2, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_d49c90_S2, field_1b8, 0x1b8);
struct Unk_d49c90_Self {
    s32 field_0;
    u8 _4[0x4];
    Unk_d49c90_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_d49c90_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d49c90_Self, field_8, 0x8);
struct Unk_d49c90_S3 {
    u64 _0[0x1a];
    float32x4_t field_d0;
    u8 _e0[0x50];
};
PKMN_OFFSET_ASSERT(Unk_d49c90_S3, field_d0, 0xd0);
struct Unk_d49d60_Arg1_0 {
    float32x4_t field_0;
    float32x4_t field_10;
};
PKMN_OFFSET_ASSERT(Unk_d49d60_Arg1_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d49d60_Arg1_0, field_10, 0x10);
struct Unk_d49d60_S2;
struct Unk_d49d60_S1;
struct Unk_d49d60_S0 {
    u64 _0[0x24];
    Unk_d49d60_S2* field_120;
    Unk_d49d60_S1* field_128;
};
PKMN_OFFSET_ASSERT(Unk_d49d60_S0, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_d49d60_S0, field_128, 0x128);
struct Unk_d49d60_S1 {
    u64 _0[0x8];
    s32 field_40;
};
PKMN_OFFSET_ASSERT(Unk_d49d60_S1, field_40, 0x40);
struct Unk_d49d60_Self_8 {
    u64 _0[0x37];
    void* field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_d49d60_Self_8, field_1b8, 0x1b8);
struct Unk_d49d60_S2 {
    u64 _0[0xc];
    float32x4_t field_60;
    float32x4_t field_70;
    float32x4_t field_80;
    float32x4_t field_90;
    u8 _a0[0x118];
    void* field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_d49d60_S2, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_d49d60_S2, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_d49d60_S2, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_d49d60_S2, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_d49d60_S2, field_1b8, 0x1b8);
struct Unk_d49d60_Self {
    s32 field_0;
    u8 _4[0x4];
    Unk_d49d60_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_d49d60_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d49d60_Self, field_8, 0x8);
struct Unk_d49d60_S3 {
    u64 _0[0x1a];
    float32x4_t field_d0;
    u8 _e0[0x50];
};
PKMN_OFFSET_ASSERT(Unk_d49d60_S3, field_d0, 0xd0);
struct Unk_d4a120_Self_8_0_50 {
    virtual void* vf0();
};
struct Unk_d4a120_Self_8_0;
struct Unk_d4a120_Self {
    u64 _0[0x1];
    Unk_d4a120_Self_8_0** field_8;
    Unk_d4a120_Self_8_0** field_10;
};
PKMN_OFFSET_ASSERT(Unk_d4a120_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d4a120_Self, field_10, 0x10);
struct Unk_d4a120_Self_8_0 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_d4a120_Self_8_0, field_50, 0x50);
struct Unk_27effd0 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27f0240 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27effd0::Unk_GetType());
        return &type;
    }
};
struct Unk_23dcb30 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27f0240::Unk_GetType());
        return &type;
    }
};
struct Unk_23ea698 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dcb30::Unk_GetType());
        return &type;
    }
};
Unk_d3e0a0_Local28 Unk_b4c060_call(const Unk_b4c060*);
void Unk_b97e40(void*, void*, bool);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
void Unk_d10e30(void*, void*, u32, f32);
bool Unk_135a1a0(Unk_239a418*, u64);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u8 Unk_1f07ae0;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern u32 Unk_2771620;
extern u8 Unk_1f25008;
u32 Unk_d63270();
u64 Unk_d25c50();
struct Unk_27f0388 {
    static Unk_239a418_Type* Unk_GetType();
};
bool Unk_d5fcc0(void*, u32);
void Unk_d480f0(void*);
void Unk_c6ccb0(Unk_23dcdd0*, const u64&, bool, bool, bool);
void Unk_c6ceb0(Unk_23dcdd0*, const u64&);
extern Unk_27d6158_Data_0* Unk_27d6158;
extern u8 Unk_1f25020 __attribute__((visibility("hidden")));
void* Unk_ea3d10_getField70Ptr(Unk_ea3d10*);
bool Unk_13575e0_check(const Unk_13575e0*);
bool Unk_ea4760(const void*, u64);
extern void* Unk_24ba608;
extern Unk_27d6178_Data_0* Unk_27d6178;
template <class T0>
bool Unk_61a530(Unk_239a498*);
u64 Unk_5b9670_getField28(const Unk_5b9670*);
void* Unk_5b9660(void*);
u64 Unk_5b90c0(const Unk_5b90b0&);
u64 Unk_5b90f0(const Unk_5b90b0&);
bool Unk_5b9130_check(const Unk_5b9130*);
u64* Unk_5b9220(const Unk_5b9220_Motion&);
void Unk_612f70(Unk_cfa610_Model*, s32);
extern float32x4_t Unk_1f24840;
extern float32x4_t Unk_1f24830;

// 0x7100d3e0a0
u64 Unk_d3e0a0(void* a0, bool a1) {
    Unk_d3e0a0_Self* self = static_cast<Unk_d3e0a0_Self*>(a0);
    Unk_d3e0a0_Local28 l0 = Unk_b4c060_call(static_cast<const Unk_b4c060*>(Unk_24ba5a8->field_78));
    Unk_d3e0a0_Local28_0* p0 = l0.field_0;
    Unk_d3e0a0_Local28_0* l1;
    l1 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_d3e0a0_Local28_0_48*>(&p0->field_48)->vf2();
    }
    Unk_d3e0a0_Local40_0* l3;
    Unk_d3e0a0_Local40 l2 = self->vf2();
    Unk_d3e0a0_Local40_0* p1 = l2.field_0;
    l2.field_0 = nullptr;
    l3 = p1;
    Unk_b97e40(&l1, &l3, (a1 & 1) != 0);
    Unk_d3e0a0_Local40_0* p2 = l3;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_d3e0a0_Local40_0_48*>(&p2->field_48)->vf3();
        l3 = nullptr;
    }
    Unk_d3e0a0_Local40_0* p3 = l2.field_0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_d3e0a0_Local40_0_48*>(&p3->field_48)->vf3();
        l2.field_0 = nullptr;
    }
    Unk_d3e0a0_Local28_0* p4 = l1;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_d3e0a0_Local28_0_48*>(&p4->field_48)->vf3();
        l1 = nullptr;
    }
    Unk_d3e0a0_Local28_0* p5 = l0.field_0;
    if (p5 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_d3e0a0_Local28_0_48*>(&p5->field_48)->vf3();
    l0.field_0 = nullptr;
    return r0;
}

// 0x7100d40770
void Unk_d40770(void* a0, bool a1, f32 a2) {
    Unk_d40770_Self* self = static_cast<Unk_d40770_Self*>(a0);
    Unk_d10e30(self, &Unk_1f07ae0, 0x122, a2);
    Unk_d40770_Self_2b8* p0 = self->field_2b8;
    if (p0 == nullptr) {
        return;
    }
    Unk_d40770_Self_2b8_80* p1 = p0->field_80;
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_d40770_Self_2b8_80_48*>(&p1->field_48)->vf2();
    Unk_d40770_Self_2b8_80_60* p2 = p1->field_60;
    Unk_d40770_S0* p4;
    if (p2 != nullptr) {
        void* r0 = p2->vf0();
        Unk_239a418_Type* p3 = Unk_2399268::Unk_GetType();
        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), p3)) {
            p4 = nullptr;
        } else {
            p4 = reinterpret_cast<Unk_d40770_S0*>(reinterpret_cast<u8*>(p2) - 0x50);
        }
    } else {
        p4 = nullptr;
    }
    reinterpret_cast<Unk_d40770_Self_2b8_80_48*>(&p1->field_48)->vf3();
    if (p4 == nullptr) {
        return;
    }
    u64* p5 = p4->field_1e8;
    p4->field_1f0 = p5;
    if (!(a1 & 1)) {
        return;
    }
    Unk_24ba5a8_Data_0* p6 = Unk_24ba5a8;
    Unk_24ba5a8_Data_0_90* p7 = p6->field_90;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p7->field_48)->vf2();
    }
    Unk_24ba4e0_Data_0* p8 = Unk_24ba4e0;
    Unk_24ba4e0_Data_0_1b8* p9 = p8->field_1b8;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1b8_48*>(&p9->field_48)->vf2();
    }
    if (p7 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p7->field_48)->vf3();
    }
    bool r1 = Unk_135a1a0(reinterpret_cast<Unk_239a418*>(p9), 0x903b22367526a53c);
    self->field_681 = r1;
    if (r1 && self->field_682 == 0) {
        u64* p10 = p4->field_1f0;
        u64* p11 = p4->field_1f8;
        if (p10 != p11) {
            u64 v0 = p4->field_200;
            u32 v1 = Unk_2771620;
            Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{v1});
            u64 v2 = r2->field_80;
            if (v2 >= 0x10) {
                abort();
            }
            reinterpret_cast<u64*>(r2)[v2] = v0;
            u64 v3 = r2->field_80;
            r2->field_80 = v3 + 1;
            *p10 = 0x7abdda2367dcab90;
            u64 v4 = r2->field_80;
            r2->field_80 = v4 - 1;
            u64* p12 = p4->field_1f0;
            p4->field_1f0 = p12 + 1;
        } else {
            reinterpret_cast<std::__1::vector<Unk_13facc0*, Unk_2771620_Allocator<Unk_13facc0*>>*>(
                &p4->field_1e8)
                ->__push_back_slow_path<Unk_13facc0* const&>(
                    *reinterpret_cast<Unk_13facc0* const*>(&Unk_1f25008));
        }
    }
    if (p9 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_24ba4e0_Data_0_1b8_48*>(&p9->field_48)->vf3();
}

// 0x7100d42810
void Unk_d42810(void* a0) {
    Unk_d42810_Self* self = static_cast<Unk_d42810_Self*>(a0);
    u32 r0 = Unk_d63270();
    if (r0 != 6) {
        u64 r1 = Unk_d25c50();
        Unk_27d6158_Data_0* p0 = Unk_27d6158;
        Unk_27d6158_Data_0_b0_0** p1 = p0->field_b0;
        Unk_27d6158_Data_0_b0_0** p2 = p0->field_b8;
        Unk_27d6158_Data_0_b0_0** p3 = p1;
        Unk_27d6158_Data_0_b0_0_50* p4;
        for (;;) {
            if (p3 == p2) {
                return;
            }
            p4 = reinterpret_cast<Unk_27d6158_Data_0_b0_0_50*>(&(*p3)->field_50);
            void* r2 = p4->vf0();
            void* r3 = Unk_27f0388::Unk_GetType();
            if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r2),
                           static_cast<Unk_239a418_Type*>(r3)) &&
                r1 ==
                    reinterpret_cast<Unk_d42810_S0*>(reinterpret_cast<u8*>(p4) - 0x50)->field_390) {
                if (!(*p3)->vf17()) {
                    break;
                }
                p3 = p3 + 1;
            } else {
                p3 = p3 + 1;
            }
        }
        if (Unk_d5fcc0(reinterpret_cast<u8*>(p4) - 0x50, r0)) {
            Unk_d480f0(self);
            if (self->field_6ae != 0) {
                return;
            }
            Unk_c6ccb0(reinterpret_cast<Unk_23dcdd0*>(self), *reinterpret_cast<u64*>(&Unk_1f25020),
                       true, false, false);
            self->field_6ae = 1;
            return;
        }
    }
    if (self->field_6ae == 0) {
        return;
    }
    Unk_c6ceb0(reinterpret_cast<Unk_23dcdd0*>(self), *reinterpret_cast<u64*>(&Unk_1f25020));
    self->field_6ae = 0;
}

// 0x7100d45ab0
bool Unk_d45ab0(u64) {
    void* r0 = Unk_ea3d10_getField70Ptr(static_cast<Unk_ea3d10*>(Unk_24ba608));
    Unk_24ba4e0_Data_0_1f0* p0 = Unk_24ba4e0->field_1f0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1f0_48*>(&p0->field_48)->vf2();
    }
    u64 v0;
    if (Unk_27d6178->field_68 != 0) {
        v0 = Unk_13575e0_check(reinterpret_cast<const Unk_13575e0*>(p0)) ? 0x1200000000
                                                                         : 0x200000080;
    } else {
        v0 = 0x1200000000;
    }
    bool r1 = Unk_ea4760(static_cast<const void*>(r0), v0);
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1f0_48*>(&p0->field_48)->vf3();
        return r1;
    }
    return r1;
}

// 0x7100d46a20
bool Unk_d46a20(void* a0) {
    Unk_d46a20_Self* self = static_cast<Unk_d46a20_Self*>(a0);
    Unk_d46a20_Self_208_0** p0 = self->field_208;
    Unk_d46a20_Self_208_0** p1 = self->field_210;
    Unk_d46a20_Self_208_0** p2 = p0;
    while (p2 != p1) {
        if (Unk_61a530<Unk_23ea498>(reinterpret_cast<Unk_239a498*>((*p2)->field_50))) {
            return true;
        }
        p2 = p2 + 1;
    }
    return false;
}

// 0x7100d49840
void Unk_d49840(void* a0, void* a1) {
    Unk_d49840_Self_0** self = static_cast<Unk_d49840_Self_0**>(a0);
    Unk_d49840_Self_0* p0 = *self;
    if (Unk_5b9670_getField28(static_cast<const Unk_5b9670*>(a1)) >> 0x20 != 0) {
        return;
    }
    void* r0 = Unk_5b9660(a1);
    u64 l0;
    l0 = Unk_5b90c0(*static_cast<Unk_5b90b0*>(r0));
    u64 l1;
    l1 = Unk_5b90f0(*static_cast<Unk_5b90b0*>(r0));
    if (Unk_5b9130_check(reinterpret_cast<const Unk_5b9130*>(&l1))) {
        ++p0->field_7e8;
    } else {
        p0->field_7b8 = l1;
    }
    if (*Unk_5b9220(*reinterpret_cast<Unk_5b9220_Motion*>(&l0)) != 0x1e8feca2c92abf7b) {
        return;
    }
    p0->field_7e4 = 1;
}

// 0x7100d49c90
bool Unk_d49c90(void* a0, void* a1) {
    Unk_d49c90_Self* self = static_cast<Unk_d49c90_Self*>(a0);
    Unk_d49c90_Arg1_0** p1_ = static_cast<Unk_d49c90_Arg1_0**>(a1);
    Unk_d49c90_Arg1_0* p0 = *p1_;
    s32 v0 = self->field_0;
    Unk_d49c90_S0* p1 = &static_cast<Unk_d49c90_S0*>(self->field_8->field_1b8)[v0];
    Unk_d49c90_Self_8* p2 = self->field_8;
    Unk_d49c90_S1* p3 = p1->field_128;
    Unk_d49c90_S2* p4 = p1->field_120;
    s32 v1 = p3->field_40;
    Unk_612f70(reinterpret_cast<Unk_cfa610_Model*>(p4), v1);
    void* p5 = p4->field_1b8;
    float32x4_t v2 = static_cast<Unk_d49c90_S3*>(p5)[v1].field_d0;
    float32x4_t v3 = p4->field_60;
    float32x4_t v4 = p4->field_70;
    float32x4_t v5 = p4->field_80;
    float32x4_t v6 = p4->field_90;
    float32x4_t v7 =
        v6 + vfmaq_laneq_f32(vfmaq_laneq_f32(v3 * vdupq_laneq_f32(v2, 0), v4, v2, 1), v5, v2, 2);
    float32x4_t v8 = Unk_1f24840;
    p0->field_0 = v7 + v8;
    float32x4_t v9 = Unk_1f24830;
    p0->field_10 = v7 + v9;
    return true;
}

// 0x7100d49d60
bool Unk_d49d60(void* a0, void* a1) {
    Unk_d49d60_Self* self = static_cast<Unk_d49d60_Self*>(a0);
    Unk_d49d60_Arg1_0** p1_ = static_cast<Unk_d49d60_Arg1_0**>(a1);
    Unk_d49d60_Arg1_0* p0 = *p1_;
    s32 v0 = self->field_0;
    Unk_d49d60_S0* p1 = &static_cast<Unk_d49d60_S0*>(self->field_8->field_1b8)[v0];
    Unk_d49d60_Self_8* p2 = self->field_8;
    Unk_d49d60_S1* p3 = p1->field_128;
    Unk_d49d60_S2* p4 = p1->field_120;
    s32 v1 = p3->field_40;
    Unk_612f70(reinterpret_cast<Unk_cfa610_Model*>(p4), v1);
    void* p5 = p4->field_1b8;
    float32x4_t v2 = static_cast<Unk_d49d60_S3*>(p5)[v1].field_d0;
    float32x4_t v3 = p4->field_60;
    float32x4_t v4 = p4->field_70;
    float32x4_t v5 = p4->field_80;
    float32x4_t v6 = p4->field_90;
    float32x4_t v7 =
        v6 + vfmaq_laneq_f32(vfmaq_laneq_f32(v3 * vdupq_laneq_f32(v2, 0), v4, v2, 1), v5, v2, 2);
    float32x4_t v8 = Unk_1f24840;
    p0->field_0 = v7 + v8;
    float32x4_t v9 = Unk_1f24830;
    p0->field_10 = v7 + v9;
    return true;
}

// 0x7100d4a120
u64 Unk_d4a120(void* a0) {
    Unk_d4a120_Self* self = static_cast<Unk_d4a120_Self*>(a0);
    Unk_d4a120_Self_8_0** p0 = self->field_8;
    Unk_d4a120_Self_8_0** p1 = self->field_10;
    Unk_d4a120_Self_8_0** p2 = p0;
    Unk_d4a120_Self_8_0_50* p4;
    void* r0;
    Unk_239a418_Type* p5;
    do {
        if (p2 == p1) {
            return 0;
        }
        Unk_d4a120_Self_8_0* p3 = *p2;
        p4 = reinterpret_cast<Unk_d4a120_Self_8_0_50*>(&p3->field_50);
        r0 = p4->vf0();
        p5 = Unk_23ea698::Unk_GetType();
        p2 = p2 + 1;
    } while (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), p5));
    return reinterpret_cast<u64>(reinterpret_cast<u8*>(p4) - 0x50);
}
