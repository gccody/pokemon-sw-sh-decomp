// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>
#include <new>

struct Unk_179cdf0_Self;
struct Unk_686e50;
struct Unk_686e70;
struct Unk_686fa0;
struct Unk_687080;
struct Unk_687290;
struct Unk_6872a0;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_67a830_Arg2 {
    u32 field_0;
    u8 _4[0x14];
    u8 field_18;
};
PKMN_OFFSET_ASSERT(Unk_67a830_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_67a830_Arg2, field_18, 0x18);
struct Unk_67a830_Self_28;
struct Unk_67a830_Self {
    u64 _0[0x1];
    u16 field_8;
    u8 _a[0x1e];
    Unk_67a830_Self_28* field_28;
};
PKMN_OFFSET_ASSERT(Unk_67a830_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_67a830_Self, field_28, 0x28);
struct Unk_67a830_Self_28 {
    u32 field_0;
    u8 field_4[0x8];
};
PKMN_OFFSET_ASSERT(Unk_67a830_Self_28, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_67a830_Self_28, field_4, 0x4);
struct Unk_67a830_S0 {
    u32 _0[0x5];
    u32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_67a830_S0, field_14, 0x14);
struct Unk_67c970_Self {
    u64 _0[0x1];
    u64 field_8;
    u8 field_10[0x28];
    u64 field_38;
    u32 field_40;
    u8 _44[0xc];
    u32 field_50;
    u32 field_54;
    u64 field_58;
    u64 field_60;
    const char* field_68;
    u8 field_70[0x18];
    u32 field_88;
    u8 _8c[0x4];
    u64 field_90;
    u64 field_98;
    u8 _a0[0x18];
    u64 field_b8;
    u8 field_c0[0x80];
    u8 field_140[0x80];
    u8 field_1c0;
};
PKMN_OFFSET_ASSERT(Unk_67c970_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_67c970_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_67c970_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_67c970_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_67c970_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_67c970_Self, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_67c970_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_67c970_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_67c970_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_67c970_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_67c970_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_67c970_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_67c970_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_67c970_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_67c970_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_67c970_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_67c970_Self, field_1c0, 0x1c0);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378() {}
};
struct Unk_236d638 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d638() {}
};
struct Unk_23a0ed0_0 {
    virtual ~Unk_23a0ed0_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x40];
};
struct Unk_23a0ed0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_23f4660_Name;
struct Unk_23a0ed0 : Unk_23a0ed0_0, Unk_23a0ed0_48 {
    ~Unk_23a0ed0();
    void Unk_67ca70(const Unk_23f4660_Name&);
    Unk_23a0ed0() {}
};
struct Unk_239bb58_0 {
    virtual ~Unk_239bb58_0() {}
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
    u8 _8[0x40];
};
struct Unk_239bb58_48 {
    virtual ~Unk_239bb58_48() {}
    virtual void vf4();
    virtual void vf5();
    virtual void vf2();
    virtual void vf6();
};
struct Unk_239bb58_50 {
    virtual void vf6();
    virtual ~Unk_239bb58_50() {}
};
struct Unk_239bb58 : Unk_239bb58_0, Unk_239bb58_48, Unk_239bb58_50 {
    ~Unk_239bb58();
    u8 _58[0x58];
};
struct Unk_683fc0_Self_b0;
struct Unk_683fc0_Self_c0;
struct Unk_683fc0_Self_c8;
struct Unk_683fc0_Self_290;
struct Unk_683fc0_Self_2b0;
struct Unk_683fc0_Self_2b8;
struct Unk_683fc0_Self_318;
struct Unk_683fc0_Self_328;
struct Unk_683fc0_Self_330;
struct Unk_683fc0_Self_350;
struct Unk_23a1288 : Unk_239bb58 {
    ~Unk_23a1288();
    static void operator delete(void*) {}
    Unk_683fc0_Self_b0* field_b0;
    u8 field_b8;
    u8 _b9[0x7];
    Unk_683fc0_Self_c0* field_c0;
    Unk_683fc0_Self_c8* field_c8;
    u64 field_d0;
    u64 field_d8;
    u8 field_e0[0x1a8];
    void* field_288;
    Unk_683fc0_Self_290* field_290;
    u64 field_298;
    u64 field_2a0;
    u32 field_2a8;
    u8 _2ac[0x4];
    Unk_683fc0_Self_2b0* field_2b0;
    Unk_683fc0_Self_2b8* field_2b8;
    u8 field_2c0[0x58];
    Unk_683fc0_Self_318* field_318;
    u8 _320[0x8];
    Unk_683fc0_Self_328* field_328;
    Unk_683fc0_Self_330* field_330;
    u64 field_338;
    u64 field_340;
    u64 field_348;
    Unk_683fc0_Self_350* field_350;
};
PKMN_OFFSET_ASSERT(Unk_23a1288, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23a1288, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_23a1288, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23a1288, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_23a1288, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_23a1288, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_23a1288, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_23a1288, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_23a1288, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_23a1288, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_23a1288, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_23a1288, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_23a1288, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_23a1288, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_23a1288, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_23a1288, field_318, 0x318);
PKMN_OFFSET_ASSERT(Unk_23a1288, field_328, 0x328);
PKMN_OFFSET_ASSERT(Unk_23a1288, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_23a1288, field_338, 0x338);
PKMN_OFFSET_ASSERT(Unk_23a1288, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_23a1288, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_23a1288, field_350, 0x350);
struct Unk_6872a0_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64);
};
struct Unk_683fc0_Self_290 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_683fc0_Self_350 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_683fc0_Self_330_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_683fc0_Self_328_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_683fc0_Self_318_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_683fc0_Self_2b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_683fc0_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_683fc0_Self_c0 {
    virtual void vf0();
    virtual void vf1();
};
struct Unk_683fc0_Self_c8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_683fc0_Self_b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_683fc0_Self_330 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_683fc0_Self_330, field_48, 0x48);
struct Unk_683fc0_Self_328 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_683fc0_Self_328, field_48, 0x48);
struct Unk_683fc0_Self_318 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_683fc0_Self_318, field_48, 0x48);
struct Unk_683fc0_Self_2b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_683fc0_Self_2b8, field_48, 0x48);
struct Unk_683fc0_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_683fc0_Self_2b0, field_48, 0x48);
struct Unk_683fc0_Self_b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_683fc0_Self_b0, field_48, 0x48);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
void Unk_177a740(void*, void*, u64, u64);
void Unk_684240(u64, void*);
bool Unk_686fa0_getField0(const Unk_686fa0*);
void Unk_687080_call(Unk_687080*);
Unk_6872a0_Result* Unk_6872a0_getField38(const Unk_6872a0*);
u64 Unk_687290_getField8(const Unk_687290*);
void Unk_686e70_set(Unk_686e70*);
void Unk_686e50_set(Unk_686e50*);
void Unk_179cdf0(Unk_179cdf0_Self*, void*);
void Unk_179a730(u64);
extern u8 Unk_2773708;

// 0x710067a830
u64* Unk_67a830(void* a0, u64 a1, void* a2) {
    Unk_67a830_Self* self = static_cast<Unk_67a830_Self*>(a0);
    Unk_67a830_Arg2* p2_ = static_cast<Unk_67a830_Arg2*>(a2);
    if (p2_->field_0 == 1) {
        Unk_67a830_Self_28* p0 = self->field_28;
        if (p0 != nullptr) {
            u32 v0 = p0->field_0;
            if (v0 != 0) {
                u32 v2;
                if (p2_->field_18 != 0) {
                    u16 v1 = self->field_8;
                    v2 = v1;
                } else {
                    v2 = 0;
                }
                void* p1 = p0->field_4;
                s32 v3 = 0;
                s32 v4 = v0 - 1;
                do {
                    s32 v5 = v3 + (v4 - v3) / 2;
                    s64 v6 = static_cast<s64>(v5);
                    u64 v7 = *reinterpret_cast<u64*>(
                        static_cast<u8*>(reinterpret_cast<void*>(static_cast<s64>(v5) *
                                                                 static_cast<s64>(0x18))) +
                        reinterpret_cast<u64>(p1));
                    s32 v8;
                    s32 v9;
                    if (v7 > a1) {
                        v8 = v3;
                        v9 = v5 - 1;
                    } else {
                        if (v7 >= a1) {
                            u32 v10 = static_cast<Unk_67a830_S0*>(p1)[v6].field_14;
                            if (v10 > v2) {
                                v8 = v3;
                                v9 = v5 - 1;
                            } else {
                                if (v10 >= v2) {
                                    return reinterpret_cast<u64*>(
                                        static_cast<u8*>(reinterpret_cast<void*>(
                                            static_cast<s64>(v5) * static_cast<s64>(0x18))) +
                                        reinterpret_cast<u64>(p1));
                                }
                                v8 = v5 + 1;
                                v9 = v4;
                            }
                        } else {
                            v8 = v5 + 1;
                            v9 = v4;
                        }
                    }
                    v3 = v8;
                    v4 = v9;
                } while (v3 <= v4);
            }
        }
    }
    return nullptr;
}

// 0x710067c970
void Unk_67c970(void* a0, void* a1, u32 a2) {
    Unk_67c970_Self* self = static_cast<Unk_67c970_Self*>(a0);
    new (self) Unk_236d378;
    self->field_38 = 0;
    self->field_40 = 0;
    memset(self->field_10, 0, 0x24);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v2;
    if (r0 != nullptr) {
        u64 v0 = r0->field_80;
        if (v0 != 0) {
            u64 v1 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) - 0x8)[v0];
            v2 = v1;
        } else {
            v2 = 0;
        }
    } else {
        v2 = 0;
    }
    new (self) Unk_23a0ed0;
    self->field_54 = a2;
    self->field_50 = 0;
    self->field_58 = 0;
    self->field_60 = 0xcbf29ce484222645;
    self->field_8 = v2;
    self->field_68 = "";
    memset(self->field_70, 0, 0x14);
    self->field_88 = 0;
    memset(self->field_140, 0, 0x20);
    memset(self->field_c0, 0, 0x20);
    new (reinterpret_cast<u8*>(self) + 0xb0) Unk_236d638;
    self->field_b8 = 0;
    self->field_1c0 = 1;
    self->field_90 = 0;
    self->field_98 = 0;
    reinterpret_cast<Unk_23a0ed0*>(self)->Unk_67ca70(*static_cast<const Unk_23f4660_Name*>(a1));
}

// 0x7100683fc0
Unk_23a1288::~Unk_23a1288() {
    if (field_b8 != 0) {
        Unk_177a740(field_2c0, &Unk_2773708,
                    reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_684240)),
                    reinterpret_cast<u64>(this));
        if (field_2a8 != 0) {
            u64 v0 = 0;
            do {
                void* p0 = static_cast<Unk_Stride<0x40>*>(field_288) + v0;
                if (Unk_686fa0_getField0(static_cast<const Unk_686fa0*>(p0))) {
                    Unk_687080_call(static_cast<Unk_687080*>(p0));
                    Unk_6872a0_Result* r0 =
                        Unk_6872a0_getField38(static_cast<const Unk_6872a0*>(p0));
                    r0->vf3(Unk_687290_getField8(static_cast<const Unk_687290*>(p0)));
                    Unk_686e70_set(static_cast<Unk_686e70*>(p0));
                }
                v0 = v0 + 1;
            } while (v0 < static_cast<u64>(field_2a8));
        }
        void* p1 = field_288;
        field_288 = nullptr;
        if (p1 != nullptr) {
            u64 v1 = field_298 >> 6;
            if (v1 != 0) {
                u64 v2 = 0;
                do {
                    Unk_686e50_set(
                        reinterpret_cast<Unk_686e50*>(static_cast<Unk_Stride<0x40>*>(p1) + v2));
                    v2 = v2 + 1;
                } while (v2 != v1);
            }
            field_290->vf3(p1, field_298, field_2a0);
        }
        field_2a8 = 0;
        Unk_179cdf0(reinterpret_cast<Unk_179cdf0_Self*>(field_c0), &Unk_2773708);
    }
    u64 v3 = field_338;
    if (v3 != 0) {
        field_340 = v3;
        u64 v4 = field_348;
        field_350->vf3(v3, v4 - v3, 8);
    }
    Unk_683fc0_Self_330* p2 = field_330;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_683fc0_Self_330_48*>(&p2->field_48)->vf3();
        field_330 = nullptr;
    }
    Unk_683fc0_Self_328* p3 = field_328;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_683fc0_Self_328_48*>(&p3->field_48)->vf3();
        field_328 = nullptr;
    }
    Unk_683fc0_Self_318* p4 = field_318;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_683fc0_Self_318_48*>(&p4->field_48)->vf3();
        field_318 = nullptr;
    }
    Unk_683fc0_Self_2b8* p5 = field_2b8;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_683fc0_Self_2b8_48*>(&p5->field_48)->vf3();
        field_2b8 = nullptr;
    }
    Unk_683fc0_Self_2b0* p6 = field_2b0;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_683fc0_Self_2b0_48*>(&p6->field_48)->vf3();
        field_2b0 = nullptr;
    }
    void* p7 = field_288;
    field_288 = nullptr;
    if (p7 != nullptr) {
        u64 v5 = field_298 >> 6;
        if (v5 != 0) {
            u64 v6 = 0;
            do {
                Unk_686e50_set(
                    reinterpret_cast<Unk_686e50*>(static_cast<Unk_Stride<0x40>*>(p7) + v6));
                v6 = v6 + 1;
            } while (v6 != v5);
        }
        field_290->vf3(p7, field_298, field_2a0);
    }
    Unk_179a730(reinterpret_cast<u64>(field_e0));
    Unk_683fc0_Self_c0* p8 = field_c0;
    field_c0 = nullptr;
    if (p8 != nullptr) {
        p8->vf1();
        field_c8->vf3(p8, field_d0, field_d8);
    }
    Unk_683fc0_Self_b0* p9 = field_b0;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_683fc0_Self_b0_48*>(&p9->field_48)->vf3();
        field_b0 = nullptr;
    }
}
