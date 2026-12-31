// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_239a498;
struct Unk_23f31e8;
struct Unk_23f4660;
struct Unk_e68f30;
struct Unk_e6d3e0;
struct Unk_e6da00;
struct Unk_e719a0;
struct Unk_e719c0;
struct Unk_e9ddb0;
struct Unk_ea3d10;
template <typename>
struct Unk_239a418_Ref;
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
struct Unk_e676f0_Self_10;
struct Unk_23f2ef0 {
    virtual ~Unk_23f2ef0();
    Unk_23f2ef0(u64, void*);
    u64 field_8;
    Unk_e676f0_Self_10* field_10;
    u64 field_18;
    bool field_20;
    u8 _21[0x3];
    u32 field_24;
};
PKMN_OFFSET_ASSERT(Unk_23f2ef0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f2ef0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23f2ef0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23f2ef0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23f2ef0, field_24, 0x24);
struct Unk_e676f0_Self_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_e676f0_Self_10 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e676f0_Self_10, field_48, 0x48);
struct Unk_e67890_Self {
    u64 _0[0x3];
    void* field_18;
    bool field_20;
};
PKMN_OFFSET_ASSERT(Unk_e67890_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_e67890_Self, field_20, 0x20);
struct Unk_e68f50_Self {
    u64 _0[0x7];
    void* field_38;
    u8 _40[0x8];
    void* field_48;
    u8 _50[0x8];
    void* field_58;
    u8 _60[0x8];
    void* field_68;
    bool field_70;
};
PKMN_OFFSET_ASSERT(Unk_e68f50_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_e68f50_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_e68f50_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_e68f50_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_e68f50_Self, field_70, 0x70);
struct Unk_e68fb0_Self {
    u64 _0[0x7];
    void* field_38;
    u8 _40[0x8];
    void* field_48;
    u8 _50[0x8];
    void* field_58;
    u8 _60[0x8];
    void* field_68;
    bool field_70;
};
PKMN_OFFSET_ASSERT(Unk_e68fb0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_e68fb0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_e68fb0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_e68fb0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_e68fb0_Self, field_70, 0x70);
struct Unk_d04da0_Object {
    Unk_239a418_Ref<void> Unk_d05060();
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d04da0_Object, field_48, 0x48);
struct Unk_e691c0_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e691c0_Arg1_0;
struct Unk_e691c0_Arg1 {
    Unk_e691c0_Arg1_0* field_0;
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_e691c0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e691c0_Arg1, field_8, 0x8);
struct Unk_23e6d88_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e691c0_Self {
    u64 _0[0x4];
    void* field_20;
};
PKMN_OFFSET_ASSERT(Unk_e691c0_Self, field_20, 0x20);
struct Unk_e691c0_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e691c0_Arg1_0, field_48, 0x48);
struct Unk_23e6d88 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_e6ab30_Self_70;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
    Unk_e6ab30_Self_70* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
struct Unk_e6ab30_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e6ab30_Self_60;
struct Unk_e6ab30_Self {
    u64 _0[0xc];
    Unk_e6ab30_Self_60* field_60;
    u8 _68[0x8];
    Unk_e6ab30_Self_70* field_70;
};
PKMN_OFFSET_ASSERT(Unk_e6ab30_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_e6ab30_Self, field_70, 0x70);
struct Unk_e6ab30_Self_60_60 {
    virtual void* vf0();
};
struct Unk_e6ab30_Self_60 {
    u64 _0[0xc];
    Unk_e6ab30_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_e6ab30_Self_60, field_60, 0x60);
struct Unk_e6ab30_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e6ab30_Self_70, field_48, 0x48);
struct Unk_e6ab30_S0 {
    u64 _0[0xa];
    u8 field_50[0x8];
};
PKMN_OFFSET_ASSERT(Unk_e6ab30_S0, field_50, 0x50);
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
struct Unk_e6afa0_Local38;
struct Unk_e6afa0_Self_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_e6afa0_Local38 vf2();
};
struct Unk_e6afa0_Local38_0_60 {
    virtual void* vf0();
};
struct Unk_e6afa0_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e6afa0_Self {
    u64 _0[0x59];
    Unk_e6afa0_Self_2c8* field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_e6afa0_Self, field_2c8, 0x2c8);
struct Unk_e6afa0_Local38_0;
struct Unk_e6afa0_Local38 {
    Unk_e6afa0_Local38() {}
    Unk_e6afa0_Local38(const Unk_e6afa0_Local38&);
    Unk_e6afa0_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_e6afa0_Local38, field_0, 0x0);
struct Unk_e6afa0_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_e6afa0_Local38_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_e6afa0_Local38_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_e6afa0_Local38_0, field_60, 0x60);
struct Unk_e6afa0_S0 {
    u64 _0[0x1e];
    void* field_f0;
    u8 _f8[0x18];
    void* field_110;
    u8 _118[0x18];
    void* field_130;
    u8 _138[0x18];
    void* field_150;
    u8 _158[0x18];
    void* field_170;
    u8 _178[0x38];
    void* field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_e6afa0_S0, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_e6afa0_S0, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_e6afa0_S0, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_e6afa0_S0, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_e6afa0_S0, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_e6afa0_S0, field_1b0, 0x1b0);
struct Unk_e6b7c0_Local38_0;
struct Unk_e6b7c0_Self_2c8_8;
struct Unk_23f3138 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_e6b7c0_Local38_0> vf2();
    static Unk_239a418_Type* Unk_GetType();
    Unk_23f3138(void*);
    Unk_e6b7c0_Self_2c8_8* field_8;
    Unk_23f3138* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23f3138, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f3138, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23f3138, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23f3138, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23f3138, field_48, 0x48);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_e6b7c0_Self_2c8_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23f3138* vf2(u64, u64);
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
struct Unk_e6b7c0_Self_2c8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e6b7c0_Self {
    u64 _0[0x59];
    Unk_23f3138* field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_e6b7c0_Self, field_2c8, 0x2c8);
struct Unk_e6b7c0_Local38_0_60 {
    virtual void* vf0();
};
struct Unk_e6b7c0_Local38_0 {
    u64 _0[0xc];
    Unk_e6b7c0_Local38_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_e6b7c0_Local38_0, field_60, 0x60);
struct Unk_e6bdd0_Local28;
struct Unk_e6bdd0_Self_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_e6bdd0_Local28 vf2();
};
struct Unk_e6bdd0_Local28_0_60 {
    virtual void* vf0();
};
struct Unk_e6bdd0_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e6bdd0_Self {
    u64 _0[0x59];
    Unk_e6bdd0_Self_2c8* field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_e6bdd0_Self, field_2c8, 0x2c8);
struct Unk_e6bdd0_Local28_0;
struct Unk_e6bdd0_Local28 {
    Unk_e6bdd0_Local28() {}
    Unk_e6bdd0_Local28(const Unk_e6bdd0_Local28&);
    Unk_e6bdd0_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_e6bdd0_Local28, field_0, 0x0);
struct Unk_e6bdd0_Local28_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_e6bdd0_Local28_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_e6bdd0_Local28_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_e6bdd0_Local28_0, field_60, 0x60);
struct Unk_e6bdd0_S0 {
    u64 _0[0x1e];
    void* field_f0;
    u8 _f8[0x18];
    void* field_110;
    u8 _118[0x18];
    void* field_130;
    u8 _138[0x18];
    u64 field_150;
    u8 _158[0x18];
    u64 field_170;
    u8 _178[0x18];
    u64 field_190;
    u8 _198[0x18];
    u64 field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_e6bdd0_S0, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_e6bdd0_S0, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_e6bdd0_S0, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_e6bdd0_S0, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_e6bdd0_S0, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_e6bdd0_S0, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_e6bdd0_S0, field_1b0, 0x1b0);
struct Unk_24ba5a8_Data_0_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e6bed0_Local38;
struct Unk_e6bed0_Self_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_e6bed0_Local38 vf2();
};
struct Unk_e6bed0_Local38_0_60 {
    virtual void* vf0();
};
struct Unk_e6bed0_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_68;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xd];
    Unk_24ba5a8_Data_0_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_68, 0x68);
struct Unk_e6bed0_Self {
    u64 _0[0x59];
    Unk_e6bed0_Self_2c8* field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_e6bed0_Self, field_2c8, 0x2c8);
struct Unk_e6bed0_Local38_0;
struct Unk_e6bed0_Local38 {
    Unk_e6bed0_Local38() {}
    Unk_e6bed0_Local38(const Unk_e6bed0_Local38&);
    Unk_e6bed0_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_e6bed0_Local38, field_0, 0x0);
struct Unk_e6bed0_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_e6bed0_Local38_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_e6bed0_Local38_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_e6bed0_Local38_0, field_60, 0x60);
struct Unk_e6bed0_S0 {
    u64 _0[0x36];
    void* field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_e6bed0_S0, field_1b0, 0x1b0);
struct Unk_24ba5a8_Data_0_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_68, field_48, 0x48);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
void Unk_e80580(u64, bool, bool);
void Unk_e806b0(Unk_23f4660*, bool, bool);
u64 Unk_c71600(void*);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
struct Unk_e69bb0_Self;
void Unk_e69bb0(Unk_e69bb0_Self*, void*);
void Unk_e6ac40(void*);
template <class T0>
bool Unk_61a530(Unk_239a498*);
void* Unk_ea3d10_getField70Ptr(Unk_ea3d10*);
struct Unk_e70f10_Self;
void Unk_e70f10(Unk_e70f10_Self*, u64);
void Unk_e68a50(void*, u64);
void Unk_e6d3d0(void*, void*);
void Unk_e6e820(void*, void*);
void Unk_e67870(void*, void*);
void Unk_e6da00_call(const Unk_e6da00*, u64);
extern void* Unk_24ba608;
Unk_e6b7c0_Self_2c8_8* Unk_e7c160(void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
bool Unk_e71990_get(u64);
bool Unk_e68f30_get(Unk_e68f30*);
bool Unk_e6d3e0_get(Unk_e6d3e0*);
bool Unk_e6e830(void*);
bool Unk_e67880_get(u64);
bool Unk_e6da10_get(u64);
bool Unk_e6f180_get(u64);
bool Unk_e9ddb0_check(const Unk_e9ddb0*);
void Unk_e719a0_call(Unk_e719a0*);
void Unk_e719c0_call(Unk_e719c0*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern u8 Unk_23f3130;

// 0x7100e676f0
Unk_23f2ef0::Unk_23f2ef0(u64 a0, void* a1) {
    Unk_e676f0_Self_10** p2_ = static_cast<Unk_e676f0_Self_10**>(a1);
    field_8 = a0;
    Unk_e676f0_Self_10* p0 = *p2_;
    field_10 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_e676f0_Self_10_48*>(&p0->field_48)->vf2();
    }
    field_18 = 0;
    field_20 = false;
    field_24 = 0;
    if (field_8 == 0) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
}

// 0x7100e67890
void Unk_e67890(void* a0, bool a1) {
    Unk_e67890_Self* self = static_cast<Unk_e67890_Self*>(a0);
    s32 v0 = a1 & 1;
    self->field_20 = v0 != 0;
    Unk_e80580(reinterpret_cast<u64>(self->field_18), v0, 1);
    Unk_e806b0(static_cast<Unk_23f4660*>(self->field_18), self->field_20, true);
}

// 0x7100e68f50
void Unk_e68f50(void* a0) {
    Unk_e68f50_Self* self = static_cast<Unk_e68f50_Self*>(a0);
    self->field_70 = true;
    Unk_e806b0(static_cast<Unk_23f4660*>(self->field_38), true, true);
    Unk_e806b0(static_cast<Unk_23f4660*>(self->field_48), self->field_70, true);
    Unk_e806b0(static_cast<Unk_23f4660*>(self->field_58), self->field_70, true);
    Unk_e806b0(static_cast<Unk_23f4660*>(self->field_68), self->field_70, true);
}

// 0x7100e68fb0
void Unk_e68fb0(void* a0) {
    Unk_e68fb0_Self* self = static_cast<Unk_e68fb0_Self*>(a0);
    self->field_70 = false;
    Unk_e806b0(static_cast<Unk_23f4660*>(self->field_38), false, true);
    Unk_e806b0(static_cast<Unk_23f4660*>(self->field_48), self->field_70, true);
    Unk_e806b0(static_cast<Unk_23f4660*>(self->field_58), self->field_70, true);
    Unk_e806b0(static_cast<Unk_23f4660*>(self->field_68), self->field_70, true);
}

// 0x7100e691c0
void Unk_e691c0(void* a0, void* a1, void* a2) {
    Unk_e691c0_Self* self = static_cast<Unk_e691c0_Self*>(a0);
    Unk_e691c0_Arg1* p1_ = static_cast<Unk_e691c0_Arg1*>(a1);
    Unk_e691c0_Arg1_0** p2_ = static_cast<Unk_e691c0_Arg1_0**>(a2);
    Unk_e691c0_Arg1_0* p0 = *p2_;
    Unk_d04da0_Object* p1;
    if (p0 != nullptr) {
        Unk_23e6d88* r0 = Unk_LockAs<Unk_23e6d88>(p0).Release();
        p1 = reinterpret_cast<Unk_d04da0_Object*>(r0);
    } else {
        p1 = nullptr;
    }
    Unk_d04da0_Object* p2;
    if (p1 == nullptr) {
        p2 = nullptr;
    } else {
        p2 = p1;
    }
    {
        Unk_239a418_Ref<void> l0 = p2->Unk_d05060();
        u64 l1;
        l1 = Unk_c71600(p2);
        void* p3 = l0.m_ptr;
        if (p3 != nullptr) {
            Unk_67d450(static_cast<Unk_239a418*>(p3), &l1,
                       static_cast<Unk_239a418*>(self->field_20));
            Unk_e691c0_Arg1_0* p4 = *p2_;
            if (p4 != nullptr) {
                reinterpret_cast<Unk_e691c0_Arg1_0_48*>(&p4->field_48)->vf2();
            }
            Unk_e691c0_Arg1_0* p5 = p1_->field_0;
            p1_->field_0 = p4;
            if (p5 != nullptr) {
                reinterpret_cast<Unk_e691c0_Arg1_0_48*>(&p5->field_48)->vf3();
            }
            Unk_e69bb0(reinterpret_cast<Unk_e69bb0_Self*>(p1_->field_8), self->field_20);
        }
    }
    if (p2 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_23e6d88_Object_48*>(&p2->field_48)->vf3();
}

// 0x7100e6ab30
void Unk_e6ab30(void* a0) {
    Unk_e6ab30_Self* self = static_cast<Unk_e6ab30_Self*>(a0);
    Unk_d0c0_String l0("enable");
    Unk_e6ab30_Self_70* p0 = self->field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_e6ab30_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
    }
    self->field_70 = l0.field_0;
    Unk_e6ab30_Self_60* p1 = self->field_60;
    Unk_e6ab30_S0* p3;
    if (p1 != nullptr) {
        Unk_e6ab30_Self_60_60* p2 = p1->field_60;
        if (p2 != nullptr) {
            void* r0 = p2->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23f41d0::Unk_GetType())) {
                p3 = nullptr;
            } else {
                p3 = reinterpret_cast<Unk_e6ab30_S0*>(reinterpret_cast<u8*>(p2) - 0x50);
            }
        } else {
            p3 = nullptr;
        }
    } else {
        p3 = nullptr;
    }
    Unk_e6ac40(Unk_61a530<Unk_23f31e8>(reinterpret_cast<Unk_239a498*>(p3->field_50)) ? p3
                                                                                     : nullptr);
}

// 0x7100e6afa0
void Unk_e6afa0(void* a0, bool a1) {
    Unk_e6afa0_Self* self = static_cast<Unk_e6afa0_Self*>(a0);
    Unk_e6afa0_Local38 l0 = self->field_2c8->vf2();
    Unk_e6afa0_Local38_0* p0 = l0.field_0;
    if (p0 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_e6afa0_Local38_0_60* p1 = p0->field_60;
    Unk_e6afa0_S0* p2;
    if (p1 != nullptr) {
        void* r0 = p1->vf0();
        Unk_239a418_Type* r1 = Unk_23f3138::Unk_GetType();
        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
            p2 = nullptr;
        } else {
            p2 = reinterpret_cast<Unk_e6afa0_S0*>(reinterpret_cast<u8*>(p1) - 0x50);
        }
    } else {
        p2 = nullptr;
    }
    reinterpret_cast<Unk_e6afa0_Local38_0_48*>(&p0->field_48)->vf3();
    if (p2 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    void* r2 = Unk_ea3d10_getField70Ptr(static_cast<Unk_ea3d10*>(Unk_24ba608));
    if (a1 & 1) {
        Unk_e70f10(reinterpret_cast<Unk_e70f10_Self*>(p2->field_1b0), reinterpret_cast<u64>(r2));
        Unk_e68a50(p2->field_f0, reinterpret_cast<u64>(r2));
    }
    Unk_e6d3d0(p2->field_110, r2);
    Unk_e6e820(p2->field_130, r2);
    Unk_e67870(p2->field_150, r2);
    Unk_e6da00_call(static_cast<const Unk_e6da00*>(p2->field_170), reinterpret_cast<u64>(r2));
}

// 0x7100e6b7c0
u64 Unk_e6b7c0(void* a0) {
    Unk_e6b7c0_Self* self = static_cast<Unk_e6b7c0_Self*>(a0);
    Unk_e6b7c0_Self_2c8_8* r0 = Unk_e7c160(self);
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(r0);
    ++r1->field_80;
    Unk_23f3138* r2 = r0->vf2(0x1d0, 0x10);
    if (r2 == nullptr) {
        r0->vf23();
    }
    new (r2) Unk_23f3138(self);
    r2->field_8 = r0;
    r2->field_10 = r2;
    r2->field_18 = 0x1d0;
    r2->field_20 = 0x10;
    --r1->field_80;
    if (r2 != nullptr) {
        reinterpret_cast<Unk_e6b7c0_Self_2c8_48*>(&r2->field_48)->vf2();
    }
    Unk_23f3138* p0 = self->field_2c8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_e6b7c0_Self_2c8_48*>(&p0->field_48)->vf3();
        self->field_2c8 = nullptr;
    }
    self->field_2c8 = r2;
    u64 v1;
    {
        Unk_239a418_Ref<Unk_e6b7c0_Local38_0> l0 = r2->vf2();
        Unk_e6b7c0_Local38_0* p1 = l0.m_ptr;
        if (p1 == nullptr) {
            return 0;
        }
        Unk_e6b7c0_Local38_0_60* p2 = p1->field_60;
        if (p2 != nullptr) {
            void* r3 = p2->vf0();
            Unk_239a418_Type* r4 = Unk_23f3138::Unk_GetType();
            if (r3 != nullptr) {
                if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r3), r4)) {
                    v1 = 0;
                } else {
                    v1 = reinterpret_cast<u64>(reinterpret_cast<u8*>(p2) - 0x50);
                }
            } else {
                v1 = 0;
            }
        } else {
            v1 = 0;
        }
    }
    return v1;
}

// 0x7100e6bdd0
bool Unk_e6bdd0(void* a0) {
    Unk_e6bdd0_Self* self = static_cast<Unk_e6bdd0_Self*>(a0);
    Unk_e6bdd0_Local28 l0 = self->field_2c8->vf2();
    Unk_e6bdd0_Local28_0* p0 = l0.field_0;
    if (p0 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_e6bdd0_Local28_0_60* p1 = p0->field_60;
    Unk_e6bdd0_S0* p2;
    if (p1 != nullptr) {
        void* r0 = p1->vf0();
        Unk_239a418_Type* r1 = Unk_23f3138::Unk_GetType();
        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
            p2 = nullptr;
        } else {
            p2 = reinterpret_cast<Unk_e6bdd0_S0*>(reinterpret_cast<u8*>(p1) - 0x50);
        }
    } else {
        p2 = nullptr;
    }
    reinterpret_cast<Unk_e6bdd0_Local28_0_48*>(&p0->field_48)->vf3();
    if (p2 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    bool r2 = Unk_e71990_get(p2->field_1b0);
    s32 v0 = r2 & Unk_e68f30_get(static_cast<Unk_e68f30*>(p2->field_f0));
    s32 v1 = v0 & Unk_e6d3e0_get(static_cast<Unk_e6d3e0*>(p2->field_110));
    s32 v2 = v1 & Unk_e6e830(p2->field_130);
    s32 v3 = v2 & Unk_e67880_get(p2->field_150);
    s32 v4 = v3 & Unk_e6da10_get(p2->field_170);
    return (v4 & Unk_e6f180_get(p2->field_190)) != 0;
}

// 0x7100e6bed0
void Unk_e6bed0(void* a0, bool a1) {
    Unk_e6bed0_Self* self = static_cast<Unk_e6bed0_Self*>(a0);
    Unk_24ba5a8_Data_0_68* p0 = Unk_24ba5a8->field_68;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_68_48*>(&p0->field_48)->vf2();
    }
    Unk_e6bed0_Local38 l0 = self->field_2c8->vf2();
    Unk_e6bed0_Local38_0* p1 = l0.field_0;
    if (p1 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_e6bed0_Local38_0_60* p2 = p1->field_60;
    Unk_e6bed0_S0* p3;
    if (p2 != nullptr) {
        void* r0 = p2->vf0();
        Unk_239a418_Type* r1 = Unk_23f3138::Unk_GetType();
        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
            p3 = nullptr;
        } else {
            p3 = reinterpret_cast<Unk_e6bed0_S0*>(reinterpret_cast<u8*>(p2) - 0x50);
        }
    } else {
        p3 = nullptr;
    }
    reinterpret_cast<Unk_e6bed0_Local38_0_48*>(&p1->field_48)->vf3();
    if (p3 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    if ((Unk_23f3130 != 0 ^ a1) & 1) {
        Unk_23f3130 = a1 & 1;
        if (!Unk_e9ddb0_check(reinterpret_cast<const Unk_e9ddb0*>(p0))) {
            void* p4 = p3->field_1b0;
            if (a1 & 1) {
                Unk_e719a0_call(static_cast<Unk_e719a0*>(p4));
            } else {
                Unk_e719c0_call(static_cast<Unk_e719c0*>(p4));
            }
        }
    }
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_24ba5a8_Data_0_68_48*>(&p0->field_48)->vf3();
}
