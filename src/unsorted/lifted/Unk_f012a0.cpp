// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_14aaec0_Parts;
struct Unk_239a418;
struct Unk_239a418_Allocator;
struct Unk_23c1b18;
struct Unk_23f4760;
struct Unk_27771c8;
struct Unk_59a4f0;
struct Unk_5cfaf0_Name;
struct Unk_e807f0;
struct Unk_e83430;
struct Unk_ea9e40;
template <typename>
struct Unk_239a418_Ref;
template <typename>
struct Unk_59bee0_Tag;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_27d9330_Data_0_8 {
    virtual void vf0();
};
struct Unk_27d9330_Data_0_10;
struct Unk_27d9330_Data_0 {
    u64 _0[0x1];
    Unk_27d9330_Data_0_8* field_8;
    Unk_27d9330_Data_0_10* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_27d9330_Data_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27d9330_Data_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_27d9330_Data_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_27d9330_Data_0, field_20, 0x20);
struct Unk_27d9330_Data_0_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x1a];
    void* field_d0;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_d0, 0xd0);
struct Unk_f012a0_Self {
    u64 _0[0xe5];
    u32 field_728;
};
PKMN_OFFSET_ASSERT(Unk_f012a0_Self, field_728, 0x728);
struct Unk_f04440_Self_70;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_f04440_Self_70* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
struct Unk_f04440_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_f04440_Self_70* vf3();
};
struct Unk_f04440_Self {
    u64 _0[0xe];
    Unk_f04440_Self_70* field_70;
};
PKMN_OFFSET_ASSERT(Unk_f04440_Self, field_70, 0x70);
struct Unk_f04440_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f04440_Self_70, field_48, 0x48);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23fa428;
struct Unk_f06560_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23fa428* vf2(u64, u64);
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
struct Unk_f06560_Arg2_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23fa428 {
    Unk_23fa428(void*);
    u64 _0[0x1];
    Unk_f06560_Arg1* field_8;
    Unk_23fa428* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_23fa428, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23fa428, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23fa428, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23fa428, field_20, 0x20);
struct Unk_f06560_Arg2_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f06560_Arg2_0, field_48, 0x48);
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_New, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_New, field_8, 0x8);
struct Unk_23c1a68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23c1a68, field_48, 0x48);
struct Unk_f07310_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_23c1a68* vf3();
};
struct Unk_f07310_Self_58;
struct Unk_f07310_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x48];
    Unk_f07310_Self_58* field_58;
    u8 _60[0x28];
    Unk_23c1a68* field_88;
};
PKMN_OFFSET_ASSERT(Unk_f07310_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f07310_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_f07310_Self, field_88, 0x88);
struct Unk_f07310_Self_58_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_f07310_Self_58_60;
struct Unk_f07310_Self_58 {
    u64 _0[0xc];
    Unk_f07310_Self_58_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f07310_Self_58, field_60, 0x60);
struct Unk_f07310_Self_58_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f07310_Self_58_60, field_48, 0x48);
struct Unk_239ca40;
struct Unk_23982a8;
struct Unk_f07620_Self_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f07620_Self_90;
struct Unk_f07620_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x78];
    void* field_88;
    Unk_f07620_Self_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_f07620_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f07620_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f07620_Self, field_90, 0x90);
struct Unk_f07620_Self_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f07620_Self_90, field_48, 0x48);
struct Unk_f095a0_Result;
struct Unk_f095a0_Self_68_60 {
    virtual Unk_f095a0_Result* vf0();
    u8 _8[0x8];
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_f095a0_Self_68_60, field_10, 0x10);
struct Unk_f095a0_Self_68;
struct Unk_f095a0_Self_78;
struct Unk_f095a0_Self {
    u64 _0[0xd];
    Unk_f095a0_Self_68* field_68;
    u8 _70[0x8];
    Unk_f095a0_Self_78* field_78;
    u32 field_80;
};
PKMN_OFFSET_ASSERT(Unk_f095a0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_f095a0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_f095a0_Self, field_80, 0x80);
struct Unk_f095a0_Self_68 {
    u64 _0[0xc];
    Unk_f095a0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f095a0_Self_68, field_60, 0x60);
struct Unk_f095a0_Self_78 {
    u32 _0[0x17d];
    s32 field_5f4;
};
PKMN_OFFSET_ASSERT(Unk_f095a0_Self_78, field_5f4, 0x5f4);
struct Unk_f095a0_Result {
    Unk_f095a0_Result* field_0;
};
PKMN_OFFSET_ASSERT(Unk_f095a0_Result, field_0, 0x0);
struct Unk_23f9b50 {
    static Unk_f095a0_Result* Unk_GetType();
};
struct Unk_f0b3d0_Self {
    u64 _0[0x20];
    u8 field_100[0x3c0];
    u64 field_4c0;
    u8 _4c8[0x108];
    u64 field_5d0;
    u64 field_5d8;
    u8 _5e0[0x8];
    u32 field_5e8;
};
PKMN_OFFSET_ASSERT(Unk_f0b3d0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_f0b3d0_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_f0b3d0_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_f0b3d0_Self, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_f0b3d0_Self, field_5e8, 0x5e8);
struct Unk_e84190_Result {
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
};
struct Unk_f0dab0_Local50_0;
struct Unk_f0dab0_Local50_18;
struct Unk_f0dab0_Local50 {
    Unk_f0dab0_Local50_0* field_0;
    u64 field_8;
    u64 field_10;
    Unk_f0dab0_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_f0dab0_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f0dab0_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f0dab0_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f0dab0_Local50, field_18, 0x18);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_f0dab0_Self_710_40;
struct Unk_f0dab0_Local50_0_60;
struct Unk_23fb3d0 {
    u64 _0[0xba];
    Unk_f0dab0_Self_710_40* field_5d0;
    Unk_f0dab0_Local50_0_60* field_5d8;
};
PKMN_OFFSET_ASSERT(Unk_23fb3d0, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_23fb3d0, field_5d8, 0x5d8);
struct Unk_f0dab0_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f0dab0_Self_710_40_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f0dab0_Local50_0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f0dab0_Local50_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_f0dab0_Self_710;
struct Unk_f0dab0_Self {
    u64 _0[0x17];
    u64 field_b8;
    u8 _c0[0x488];
    Unk_a7bb80_Views* field_548;
    u8 _550[0x1c0];
    Unk_f0dab0_Self_710* field_710;
};
PKMN_OFFSET_ASSERT(Unk_f0dab0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_f0dab0_Self, field_548, 0x548);
PKMN_OFFSET_ASSERT(Unk_f0dab0_Self, field_710, 0x710);
struct Unk_f0dab0_Self_710 {
    u64 _0[0x8];
    Unk_f0dab0_Self_710_40* field_40;
};
PKMN_OFFSET_ASSERT(Unk_f0dab0_Self_710, field_40, 0x40);
struct Unk_f0dab0_Local50_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_f0dab0_Local50_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f0dab0_Local50_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_f0dab0_Local50_0, field_60, 0x60);
struct Unk_f0dab0_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f0dab0_Local50_18, field_48, 0x48);
struct Unk_f0dab0_Self_710_40 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f0dab0_Self_710_40, field_48, 0x48);
struct Unk_f0dab0_Local50_0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f0dab0_Local50_0_60, field_48, 0x48);
struct Unk_14aad40_Result {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_14aad40_Result, field_58, 0x58);
struct Unk_f0f3e0_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f0f3e0_Self_8;
struct Unk_f0f3e0_Self_2b0;
struct Unk_23a0e68;
struct Unk_f0f3e0_Self {
    u64 _0[0x1];
    Unk_f0f3e0_Self_8* field_8;
    u8 _10[0x2a0];
    Unk_f0f3e0_Self_2b0* field_2b0;
    u8 _2b8[0x328];
    Unk_23a0e68* field_5e0;
    u8 _5e8[0x88];
    u8 field_670;
    u8 _671[0x17];
    u8 field_688[0x8];
};
PKMN_OFFSET_ASSERT(Unk_f0f3e0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f0f3e0_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_f0f3e0_Self, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_f0f3e0_Self, field_670, 0x670);
PKMN_OFFSET_ASSERT(Unk_f0f3e0_Self, field_688, 0x688);
struct Unk_f0f3e0_Self_8 {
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
    Unk_f0f3e0_Self_8* field_8;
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
struct Unk_f0f3e0_Self_5e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_23a0e68* vf3();
};
struct Unk_f0f3e0_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f0f3e0_Self_2b0, field_48, 0x48);
struct Unk_f10410_Self {
    u64 _0[0x20];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_f10410_Self, field_100, 0x100);
void Unk_eeb2b0(void*, u32);
extern Unk_27d9330_Data_0* Unk_27d9330;
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
void Unk_ea0fd0(u64, void*);
void Unk_ea9e40_call(const Unk_ea9e40*, void*);
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);
Unk_f07620_Self_90* Unk_b8b050(void*, void*, void*);
void Unk_5d99d0(Unk_239a418*, const Unk_239a418_Ref<Unk_23c1b18>&);
void Unk_59a4f0_setField40c(Unk_59a4f0*, f32);
void Unk_f09640(void*, u32);
extern const u32 Unk_1f27028[] __attribute__((visibility("hidden")));
void Unk_14e1a30(u64, bool);
Unk_e84190_Result* Unk_e84190(Unk_23f4760*, const u64&);
void Unk_1500c40(u64);
void Unk_e807f0_call(Unk_e807f0*, bool);
Unk_f0dab0_Local50 Unk_e7eb10(u64, u32);
void Unk_e80580(u64, bool, bool);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
void Unk_14ab040(u64, const u64&, bool);
void Unk_e83430_call(const Unk_e83430*, void*);

// 0x7100f012a0
bool Unk_f012a0(void* a0) {
    Unk_f012a0_Self* self = static_cast<Unk_f012a0_Self*>(a0);
    Unk_27d9330_Data_0* p0 = Unk_27d9330;
    Unk_27d9330_Data_0_8* p1 = p0->field_8;
    if (p1 != nullptr) {
        p1->vf0();
        p0->field_8 = nullptr;
        p0->field_10->vf3(p0->field_18, p0->field_20, 8);
        p0->field_18 = 0;
        p0->field_20 = 0;
        p0->field_10 = nullptr;
    }
    Unk_eeb2b0(Unk_24ba5a8->field_d0, self->field_728);
    return true;
}

// 0x7100f04440
Unk_f04440_Self_70* Unk_f04440(void* a0) {
    Unk_f04440_Self* self = static_cast<Unk_f04440_Self*>(a0);
    Unk_d0c0_String l0("State_ForcedWait");
    Unk_f04440_Self_70* p0 = self->field_70;
    Unk_f04440_Self_70* p1;
    if (p0 != nullptr) {
        Unk_f04440_Self_70* r0 = reinterpret_cast<Unk_f04440_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
        p1 = r0;
    } else {
        p1 = p0;
    }
    self->field_70 = l0.field_0;
    return p1;
}

// 0x7100f06560
Unk_23fa428* Unk_f06560(void*, void* a1, void* a2) {
    Unk_f06560_Arg1* p1_ = static_cast<Unk_f06560_Arg1*>(a1);
    Unk_f06560_Arg2_0** p2_ = static_cast<Unk_f06560_Arg2_0**>(a2);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23fa428* r1 = p1_->vf2(0xf0, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    Unk_f06560_Arg2_0* p0 = *p2_;
    Unk_f06560_Arg2_0* l0;
    l0 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f06560_Arg2_0_48*>(&p0->field_48)->vf2();
    }
    new (r1) Unk_23fa428(&l0);
    Unk_f06560_Arg2_0* p1 = l0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_f06560_Arg2_0_48*>(&p1->field_48)->vf3();
        l0 = nullptr;
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0xf0;
    r1->field_20 = 0x10;
    --r0->field_80;
    return r1;
}

// 0x7100f07310
Unk_23c1a68* Unk_f07310(void* a0) {
    Unk_f07310_Self* self = static_cast<Unk_f07310_Self*>(a0);
    Unk_New l0;
    Unk_23c1a68* r0 =
        (&l0)->Create<Unk_23c1a68>(static_cast<Unk_239a418_Allocator*>(self->field_8));
    if (r0 != nullptr) {
        reinterpret_cast<Unk_f07310_Self_88_48*>(&r0->field_48)->vf2();
    }
    Unk_23c1a68* p0 = self->field_88;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f07310_Self_88_48*>(&p0->field_48)->vf3();
        self->field_88 = nullptr;
    }
    self->field_88 = r0;
    Unk_f07310_Self_58_60* p1 = self->field_58->field_60;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_f07310_Self_58_60_48*>(&p1->field_48)->vf2();
    }
    l0.field_0 = 0;
    l0.field_8 = 0;
    Unk_ea0fd0(reinterpret_cast<u64>(p1), &l0);
    Unk_23c1a68* p2 = self->field_88;
    Unk_23c1a68* l1;
    l1 = p2;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_f07310_Self_88_48*>(&p2->field_48)->vf2();
    }
    Unk_ea9e40_call(reinterpret_cast<const Unk_ea9e40*>(&l1), &l0);
    Unk_23c1a68* p3 = l1;
    Unk_23c1a68* p4;
    if (p3 != nullptr) {
        Unk_23c1a68* r1 = reinterpret_cast<Unk_f07310_Self_88_48*>(&p3->field_48)->vf3();
        l1 = nullptr;
        p4 = r1;
    } else {
        p4 = p3;
    }
    if (p1 == nullptr) {
        return p4;
    }
    return reinterpret_cast<Unk_23c1a68*>(
        reinterpret_cast<Unk_f07310_Self_58_60_48*>(&p1->field_48)->vf3());
}

// 0x7100f07620
void Unk_f07620(void* a0) {
    Unk_f07620_Self* self = static_cast<Unk_f07620_Self*>(a0);
    void* p0 = self->field_88;
    Unk_f07620_Self_90* l0;
    Unk_239ca40* r0 = Unk_59bee0<Unk_239ca40>(static_cast<Unk_27771c8*>(p0),
                                              *reinterpret_cast<Unk_59bee0_Tag<Unk_239ca40>*>(&l0));
    Unk_239ca40* l1;
    l1 = r0;
    void* p1 = self->field_88;
    Unk_23982a8* r1 = Unk_59bee0<Unk_23982a8>(static_cast<Unk_27771c8*>(p1),
                                              *reinterpret_cast<Unk_59bee0_Tag<Unk_23982a8>*>(&l0));
    if (r1 != nullptr) {
        return;
    }
    void* p2 = self->field_8;
    void* p3 = self->field_88;
    Unk_f07620_Self_90* r2 = Unk_b8b050(&l0, p2, &l1);
    if (r2 != nullptr) {
        reinterpret_cast<Unk_f07620_Self_90_48*>(&r2->field_48)->vf2();
    }
    l0 = r2;
    Unk_5d99d0(static_cast<Unk_239a418*>(p3),
               *reinterpret_cast<Unk_239a418_Ref<Unk_23c1b18>*>(&l0));
    Unk_f07620_Self_90* p4 = l0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_f07620_Self_90_48*>(&p4->field_48)->vf3();
        l0 = nullptr;
    }
    if (r2 != nullptr) {
        reinterpret_cast<Unk_f07620_Self_90_48*>(&r2->field_48)->vf2();
    }
    Unk_f07620_Self_90* p5 = self->field_90;
    self->field_90 = r2;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_f07620_Self_90_48*>(&p5->field_48)->vf3();
    }
    Unk_f07620_Self_90* p6 = self->field_90;
    Unk_59a4f0_setField40c(reinterpret_cast<Unk_59a4f0*>(p6), 1.0f);
}

// 0x7100f095a0
bool Unk_f095a0(void* a0) {
    Unk_f095a0_Self* self = static_cast<Unk_f095a0_Self*>(a0);
    s32 v0 = self->field_78->field_5f4;
    if (v0 == 0xa) {
        return false;
    }
    Unk_f095a0_Self_68_60* p0 = self->field_68->field_60;
    Unk_f095a0_Result* r0 = p0->vf0();
    Unk_f095a0_Result* r1 = Unk_23f9b50::Unk_GetType();
    Unk_f095a0_Result* p1 = r0;
    for (;;) {
        if (p1 == r1) {
            break;
        }
        Unk_f095a0_Result* p2 = p1->field_0;
        p1 = p2;
    }
    p0->field_10 = Unk_1f27028[v0];
    Unk_f09640(self, v0);
    self->field_80 = 1;
    return true;
}

// 0x7100f0b3d0
void Unk_f0b3d0(void* a0) {
    Unk_f0b3d0_Self* self = static_cast<Unk_f0b3d0_Self*>(a0);
    self->field_5e8 = 0;
    Unk_14e1a30(self->field_5d0, 1);
    Unk_14e1a30(self->field_5d8, 1);
    void* p0 = self->field_100;
    u64 l0;
    l0 = 0x9cdab70b0d0f73aa;
    Unk_e84190_Result* r0 = Unk_e84190(static_cast<Unk_23f4760*>(p0), *&l0);
    if (r0 != nullptr) {
        r0->vf10();
    }
    u64 v0 = self->field_4c0;
    if (v0 != 0) {
        Unk_1500c40(v0);
    }
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self), false);
}

// 0x7100f0dab0
Unk_f0dab0_Local50_0* Unk_f0dab0(void* a0) {
    Unk_f0dab0_Self* self = static_cast<Unk_f0dab0_Self*>(a0);
    Unk_a7bb80_Views* p0 = self->field_548;
    Unk_f0dab0_Local50 l0;
    l0.field_0 = reinterpret_cast<Unk_f0dab0_Local50_0*>(0x753f74378b49da9c);
    l0.field_8 = reinterpret_cast<u64>("View_Top");
    l0.field_10 = 8;
    l0.field_18 = nullptr;
    Unk_23fb3d0* r0 = p0->Unk_a7bb80<Unk_23fb3d0>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_f0dab0_Local50_18* p1 = l0.field_18;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_f0dab0_Local50_18_48*>(&p1->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    Unk_f0dab0_Self_710_40* p2 = self->field_710->field_40;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_f0dab0_Self_710_40_48*>(&p2->field_48)->vf2();
        reinterpret_cast<Unk_f0dab0_Self_710_40_48*>(&p2->field_48)->vf2();
    }
    Unk_f0dab0_Self_710_40* p3 = r0->field_5d0;
    r0->field_5d0 = p2;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_f0dab0_Self_710_40_48*>(&p3->field_48)->vf3();
    }
    if (p2 != nullptr) {
        reinterpret_cast<Unk_f0dab0_Self_710_40_48*>(&p2->field_48)->vf3();
    }
    new (&l0) Unk_f0dab0_Local50(Unk_e7eb10(self->field_b8, 0));
    Unk_f0dab0_Local50_0_60* p4 = l0.field_0->field_60;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_f0dab0_Local50_0_60_48*>(&p4->field_48)->vf2();
        reinterpret_cast<Unk_f0dab0_Local50_0_60_48*>(&p4->field_48)->vf2();
    }
    Unk_f0dab0_Local50_0_60* p5 = r0->field_5d8;
    r0->field_5d8 = p4;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_f0dab0_Local50_0_60_48*>(&p5->field_48)->vf3();
    }
    if (p4 != nullptr) {
        reinterpret_cast<Unk_f0dab0_Local50_0_60_48*>(&p4->field_48)->vf3();
    }
    Unk_f0dab0_Local50_0* p6 = l0.field_0;
    if (p6 != nullptr) {
        u64 r1 = reinterpret_cast<Unk_f0dab0_Local50_0_48*>(&p6->field_48)->vf3();
        l0.field_0 = nullptr;
        return reinterpret_cast<Unk_f0dab0_Local50_0*>(r1);
    }
    return p6;
}

// 0x7100f0f3e0
Unk_23a0e68* Unk_f0f3e0(void* a0) {
    Unk_f0f3e0_Self* self = static_cast<Unk_f0f3e0_Self*>(a0);
    Unk_e80580(reinterpret_cast<u64>(self), 1, 1);
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self), false);
    u64 l0;
    l0 = 0x80a8e808288e407;
    Unk_14aad40_Result* r0 =
        Unk_14aad40(reinterpret_cast<const Unk_14aaec0_Parts*>(self->field_2b0), *&l0);
    r0->field_58 &= 0xfe;
    if (self->field_670 != 0) {
        Unk_f0f3e0_Self_2b0* p0 = self->field_2b0;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_f0f3e0_Self_2b0_48*>(&p0->field_48)->vf2();
            Unk_14ab040(reinterpret_cast<u64>(p0), *reinterpret_cast<u64*>(self->field_688), 0);
            reinterpret_cast<Unk_f0f3e0_Self_2b0_48*>(&p0->field_48)->vf3();
        } else {
            Unk_14ab040(0, *reinterpret_cast<u64*>(self->field_688), 0);
        }
        self->field_670 = 0;
    }
    Unk_f0f3e0_Self_8* p1 = self->field_8;
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(p1);
    ++r1->field_80;
    Unk_23a0e68* r2 = p1->vf2(0x80, 8);
    if (r2 == nullptr) {
        p1->vf23();
    }
    new (r2) Unk_23a0e68(0x40);
    r2->field_8 = p1;
    r2->field_10 = r2;
    r2->field_18 = 0x80;
    r2->field_20 = 8;
    --r1->field_80;
    if (r2 != nullptr) {
        reinterpret_cast<Unk_f0f3e0_Self_5e0_48*>(&r2->field_48)->vf2();
    }
    Unk_23a0e68* p2 = self->field_5e0;
    Unk_23a0e68* p3;
    if (p2 != nullptr) {
        Unk_23a0e68* r3 = reinterpret_cast<Unk_f0f3e0_Self_5e0_48*>(&p2->field_48)->vf3();
        self->field_5e0 = nullptr;
        p3 = r3;
    } else {
        p3 = p2;
    }
    self->field_5e0 = r2;
    return p3;
}

// 0x7100f10410
void Unk_f10410(void* a0) {
    Unk_f10410_Self* self = static_cast<Unk_f10410_Self*>(a0);
    void* p0 = self->field_100;
    u64 l0;
    l0 = 0xe7b7c6a875bf6a8;
    Unk_e83430_call(static_cast<const Unk_e83430*>(p0), &l0);
}
