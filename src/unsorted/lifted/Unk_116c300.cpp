// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_11736c0;
struct Unk_241b710_Self;
struct Unk_59b170;
struct Unk_59b1a0;
struct Unk_59b1f0;
struct Unk_59b200;
template <typename>
struct Unk_2771620_Allocator;
namespace nn {
namespace os {
enum EventClearMode : s32;
}
}  // namespace nn
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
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
struct Unk_Vector {
    float32x4_t value;
};
struct Unk_116c300_Local48_18;
struct Unk_116c300_Local48 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_116c300_Local48_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_116c300_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_116c300_Local48, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_116c300_Local48, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_116c300_Local48, field_18, 0x18);
struct Unk_116c300_Self_10_60;
struct Unk_116c300_Self_10 {
    u32 _0[0x15];
    u32 field_54;
    u8 _58[0x8];
    Unk_116c300_Self_10_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_116c300_Self_10, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_116c300_Self_10, field_60, 0x60);
struct Unk_116c300_Self_10_60 {
    virtual void* vf0();
};
struct Unk_116c300_Local28 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_116c300_Local28, field_0, 0x0);
struct Unk_116c300_Local48_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_116c300_Self {
    u64 _0[0x2];
    Unk_116c300_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_116c300_Self, field_10, 0x10);
struct Unk_116c300_Local48_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_116c300_Local48_18, field_48, 0x48);
struct Unk_116d6f0_Local48_18;
struct Unk_116d6f0_Local48 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_116d6f0_Local48_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_116d6f0_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_116d6f0_Local48, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_116d6f0_Local48, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_116d6f0_Local48, field_18, 0x18);
struct Unk_116d6f0_Self_10_60;
struct Unk_116d6f0_Self_10 {
    u32 _0[0x15];
    u32 field_54;
    u8 _58[0x8];
    Unk_116d6f0_Self_10_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_116d6f0_Self_10, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_116d6f0_Self_10, field_60, 0x60);
struct Unk_116d6f0_Self_10_60 {
    virtual void* vf0();
};
struct Unk_116d6f0_Local28 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_116d6f0_Local28, field_0, 0x0);
struct Unk_116d6f0_Self;
struct Unk_116d6f0_Local48_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_116d6f0_Self* vf3();
};
struct Unk_116d6f0_Self {
    u64 _0[0x2];
    Unk_116d6f0_Self_10* field_10;
    u8 _18[0x20];
    u8 field_38;
};
PKMN_OFFSET_ASSERT(Unk_116d6f0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_116d6f0_Self, field_38, 0x38);
struct Unk_116d6f0_Local48_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_116d6f0_Local48_18, field_48, 0x48);
struct Unk_116d810_Local48_18;
struct Unk_116d810_Local48 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_116d810_Local48_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_116d810_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_116d810_Local48, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_116d810_Local48, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_116d810_Local48, field_18, 0x18);
struct Unk_116d810_Self_10_60;
struct Unk_116d810_Self_10 {
    u32 _0[0x15];
    u32 field_54;
    u8 _58[0x8];
    Unk_116d810_Self_10_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_116d810_Self_10, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_116d810_Self_10, field_60, 0x60);
struct Unk_116d810_Self_10_60 {
    virtual void* vf0();
};
struct Unk_116d810_Local28 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_116d810_Local28, field_0, 0x0);
struct Unk_116d810_Local48_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_116d810_Self {
    u64 _0[0x2];
    Unk_116d810_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_116d810_Self, field_10, 0x10);
struct Unk_116d810_Local48_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_116d810_Local48_18, field_48, 0x48);
struct Unk_1170e10_Self {
    u64 _0[0x2];
    u32 field_10;
    u8 _14[0xc];
    float32x4_t field_20;
};
PKMN_OFFSET_ASSERT(Unk_1170e10_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1170e10_Self, field_20, 0x20);
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378();
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u32 field_30;
    u8 _34[0x4];
    u64 field_38;
    u32 field_40;
    u8 _44[0x4];
};
PKMN_OFFSET_ASSERT(Unk_236d378, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_236d378, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_236d378, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_236d378, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_236d378, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_236d378, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_236d378, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_236d378, field_40, 0x40);
struct Unk_241c358_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
template <>
struct std::__1::vector<Unk_11736c0, Unk_2771620_Allocator<Unk_11736c0>> {
    void reserve(u64);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_241b428_0 {
    virtual ~Unk_241b428_0();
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
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    u8 _8[0x40];
};
struct Unk_241b428_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual void vf48_11();
};
struct Unk_241b428_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_241b428 : Unk_241b428_0, Unk_241b428_48, Unk_241b428_50 {
    ~Unk_241b428();
    Unk_241b428();
    u8 _58[0x2b0];
};
struct Unk_1174180_Self_308;
struct Unk_1174180_Self_310;
struct Unk_241c3c0 : Unk_241b428 {
    ~Unk_241c3c0();
    Unk_241c3c0(void*, void*);
    Unk_1174180_Self_308* field_308;
    Unk_1174180_Self_310* field_310;
    u64 field_318;
    u64 field_320;
    u64 field_328;
    u64 field_330;
    u64 field_338;
    u64 field_340;
    u64 field_348;
    u32 field_350;
    u8 _354[0xc];
    u64 field_360;
    u64 field_368;
    u64 field_370;
    u64 field_378;
    u64 field_380;
    u64 field_388;
    u8 field_390;
    u8 _391[0x7];
    u64 field_398;
    u64 field_3a0;
    u64 field_3a8;
    u64 field_3b0;
    u64 field_3b8;
    u64 field_3c0;
    u64 field_3c8;
    u64 field_3d0;
    u64 field_3d8;
    u64 field_3e0;
    u64 field_3e8;
    u64 field_3f0;
    u64 field_3f8;
    u64 field_400;
    u64 field_408;
    u64 field_410;
    u64 field_418;
    u8 _420[0x4];
    u8 field_424[0xc];
    u64 field_430;
};
PKMN_OFFSET_ASSERT(Unk_241c3c0, field_308, 0x308);
PKMN_OFFSET_ASSERT(Unk_241c3c0, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_241c3c0, field_318, 0x318);
PKMN_OFFSET_ASSERT(Unk_241c3c0, field_320, 0x320);
PKMN_OFFSET_ASSERT(Unk_241c3c0, field_328, 0x328);
PKMN_OFFSET_ASSERT(Unk_241c3c0, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_241c3c0, field_338, 0x338);
PKMN_OFFSET_ASSERT(Unk_241c3c0, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_241c3c0, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_241c3c0, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_241c3c0, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_241c3c0, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_241c3c0, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_241c3c0, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_241c3c0, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_241c3c0, field_388, 0x388);
PKMN_OFFSET_ASSERT(Unk_241c3c0, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_241c3c0, field_398, 0x398);
PKMN_OFFSET_ASSERT(Unk_241c3c0, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_241c3c0, field_3a8, 0x3a8);
PKMN_OFFSET_ASSERT(Unk_241c3c0, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_241c3c0, field_3b8, 0x3b8);
PKMN_OFFSET_ASSERT(Unk_241c3c0, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_241c3c0, field_3c8, 0x3c8);
PKMN_OFFSET_ASSERT(Unk_241c3c0, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_241c3c0, field_3d8, 0x3d8);
PKMN_OFFSET_ASSERT(Unk_241c3c0, field_3e0, 0x3e0);
PKMN_OFFSET_ASSERT(Unk_241c3c0, field_3e8, 0x3e8);
PKMN_OFFSET_ASSERT(Unk_241c3c0, field_3f0, 0x3f0);
PKMN_OFFSET_ASSERT(Unk_241c3c0, field_3f8, 0x3f8);
PKMN_OFFSET_ASSERT(Unk_241c3c0, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_241c3c0, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_241c3c0, field_410, 0x410);
PKMN_OFFSET_ASSERT(Unk_241c3c0, field_418, 0x418);
PKMN_OFFSET_ASSERT(Unk_241c3c0, field_424, 0x424);
PKMN_OFFSET_ASSERT(Unk_241c3c0, field_430, 0x430);
struct Unk_1174180_Self_308_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_1174180_Self_310_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_1174180_Self_308 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1174180_Self_308, field_48, 0x48);
struct Unk_1174180_Self_310 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1174180_Self_310, field_48, 0x48);
struct Unk_1174b30_Self {
    u64 _0[0x72];
    u8 field_390;
    u8 _391[0x93];
    u8 field_424[0xc];
    u64 field_430;
};
PKMN_OFFSET_ASSERT(Unk_1174b30_Self, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_1174b30_Self, field_424, 0x424);
PKMN_OFFSET_ASSERT(Unk_1174b30_Self, field_430, 0x430);
struct Unk_1174bf0_Self {
    u64 _0[0x72];
    u8 field_390;
    u8 _391[0x93];
    u8 field_424[0xc];
    u64 field_430;
};
PKMN_OFFSET_ASSERT(Unk_1174bf0_Self, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_1174bf0_Self, field_424, 0x424);
PKMN_OFFSET_ASSERT(Unk_1174bf0_Self, field_430, 0x430);
struct Unk_23982a8 {
    static Unk_239a418_Type* Unk_GetType();
};
u64 Unk_59b170_call(const Unk_59b170*, u64);
void Unk_59b1a0_call(const Unk_59b1a0*, u64, bool);
void Unk_116c060(void*, u32);
u64 Unk_59b1f0_call(const Unk_59b1f0*, u64);
void Unk_59b200_call(const Unk_59b200*, u64);
void Unk_11706e0(void*, void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_5cf8c0(nn::os::LightEventType*, nn::os::EventClearMode, bool);
void Unk_1173de0(void*, u64);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5cf8e0(nn::os::LightEventType*);
float32x4_t* Unk_112ea00(Unk_241b710_Self*);
extern float32x4_t Unk_1f07ae0;
float32x4_t* Unk_112e830(Unk_241b710_Self*);
extern float32x4_t Unk_1f07bd0;

// 0x710116c300
void Unk_116c300(void* a0) {
    Unk_116c300_Self* self = static_cast<Unk_116c300_Self*>(a0);
    Unk_116c300_Local28 l1;
    Unk_116c300_Local48 l0;
    l0.field_0 = 0xf36bfbb481ce3cd3;
    l0.field_8 = "kw20_drowse01_Enabled";
    l0.field_10 = 0x15;
    l0.field_18 = nullptr;
    Unk_116c300_Self_10* p0 = self->field_10;
    if (p0 == nullptr) {
        return;
    }
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
        Unk_116c300_Self_10* p1 = self->field_10;
        void* p3;
        if (p1 != nullptr) {
            Unk_116c300_Self_10_60* p2 = p1->field_60;
            if (p2 != nullptr) {
                void* r0 = p2->vf0();
                void* r1 = Unk_23982a8::Unk_GetType();
                if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                                static_cast<Unk_239a418_Type*>(r1))) {
                    p3 = nullptr;
                } else {
                    p3 = reinterpret_cast<u8*>(p2) - 0x50;
                }
            } else {
                p3 = nullptr;
            }
        } else {
            p3 = nullptr;
        }
        *reinterpret_cast<u64*>(&l1) =
            Unk_59b170_call(static_cast<const Unk_59b170*>(p3), reinterpret_cast<u64>(&l0));
        if (l1.field_0 != 0) {
            Unk_59b1a0_call(static_cast<const Unk_59b1a0*>(p3), reinterpret_cast<u64>(&l1), false);
        }
    }
    Unk_116c300_Local48_18* p4 = l0.field_18;
    if (p4 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_116c300_Local48_18_48*>(&p4->field_48)->vf3();
    l0.field_18 = nullptr;
}

// 0x710116d6f0
Unk_116d6f0_Self* Unk_116d6f0(void* a0) {
    Unk_116d6f0_Self* self = static_cast<Unk_116d6f0_Self*>(a0);
    if (self->field_38 != 0) {
        Unk_116d6f0_Local28 l1;
        Unk_116d6f0_Local48 l0;
        l0.field_0 = 0xf36bfbb481ce3cd3;
        l0.field_8 = "kw20_drowse01_Enabled";
        l0.field_10 = 0x15;
        l0.field_18 = nullptr;
        Unk_116d6f0_Self_10* p0 = self->field_10;
        Unk_116d6f0_Self* p5;
        if (p0 != nullptr) {
            if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
                Unk_116d6f0_Self_10* p1 = self->field_10;
                void* p3;
                if (p1 != nullptr) {
                    Unk_116d6f0_Self_10_60* p2 = p1->field_60;
                    if (p2 != nullptr) {
                        void* r0 = p2->vf0();
                        void* r1 = Unk_23982a8::Unk_GetType();
                        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                                        static_cast<Unk_239a418_Type*>(r1))) {
                            p3 = nullptr;
                        } else {
                            p3 = reinterpret_cast<u8*>(p2) - 0x50;
                        }
                    } else {
                        p3 = nullptr;
                    }
                } else {
                    p3 = nullptr;
                }
                *reinterpret_cast<u64*>(&l1) =
                    Unk_59b170_call(static_cast<const Unk_59b170*>(p3), reinterpret_cast<u64>(&l0));
                if (l1.field_0 != 0) {
                    Unk_59b1a0_call(static_cast<const Unk_59b1a0*>(p3), reinterpret_cast<u64>(&l1),
                                    true);
                }
            }
            Unk_116d6f0_Local48_18* p4 = l0.field_18;
            if (p4 != nullptr) {
                Unk_116d6f0_Self* r2 =
                    reinterpret_cast<Unk_116d6f0_Local48_18_48*>(&p4->field_48)->vf3();
                l0.field_18 = nullptr;
                p5 = r2;
            } else {
                p5 = nullptr;
            }
        } else {
            p5 = self;
        }
        return p5;
    }
    return self;
}

// 0x710116d810
void Unk_116d810(void* a0) {
    Unk_116d810_Self* self = static_cast<Unk_116d810_Self*>(a0);
    Unk_116c060(self, 2);
    Unk_116d810_Local28 l1;
    Unk_116d810_Local48 l0;
    l0.field_0 = 0xa96c09b2c7be4b0a;
    l0.field_8 = "to_kw21_sleepA01";
    l0.field_10 = 0x10;
    l0.field_18 = nullptr;
    Unk_116d810_Self_10* p0 = self->field_10;
    if (p0 == nullptr) {
        return;
    }
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
        Unk_116d810_Self_10* p1 = self->field_10;
        void* p3;
        if (p1 != nullptr) {
            Unk_116d810_Self_10_60* p2 = p1->field_60;
            if (p2 != nullptr) {
                void* r0 = p2->vf0();
                void* r1 = Unk_23982a8::Unk_GetType();
                if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                                static_cast<Unk_239a418_Type*>(r1))) {
                    p3 = nullptr;
                } else {
                    p3 = reinterpret_cast<u8*>(p2) - 0x50;
                }
            } else {
                p3 = nullptr;
            }
        } else {
            p3 = nullptr;
        }
        *reinterpret_cast<u64*>(&l1) =
            Unk_59b1f0_call(static_cast<const Unk_59b1f0*>(p3), reinterpret_cast<u64>(&l0));
        if (l1.field_0 != 0) {
            Unk_59b200_call(static_cast<const Unk_59b200*>(p3), reinterpret_cast<u64>(&l1));
        }
    }
    Unk_116d810_Local48_18* p4 = l0.field_18;
    if (p4 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_116d810_Local48_18_48*>(&p4->field_48)->vf3();
    l0.field_18 = nullptr;
}

// 0x7101170e10
void Unk_1170e10(void* a0, void* a1, f32 a2) {
    Unk_1170e10_Self* self = static_cast<Unk_1170e10_Self*>(a0);
    float32x4_t* p1_ = static_cast<float32x4_t*>(a1);
    float32x4_t l0;
    reinterpret_cast<Unk_Vector&>(l0) = reinterpret_cast<Unk_Vector&>(*p1_);
    if (self->field_10 == 1) {
        float32x4_t v0 = self->field_20;
        l0 = vfmaq_n_f32(v0, *p1_ - v0, a2);
    } else {
        reinterpret_cast<Unk_Vector&>(l0) = reinterpret_cast<Unk_Vector&>(*p1_);
    }
    Unk_11706e0(self, &l0);
}

// 0x7101174180
Unk_241c3c0::Unk_241c3c0(void* a0, void* a1) : Unk_241b428() {
    Unk_1174180_Self_308** p1_ = static_cast<Unk_1174180_Self_308**>(a0);
    Unk_1174180_Self_310** p2_ = static_cast<Unk_1174180_Self_310**>(a1);
    Unk_1174180_Self_308* p0 = *p1_;
    field_308 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1174180_Self_308_48*>(&p0->field_48)->vf2();
    }
    Unk_1174180_Self_310* p1 = *p2_;
    field_310 = p1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1174180_Self_310_48*>(&p1->field_48)->vf2();
    }
    field_350 = 7;
    field_348 = 0;
    field_340 = 0;
    field_338 = 0;
    field_330 = 0;
    field_328 = 0;
    field_320 = 0;
    field_318 = 0;
    field_388 = 0;
    field_380 = 0;
    field_378 = 0;
    field_370 = 0;
    field_368 = 0;
    field_360 = 0;
    field_390 = 1;
    field_418 = 0;
    field_410 = 0;
    field_408 = 0;
    field_400 = 0;
    field_3f8 = 0;
    field_3f0 = 0;
    field_3e8 = 0;
    field_3e0 = 0;
    field_3d8 = 0;
    field_3d0 = 0;
    field_3c8 = 0;
    field_3c0 = 0;
    field_3b8 = 0;
    field_3b0 = 0;
    field_3a8 = 0;
    field_3a0 = 0;
    field_398 = 0;
    Unk_5cf8c0(reinterpret_cast<nn::os::LightEventType*>(field_424),
               static_cast<nn::os::EventClearMode>(1), false);
    field_430 = 0;
    Unk_1173de0(field_308, reinterpret_cast<u64>(this));
}

// 0x7101174b30
float32x4_t Unk_1174b30(Unk_241c3c0* a0) {
    Unk_1174b30_Self* self = reinterpret_cast<Unk_1174b30_Self*>(a0);
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&self->field_430, &c0, r0, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    void* p0;
    if (b0) {
        p0 = self->field_424;
    } else {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(self->field_424));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&self->field_430, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
        p0 = self->field_424;
    }
    u8 v0 = self->field_390;
    __atomic_exchange_n(&*&self->field_430, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(static_cast<nn::os::LightEventType*>(p0));
    float32x4_t* p1;
    if (v0 != 0) {
        p1 = &Unk_1f07ae0;
    } else {
        float32x4_t* r1 = Unk_112ea00(reinterpret_cast<Unk_241b710_Self*>(self));
        p1 = r1;
    }
    return *p1;
}

// 0x7101174bf0
float32x4_t Unk_1174bf0(Unk_241c3c0* a0) {
    Unk_1174bf0_Self* self = reinterpret_cast<Unk_1174bf0_Self*>(a0);
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&self->field_430, &c0, r0, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    void* p0;
    if (b0) {
        p0 = self->field_424;
    } else {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(self->field_424));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&self->field_430, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
        p0 = self->field_424;
    }
    u8 v0 = self->field_390;
    __atomic_exchange_n(&*&self->field_430, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(static_cast<nn::os::LightEventType*>(p0));
    float32x4_t* p1;
    if (v0 != 0) {
        p1 = &Unk_1f07bd0;
    } else {
        float32x4_t* r1 = Unk_112e830(reinterpret_cast<Unk_241b710_Self*>(self));
        p1 = r1;
    }
    return *p1;
}
