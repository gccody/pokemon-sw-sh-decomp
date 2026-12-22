// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_1787d90_CommandBuffer;
struct Unk_17883c0_State;
struct Unk_1788560_View;
struct Unk_1788660_State;
struct Unk_1789530_Slot;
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
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <typename T>
struct Unk_239a418_Ref {
    Unk_239a418_Ref() : m_ptr(nullptr) {}
    explicit Unk_239a418_Ref(T* ptr) : m_ptr(ptr) {
        if (ptr != nullptr)
            Unk_CountOf(ptr)->vf2();
    }
    Unk_239a418_Ref(const Unk_239a418_Ref& other) : m_ptr(other.m_ptr) {
        if (m_ptr != nullptr)
            Unk_CountOf(m_ptr)->vf2();
    }
    Unk_239a418_Ref(Unk_239a418_Ref&& other) : m_ptr(other.m_ptr) { other.m_ptr = nullptr; }
    template <typename U>
    Unk_239a418_Ref(Unk_239a418_Ref<U>&& other) : m_ptr(reinterpret_cast<T*>(other.Release())) {}
    T* Release() {
        T* ptr = m_ptr;
        m_ptr = nullptr;
        return ptr;
    }
    ~Unk_239a418_Ref() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    T* m_ptr;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <typename T>
inline Unk_239a418_Ref<T> Unk_LockAs(void* handle) {
    u8* at = static_cast<u8*>(handle);
    s32* references = reinterpret_cast<s32*>(at + 0x54);
    s32 count = __atomic_load_n(references, __ATOMIC_RELAXED);
    if (count == 0)
        return Unk_239a418_Ref<T>();
    do {
        if (!Unk_IsKind(*reinterpret_cast<Unk_239a418_Type**>(at + 0x58), T::Unk_GetType()))
            return Unk_239a418_Ref<T>();
        if (__atomic_compare_exchange_n(references, &count, count + 1, true, __ATOMIC_RELAXED,
                                        __ATOMIC_RELAXED)) {
            Unk_239a418_Ref<T> result;
            u8* object = *reinterpret_cast<u8**>(at + 0x60);
            result.m_ptr = object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
            return result;
        }
    } while (count != 0);
    return Unk_239a418_Ref<T>();
}
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_688380_Result1;
struct Unk_688380_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_688380_Result1* vf2(u64, u64);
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
struct Unk_688380_Result1 {
    u64 _0[0x1];
    Unk_688380_Arg1* field_8;
    Unk_688380_Result1* field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u32 field_30;
    u8 _34[0x4];
    u64 field_38;
    u32 field_40;
    u8 _44[0xc];
    u32 field_50;
    u8 _54[0x4];
    u64 field_58;
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_688380_Result1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_688380_Result1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_688380_Result1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_688380_Result1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_688380_Result1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_688380_Result1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_688380_Result1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_688380_Result1, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_688380_Result1, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_688380_Result1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_688380_Result1, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_688380_Result1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_688380_Result1, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_688380_Result1, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_688380_Result1, field_80, 0x80);
struct Unk_246b2b8 {
    Unk_246b2b8();
};
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378() {}
};
struct Unk_23a15d8_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_23a15d8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_23a15d8 : Unk_23a15d8_0, Unk_23a15d8_48 {
    void vf0();
    Unk_23a15d8() {}
};
struct Unk_24ba110_Data_0_1b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba110_Data_0_1b8;
struct Unk_24ba110_Data_0 {
    u64 _0[0x37];
    Unk_24ba110_Data_0_1b8* field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba110_Data_0, field_1b8, 0x1b8);
struct Unk_24ba110_Data_0_1b8 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x80];
    u64 field_d0;
};
PKMN_OFFSET_ASSERT(Unk_24ba110_Data_0_1b8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba110_Data_0_1b8, field_d0, 0xd0);
struct Unk_688780_Arg6_60 {
    u64 _0[0xb];
    void* field_58;
    u8 _60[0xa8];
    u8 field_108;
    u8 field_109;
};
PKMN_OFFSET_ASSERT(Unk_688780_Arg6_60, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_688780_Arg6_60, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_688780_Arg6_60, field_109, 0x109);
struct Unk_688780_Arg6 {
    u64 _0[0xc];
    Unk_688780_Arg6_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_688780_Arg6, field_60, 0x60);
struct Unk_689610_Self {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u32 field_30;
    u8 _34[0x4];
    u64 field_38;
    u32 field_40;
    u8 _44[0xc];
    u32 field_50;
    u8 _54[0x4];
    u8 field_58[0x70];
    u8 field_c8[0x70];
    u32 field_138;
};
PKMN_OFFSET_ASSERT(Unk_689610_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_689610_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_689610_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_689610_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_689610_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_689610_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_689610_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_689610_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_689610_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_689610_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_689610_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_689610_Self, field_138, 0x138);
struct Unk_23a1768_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_23a1768_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_23a1768 : Unk_23a1768_0, Unk_23a1768_48 {
    void vf0();
    Unk_23a1768() {}
};
struct Unk_23a16f8_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_23a16f8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_23a16f8 : Unk_23a16f8_0, Unk_23a16f8_48 {
    void vf0();
    Unk_23a16f8() {}
};
struct Unk_239b130 {
    ~Unk_239b130();
    u64 _0[0xb];
    u8 field_58[0x70];
    u8 field_c8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_239b130, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239b130, field_c8, 0xc8);
struct Unk_68c510_Self {
    u64 _0[0x51];
    void* field_288;
    u64 field_290;
};
PKMN_OFFSET_ASSERT(Unk_68c510_Self, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_68c510_Self, field_290, 0x290);
struct Unk_68c510_S0 {
    Unk_68c510_S0* field_0;
    u64 field_8;
    u64 field_10;
    u8 _18[0x18];
    f32 field_30;
};
PKMN_OFFSET_ASSERT(Unk_68c510_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_68c510_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_68c510_S0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_68c510_S0, field_30, 0x30);
struct Unk_27771c8_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_68d4a0_Self {
    u64 _0[0xd];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_68d4a0_Self, field_68, 0x68);
struct Unk_24ba320_Data_0 {
    u64 _0[0x47];
    void* field_238;
};
PKMN_OFFSET_ASSERT(Unk_24ba320_Data_0, field_238, 0x238);
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27771c8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x128];
    void* field_178;
};
PKMN_OFFSET_ASSERT(Unk_27771c8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_27771c8, field_178, 0x178);
struct Unk_691560_Result_238_10 {
    u32 _0[0x15];
    u16 field_54;
};
PKMN_OFFSET_ASSERT(Unk_691560_Result_238_10, field_54, 0x54);
struct Unk_68daa0_Self_270_e0;
struct Unk_68daa0_Self_270 {
    u64 _0[0x1c];
    Unk_68daa0_Self_270_e0* field_e0;
    u32 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_68daa0_Self_270, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_68daa0_Self_270, field_e8, 0xe8);
struct Unk_68daa0_Self_270_e0 {
    u32 _0[0xb];
    u32 field_2c;
};
PKMN_OFFSET_ASSERT(Unk_68daa0_Self_270_e0, field_2c, 0x2c);
struct Unk_68daa0_Self {
    u64 _0[0x4e];
    Unk_68daa0_Self_270* field_270;
};
PKMN_OFFSET_ASSERT(Unk_68daa0_Self, field_270, 0x270);
struct Unk_691560_Result_238 {
    u64 _0[0x2];
    Unk_691560_Result_238_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_691560_Result_238, field_10, 0x10);
struct Unk_691560_Result {
    u64 _0[0x47];
    Unk_691560_Result_238* field_238;
};
PKMN_OFFSET_ASSERT(Unk_691560_Result, field_238, 0x238);
struct Unk_694c50_Self {
    s32 field_0;
    s32 field_4;
    u8 _8[0x4];
    u32 field_c;
    u8 _10[0x400];
    u64 field_410;
    u8 _418[0x24];
    u8 field_43c[0xc];
    u64 field_448;
};
PKMN_OFFSET_ASSERT(Unk_694c50_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_694c50_Self, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_694c50_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_694c50_Self, field_410, 0x410);
PKMN_OFFSET_ASSERT(Unk_694c50_Self, field_43c, 0x43c);
PKMN_OFFSET_ASSERT(Unk_694c50_Self, field_448, 0x448);
struct Unk_694c50_S1 {
    u64 _0[0x83];
    u64 field_418;
};
PKMN_OFFSET_ASSERT(Unk_694c50_S1, field_418, 0x418);
struct Unk_694c50_S0 {
    u64 _0[0x83];
    u64 field_418;
};
PKMN_OFFSET_ASSERT(Unk_694c50_S0, field_418, 0x418);
struct Unk_694d90_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x4e8];
    s32 field_4f8;
    u8 _4fc[0x4];
    s32 field_500;
    u32 field_504;
    u8 _508[0x100];
    u64 field_608;
    u64 field_610;
    u8 _618[0x4];
    u8 field_61c[0xc];
    u64 field_628;
};
PKMN_OFFSET_ASSERT(Unk_694d90_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_694d90_Self, field_4f8, 0x4f8);
PKMN_OFFSET_ASSERT(Unk_694d90_Self, field_500, 0x500);
PKMN_OFFSET_ASSERT(Unk_694d90_Self, field_504, 0x504);
PKMN_OFFSET_ASSERT(Unk_694d90_Self, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_694d90_Self, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_694d90_Self, field_61c, 0x61c);
PKMN_OFFSET_ASSERT(Unk_694d90_Self, field_628, 0x628);
struct Unk_694d90_Arg1_a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_694d90_Arg1_a0;
struct Unk_694d90_Arg1 {
    u64 _0[0x14];
    Unk_694d90_Arg1_a0* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_694d90_Arg1, field_a0, 0xa0);
struct Unk_694d90_Arg1_a0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_694d90_Arg1_a0, field_48, 0x48);
struct Unk_694d90_S0 {
    u32 _0[0x1];
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
void Unk_1789270(Unk_1787d90_CommandBuffer*, s32);
void Unk_1789590(Unk_1787d90_CommandBuffer*,
                 s32,
                 s32,
                 const Unk_1789530_Slot*,
                 const Unk_1789530_Slot*);
void Unk_1788660(Unk_1787d90_CommandBuffer*, const Unk_1788660_State*);
void Unk_1788560(Unk_1787d90_CommandBuffer*,
                 s32,
                 const Unk_1788560_View* const*,
                 const Unk_1788560_View*);
void Unk_60df00(void*);
void Unk_17892f0(Unk_1787d90_CommandBuffer*, const Unk_1787d90_CommandBuffer*);
extern Unk_24ba110_Data_0* Unk_24ba110;
extern s32 Unk_2777120;
void Unk_5f6f50(void*);
void Unk_5f6fe0(void*, u32, u64, u32, void*);
void Unk_5f6f80(void*);
extern "C" float powf(float, float);
void Unk_695210(void*, void*);
extern Unk_24ba320_Data_0* Unk_24ba320;
Unk_691560_Result* Unk_691560(void*);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5cf8e0(nn::os::LightEventType*);
Unk_694d90_Arg1_a0* Unk_696da0(void*, void*, void*, void*);
void Unk_17883c0(Unk_1787d90_CommandBuffer*, const Unk_17883c0_State*);

// 0x7100688380
Unk_688380_Result1* Unk_688380(void*, void* a1, void* a2) {
    Unk_688380_Arg1* p1_ = static_cast<Unk_688380_Arg1*>(a1);
    u64* p2_ = static_cast<u64*>(a2);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_688380_Result1* r1 = p1_->vf2(0x168, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    u64 v1 = *p2_;
    *p2_ = 0;
    new (r1) Unk_236d378;
    r1->field_38 = 0;
    r1->field_40 = 0;
    r1->field_30 = 0;
    r1->field_20 = 0;
    r1->field_28 = 0;
    r1->field_10 = nullptr;
    r1->field_18 = 0;
    Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    Unk_688380_Arg1* p1;
    if (r2 != nullptr) {
        u64 v2 = r2->field_80;
        if (v2 != 0) {
            Unk_688380_Arg1* p0 =
                reinterpret_cast<Unk_688380_Arg1**>(reinterpret_cast<u8*>(r2) - 0x8)[v2];
            p1 = p0;
        } else {
            p1 = nullptr;
        }
    } else {
        p1 = nullptr;
    }
    r1->field_50 = 0;
    r1->field_68 = 0;
    r1->field_70 = 0;
    Unk_246b2b8* p2 = reinterpret_cast<Unk_246b2b8*>(r1->field_80);
    r1->field_58 = 0;
    r1->field_60 = 0;
    new (r1) Unk_23a15d8;
    r1->field_8 = p1;
    r1->field_78 = v1;
    new (p2) Unk_246b2b8();
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x168;
    r1->field_20 = 8;
    --r0->field_80;
    return r1;
}

// 0x7100688780
bool Unk_688780(void* a0, u64 a1, u64, void* a3, void* a4, u64, void* a6) {
    Unk_688780_Arg6* p6_ = static_cast<Unk_688780_Arg6*>(a6);
    u64 l0;
    l0 = a1;
    Unk_1789270(static_cast<Unk_1787d90_CommandBuffer*>(a0), 0xa0);
    Unk_24ba110_Data_0* p0 = Unk_24ba110;
    Unk_24ba110_Data_0_1b8* p1 = p0->field_1b8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba110_Data_0_1b8_48*>(&p1->field_48)->vf2();
    }
    u64 v0 = p1->field_d0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba110_Data_0_1b8_48*>(&p1->field_48)->vf3();
    }
    u64 l1;
    l1 = v0;
    Unk_1789590(static_cast<Unk_1787d90_CommandBuffer*>(a0), 0, 4,
                static_cast<const Unk_1789530_Slot*>(a3),
                reinterpret_cast<const Unk_1789530_Slot*>(&l1));
    Unk_1788660(static_cast<Unk_1787d90_CommandBuffer*>(a0),
                static_cast<const Unk_1788660_State*>(a4));
    Unk_1788560(static_cast<Unk_1787d90_CommandBuffer*>(a0), 1,
                reinterpret_cast<const Unk_1788560_View* const*>(&l0), nullptr);
    Unk_60df00(p6_);
    Unk_688780_Arg6_60* p2 = p6_->field_60;
    u8 v1 = p2->field_108;
    if (v1 != 0 && p2->field_109 != 0) {
        s32 v2 = Unk_2777120;
        void* p3 = p2->field_58;
        Unk_17892f0(static_cast<Unk_1787d90_CommandBuffer*>(a0),
                    reinterpret_cast<const Unk_1787d90_CommandBuffer*>(
                        static_cast<Unk_Stride<0x170>*>(p3) + v2));
    }
    Unk_1789270(static_cast<Unk_1787d90_CommandBuffer*>(a0), 0xa0);
    return true;
}

// 0x7100689610
void Unk_689610(void* a0, u32 a1, void* a2) {
    Unk_689610_Self* self = static_cast<Unk_689610_Self*>(a0);
    new (self) Unk_236d378;
    self->field_38 = 0;
    self->field_40 = 0;
    self->field_30 = 0;
    self->field_20 = 0;
    self->field_28 = 0;
    self->field_10 = 0;
    self->field_18 = 0;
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
    self->field_8 = v2;
    self->field_50 = 0;
    new (self) Unk_23a1768;
    Unk_5f6f50(self->field_58);
    Unk_5f6f50(self->field_c8);
    self->field_138 = static_cast<u32>(-1);
    Unk_5f6fe0(self->field_58, 8, 2, a1, a2);
    Unk_5f6fe0(self->field_c8, 8, 2, a1, a2);
    new (self) Unk_23a16f8;
}

// 0x7100689770
void Unk_689770(void* a0) {
    new (a0) Unk_23a1768;
    void* p0 = static_cast<Unk_239b130*>(a0)->field_58;
    Unk_5f6f80(static_cast<Unk_239b130*>(a0)->field_c8);
    Unk_5f6f80(p0);
    static_cast<Unk_239b130*>(a0)->~Unk_239b130();
}

// 0x7100689950
f32 Unk_689950(f32 a0) {
    if (!(a0 <= 0.04045f)) {
        return powf((a0 + 0.055f) / 1.055f, 2.4f);
    }
    return a0 / 12.92f;
}

// 0x710068c510
f32 Unk_68c510(void* a0, void* a1) {
    Unk_68c510_Self* self = static_cast<Unk_68c510_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    u64 v0 = self->field_290;
    u64 v1 = *p1_;
    Unk_68c510_S0* p3;
    if ((v0 - 1 & v0) != 0) {
        u64 v2;
        if (v1 >= v0) {
            v2 = v1 - v1 / v0 * v0;
        } else {
            v2 = v1;
        }
        Unk_68c510_S0* p0 =
            reinterpret_cast<Unk_68c510_S0*>(static_cast<u64*>(self->field_288)[v2]);
        Unk_68c510_S0* p1 = p0;
        do {
            Unk_68c510_S0* p2 = p1->field_0;
            p1 = p2;
        } while (v1 != p1->field_8 || p1->field_10 != v1);
        p3 = p1;
    } else {
        u64 v3 = (v0 - 1 & v1) << 3;
        Unk_68c510_S0* p4 = reinterpret_cast<Unk_68c510_S0*>(
            *reinterpret_cast<u64*>(static_cast<u8*>(self->field_288) + v3));
        Unk_68c510_S0* p5 = p4;
        do {
            Unk_68c510_S0* p6 = p5->field_0;
            p5 = p6;
        } while (v1 != p5->field_8 || p5->field_10 != v1);
        p3 = p5;
    }
    return p3->field_30;
}

// 0x710068d4a0
void Unk_68d4a0(void* a0) {
    Unk_68d4a0_Self* self = static_cast<Unk_68d4a0_Self*>(a0);
    Unk_24ba320_Data_0* p0 = Unk_24ba320;
    void* p1 = self->field_68;
    Unk_27771c8* p2;
    if (p1 != nullptr) {
        Unk_27771c8* r0 = Unk_LockAs<Unk_27771c8>(p1).Release();
        if (r0 == nullptr) {
            p2 = nullptr;
        } else {
            p2 = r0;
        }
    } else {
        p2 = nullptr;
    }
    void* p3 = p2->field_178;
    void* p4 = p0->field_238;
    Unk_695210(p4, p3);
    if (p2 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_27771c8_Object_48*>(&p2->field_48)->vf3();
}

// 0x710068daa0
void Unk_68daa0(void* a0, bool a1) {
    Unk_68daa0_Self* self = static_cast<Unk_68daa0_Self*>(a0);
    Unk_68daa0_Self_270* p0 = self->field_270;
    Unk_68daa0_Self_270_e0* p1 = p0->field_e0;
    if (p1 == nullptr) {
        return;
    }
    if (p0->field_e8 != p1->field_2c) {
        return;
    }
    Unk_691560_Result_238_10* p2 = Unk_691560(p0)->field_238->field_10;
    u16 v0 = p2->field_54;
    p2->field_54 = !(a1 & 1) ? v0 & 0xfffe : v0 | 1;
}

// 0x7100694c50
void Unk_694c50(void* a0, void* a1) {
    Unk_694c50_Self* self = static_cast<Unk_694c50_Self*>(a0);
    s32* p1_ = static_cast<s32*>(a1);
    s32 v0 = *p1_;
    s32 v1 = self->field_0;
    if (v0 < v1) {
        return;
    }
    s32 v2 = self->field_4;
    if (v2 < v0) {
        return;
    }
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&self->field_448, &c0, r0, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(self->field_43c));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&self->field_448, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    s32 v3 = *p1_;
    s32 v4 = self->field_0;
    u64 v5 = static_cast<u64>(v3) - v4;
    u64 v6 = reinterpret_cast<Unk_694c50_S0*>(reinterpret_cast<u8*>(self) +
                                              (v5 >> 3 & 0x1ffffffffffffff8))
                 ->field_418;
    if ((static_cast<u64>(1) << v5 & v6) != 0) {
        u64 v7 = self->field_410;
        if (v7 >= 0x100) {
            abort();
        }
        reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0x10)[v7] = v3;
        u64 v8 = self->field_410;
        self->field_410 = v8 + 1;
        s32 v9 = *p1_;
        s32 v10 = self->field_0;
        u64 v11 = static_cast<u64>(v9) - v10;
        Unk_694c50_S1* p0 = reinterpret_cast<Unk_694c50_S1*>(reinterpret_cast<u8*>(self) +
                                                             (v11 >> 3 & 0x1ffffffffffffff8));
        p0->field_418 &= ~(static_cast<u64>(1) << v11);
        u32 v12 = self->field_c;
        self->field_c = v12 - 1;
    }
    __atomic_exchange_n(&*&self->field_448, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(self->field_43c));
}

// 0x7100694d90
s32 Unk_694d90(void* a0, void* a1) {
    Unk_694d90_Self* self = static_cast<Unk_694d90_Self*>(a0);
    Unk_694d90_Arg1* p1_ = static_cast<Unk_694d90_Arg1*>(a1);
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&self->field_628, &c0, r0, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(self->field_61c));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&self->field_628, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    u64 v0 = self->field_608;
    s32 v2;
    if (v0 != 0) {
        s32 v1 = reinterpret_cast<s32*>(reinterpret_cast<u8*>(self) + 0x508)[v0 - 1];
        self->field_608 = v0 - 1;
        v2 = v1;
    } else {
        s32 v3 = self->field_500;
        self->field_500 = v3 + 1;
        v2 = v3;
    }
    s32 v4 = self->field_4f8;
    self->field_610 = static_cast<u64>(1) << static_cast<s64>(v2) - v4 | self->field_610;
    ++self->field_504;
    __atomic_exchange_n(&*&self->field_628, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(self->field_61c));
    s32 l0;
    l0 = v2;
    void* p0 = self->field_8;
    Unk_694d90_S0 l2;
    Unk_694d90_Self* l1;
    l1 = self;
    Unk_694d90_Arg1_a0* r1 = Unk_696da0(&l2, p0, &l1, &l0);
    if (r1 != nullptr) {
        reinterpret_cast<Unk_694d90_Arg1_a0_48*>(&r1->field_48)->vf2();
        reinterpret_cast<Unk_694d90_Arg1_a0_48*>(&r1->field_48)->vf2();
    }
    Unk_694d90_Arg1_a0* p1 = p1_->field_a0;
    p1_->field_a0 = r1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_694d90_Arg1_a0_48*>(&p1->field_48)->vf3();
    }
    if (r1 != nullptr) {
        reinterpret_cast<Unk_694d90_Arg1_a0_48*>(&r1->field_48)->vf3();
    }
    return l0;
}

// 0x7100695fb0
void Unk_695fb0(u64 a0, void* a1, bool a2, bool a3, u8 a4, u8 a5, u8 a6) {
    Unk_17883c0(static_cast<Unk_1787d90_CommandBuffer*>(a1),
                reinterpret_cast<const Unk_17883c0_State*>(
                    reinterpret_cast<u8*>(
                        static_cast<Unk_Stride<0x1c>*>(reinterpret_cast<void*>(a0)) +
                        reinterpret_cast<u64>(
                            reinterpret_cast<Unk_Stride<0x2>*>(
                                reinterpret_cast<Unk_Stride<0x10>*>(
                                    reinterpret_cast<Unk_Stride<0x8>*>(
                                        static_cast<Unk_Stride<0x4>*>(
                                            reinterpret_cast<void*>(static_cast<u64>(a4))) +
                                        (static_cast<u64>(a2) & 1)) +
                                    (static_cast<u64>(a3) & 1)) +
                                a5) +
                            a6)) +
                    0x7c8));
}
