// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_1311c60;
struct Unk_790490;
template <typename>
struct Unk_239a418_Ref2;
template <typename>
struct Unk_239a418_Ref;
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
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
template <typename T>
inline void Unk_Retain(T*& slot, T* ptr) {
    slot = ptr;
    if (ptr != nullptr)
        Unk_CountOf(ptr)->vf2();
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
struct Unk_2446610;
struct Unk_153c210_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2446610* vf2(u64, u64);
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
struct Unk_2446610 {
    Unk_2446610(void*, u32, u32, u32);
    u64 _0[0x1];
    Unk_153c210_Arg1* field_8;
    Unk_2446610* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
    u8 _50[0x374];
    bool field_3c4;
};
PKMN_OFFSET_ASSERT(Unk_2446610, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2446610, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2446610, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2446610, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2446610, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_2446610, field_3c4, 0x3c4);
struct Unk_153c210_Self_a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_153c210_Self {
    u64 _0[0x15];
    Unk_2446610* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_153c210_Self, field_a8, 0xa8);
struct Unk_24ba4e0_Data_0_1f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2432ae0 {
    void Unk_137a060();
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2432ae0, field_48, 0x48);
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3f];
    Unk_2432ae0* field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1f8, 0x1f8);
struct Unk_153c370_Self {
    u64 _0[0x17];
    void* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_153c370_Self, field_b8, 0xb8);
struct Unk_2449478;
struct Unk_153cef0_Self_2c8_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2449478* vf2(u64, u64);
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
struct Unk_153cef0_Local38_0;
struct Unk_2449478 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_153cef0_Local38_0> vf2();
    Unk_2449478(u64);
    static Unk_239a418_Type* Unk_GetType();
    Unk_153cef0_Self_2c8_8* field_8;
    Unk_2449478* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2449478, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2449478, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2449478, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2449478, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2449478, field_48, 0x48);
struct Unk_153cef0_Self_2c8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_153cef0_Self {
    u64 _0[0x59];
    Unk_2449478* field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_153cef0_Self, field_2c8, 0x2c8);
struct Unk_153cef0_Local38_0_60 {
    virtual void* vf0();
};
struct Unk_153cef0_Local38_0 {
    u64 _0[0xc];
    Unk_153cef0_Local38_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_153cef0_Local38_0, field_60, 0x60);
struct Unk_243c120;
struct Unk_153e090_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_243c120* vf2(u64, u64);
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
struct Unk_243c120 {
    Unk_243c120(void*, void*, u64);
    u64 _0[0x1];
    Unk_153e090_Self_8* field_8;
    Unk_243c120* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_243c120, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_243c120, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_243c120, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_243c120, field_20, 0x20);
struct Unk_153e090_Return {
    Unk_153e090_Return() {}
    Unk_153e090_Return(const Unk_153e090_Return&);
    Unk_243c120* field_0;
};
PKMN_OFFSET_ASSERT(Unk_153e090_Return, field_0, 0x0);
template <>
struct std::__1::vector<Unk_239a418_Ref2<Unk_790490>,
                        Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_790490>>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
struct Unk_153e090_Self {
    u64 _0[0x1];
    Unk_153e090_Self_8* field_8;
    u8 _10[0x68];
    u8 field_78[0x8];
    Unk_243c120** field_80;
    Unk_243c120** field_88;
    u64 field_90;
    u8 _98[0x10];
    u64 field_a8;
    u8 _b0[0x10];
    bool field_c0;
};
PKMN_OFFSET_ASSERT(Unk_153e090_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_153e090_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_153e090_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_153e090_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_153e090_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_153e090_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_153e090_Self, field_c0, 0xc0);
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
struct Unk_23f4660 {
    void Unk_e7fe20(Unk_239a418_Ref<Unk_239a418>);
};
struct Unk_67be60;
struct Unk_1540210_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_67be60* vf2(u64, u64);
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
struct Unk_67be60 {
    Unk_67be60(u32);
    u64 _0[0x1];
    Unk_1540210_Self_8* field_8;
    Unk_67be60* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_67be60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_67be60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_67be60, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_67be60, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_67be60, field_48, 0x48);
struct Unk_1540210_Self_5e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1540210_Self {
    u64 _0[0x1];
    Unk_1540210_Self_8* field_8;
    u8 _10[0x5d0];
    Unk_67be60* field_5e0;
    Unk_67be60* field_5e8;
    Unk_67be60* field_5f0;
    Unk_67be60* field_5f8;
};
PKMN_OFFSET_ASSERT(Unk_1540210_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1540210_Self, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_1540210_Self, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_1540210_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_1540210_Self, field_5f8, 0x5f8);
struct Unk_1541340_Local68_0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1541340_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1541340_Self_2b0_2e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1541340_Self_2b0_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1541340_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1541340_Return_0;
struct Unk_1541340_Return {
    Unk_1541340_Return() {}
    Unk_1541340_Return(const Unk_1541340_Return&);
    Unk_1541340_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1541340_Return, field_0, 0x0);
struct Unk_1541340_Self_60 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_1541340_Self_60, field_b0, 0xb0);
struct Unk_1541340_Local68_0_60;
struct Unk_1541340_Local68_0 {
    u64 _0[0xc];
    Unk_1541340_Local68_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1541340_Local68_0, field_60, 0x60);
struct Unk_1541340_Self_2b0;
struct Unk_1541340_Self {
    u64 _0[0xc];
    Unk_1541340_Self_60* field_60;
    u8 _68[0x248];
    Unk_1541340_Self_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_1541340_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1541340_Self, field_2b0, 0x2b0);
struct Unk_1541340_Self_2b0_2e0;
struct Unk_1541340_Self_2b0_2e8;
struct Unk_1541340_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x290];
    Unk_1541340_Self_2b0_2e0* field_2e0;
    Unk_1541340_Self_2b0_2e8* field_2e8;
    Unk_1541340_Return_0* field_2f0;
};
PKMN_OFFSET_ASSERT(Unk_1541340_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1541340_Self_2b0, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_1541340_Self_2b0, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(Unk_1541340_Self_2b0, field_2f0, 0x2f0);
struct Unk_1541340_Local68_0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1541340_Local68_0_60, field_48, 0x48);
struct Unk_1541340_Self_2b0_2e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1541340_Self_2b0_2e0, field_48, 0x48);
struct Unk_1541340_Self_2b0_2e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1541340_Self_2b0_2e8, field_48, 0x48);
struct Unk_1541340_Return_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1541340_Return_0, field_48, 0x48);
struct Unk_1543060_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1543060_Self_4c8 {
    u64 _0[0x79];
    bool field_3c8;
    u8 _3c9[0x17];
    u8 field_3e0[0x3c8];
    bool field_7a8;
    u8 _7a9[0x17];
    u8 field_7c0[0x3c8];
    bool field_b88;
    u8 _b89[0x17];
    u8 field_ba0[0x3c8];
    bool field_f68;
};
PKMN_OFFSET_ASSERT(Unk_1543060_Self_4c8, field_3c8, 0x3c8);
PKMN_OFFSET_ASSERT(Unk_1543060_Self_4c8, field_3e0, 0x3e0);
PKMN_OFFSET_ASSERT(Unk_1543060_Self_4c8, field_7a8, 0x7a8);
PKMN_OFFSET_ASSERT(Unk_1543060_Self_4c8, field_7c0, 0x7c0);
PKMN_OFFSET_ASSERT(Unk_1543060_Self_4c8, field_b88, 0xb88);
PKMN_OFFSET_ASSERT(Unk_1543060_Self_4c8, field_ba0, 0xba0);
PKMN_OFFSET_ASSERT(Unk_1543060_Self_4c8, field_f68, 0xf68);
struct Unk_1543060_Self_2b0;
struct Unk_1543060_Self {
    u64 _0[0x56];
    Unk_1543060_Self_2b0* field_2b0;
    u8 _2b8[0x210];
    Unk_1543060_Self_4c8* field_4c8;
};
PKMN_OFFSET_ASSERT(Unk_1543060_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_1543060_Self, field_4c8, 0x4c8);
struct Unk_27f1ed0_Data_0 {
    u64 _0[0x5];
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_27f1ed0_Data_0, field_28, 0x28);
struct Unk_1543060_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1543060_Self_2b0, field_48, 0x48);
struct Unk_1543060_S0 {
    u64 _0[0x8];
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_15030e0(void*);
extern u32 Unk_2771620;
void Unk_1518e00(void*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
Unk_153cef0_Self_2c8_8* Unk_e7c160(void*);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
Unk_239a418_Ref<Unk_1541340_Local68_0> Unk_e7eb10(u64, u32);
void Unk_1313580(void*, u32, void*);
void Unk_1313e50(void*, u32, void*);
void Unk_1315270(void*, u32, u32, u32);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_1311c60_call(Unk_1311c60*, void*, void*);
extern u8 Unk_1f36ba8 __attribute__((visibility("hidden")));
extern "C" int snprintf(char*, unsigned long, const char*, ...);
void Unk_14ba7b0(void*, u64, u64, u8);
u64 Unk_8f3180(void*, void*);
extern Unk_27f1ed0_Data_0* Unk_27f1ed0;

// 0x710153c210
void Unk_153c210(void* a0, void* a1, void* a2) {
    Unk_153c210_Self* self = static_cast<Unk_153c210_Self*>(a0);
    Unk_153c210_Arg1* p1_ = static_cast<Unk_153c210_Arg1*>(a1);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_2446610* r1 = p1_->vf2(0x3d0, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_2446610(a2, 1, 0, 0);
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x3d0;
    r1->field_20 = 0x10;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_153c210_Self_a8_48*>(&r1->field_48)->vf2();
    }
    Unk_2446610* p0 = self->field_a8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_153c210_Self_a8_48*>(&p0->field_48)->vf3();
        self->field_a8 = nullptr;
    }
    self->field_a8 = r1;
    Unk_15030e0(r1);
    self->field_a8->field_3c4 = false;
}

// 0x710153c370
void Unk_153c370(void* a0) {
    Unk_153c370_Self* self = static_cast<Unk_153c370_Self*>(a0);
    Unk_2432ae0* p0 = Unk_24ba4e0->field_1f8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1f8_48*>(&p0->field_48)->vf2();
    }
    p0->Unk_137a060();
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1f8_48*>(&p0->field_48)->vf3();
    }
    Unk_1518e00(self->field_b8);
}

// 0x710153cef0
u64 Unk_153cef0(void* a0) {
    Unk_153cef0_Self* self = static_cast<Unk_153cef0_Self*>(a0);
    Unk_153cef0_Self_2c8_8* r0 = Unk_e7c160(self);
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(r0);
    ++r1->field_80;
    Unk_2449478* r2 = r0->vf2(0xc0, 8);
    if (r2 == nullptr) {
        r0->vf23();
    }
    new (r2) Unk_2449478(reinterpret_cast<u64>(self));
    r2->field_8 = r0;
    r2->field_10 = r2;
    r2->field_18 = 0xc0;
    r2->field_20 = 8;
    --r1->field_80;
    if (r2 != nullptr) {
        reinterpret_cast<Unk_153cef0_Self_2c8_48*>(&r2->field_48)->vf2();
    }
    Unk_2449478* p0 = self->field_2c8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_153cef0_Self_2c8_48*>(&p0->field_48)->vf3();
        self->field_2c8 = nullptr;
    }
    self->field_2c8 = r2;
    u64 v1;
    {
        Unk_239a418_Ref<Unk_153cef0_Local38_0> l0 = r2->vf2();
        Unk_153cef0_Local38_0* p1 = l0.m_ptr;
        if (p1 == nullptr) {
            return 0;
        }
        Unk_153cef0_Local38_0_60* p2 = p1->field_60;
        if (p2 != nullptr) {
            void* r3 = p2->vf0();
            Unk_239a418_Type* r4 = Unk_2449478::Unk_GetType();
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

// 0x710153e090
Unk_153e090_Return Unk_153e090(void* a0, void* a1, void* a2) {
    Unk_153e090_Self* self = static_cast<Unk_153e090_Self*>(a0);
    Unk_239a418** p1_ = static_cast<Unk_239a418**>(a1);
    Unk_153e090_Return result;
    Unk_239a418* p0 = *p1_;
    if (p0 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_153e090_Self_8* p1 = self->field_8;
    u64 v0 = self->field_a8;
    u32 v1 = Unk_2771620;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v1});
    u64 v2 = r0->field_80;
    if (v2 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v2] = reinterpret_cast<u64>(p1);
    u64 v3 = r0->field_80;
    r0->field_80 = v3 + 1;
    Unk_243c120* r1 = p1->vf2(0x31d0, 0x10);
    if (r1 == nullptr) {
        p1->vf23();
    }
    new (r1) Unk_243c120(self, a2, v0);
    r1->field_8 = p1;
    r1->field_10 = r1;
    r1->field_18 = 0x31d0;
    r1->field_20 = 0x10;
    u64 v4 = r0->field_80;
    r0->field_80 = v4 - 1;
    Unk_Retain(result.field_0, r1);
    Unk_239a418* p2 = *p1_;
    reinterpret_cast<Unk_23f4660*>(r1)->Unk_e7fe20(Unk_239a418_Ref<Unk_239a418>(p2));
    Unk_243c120* l0;
    Unk_Retain(l0, r1);
    Unk_243c120** p3 = self->field_80;
    Unk_243c120** p4 = self->field_88;
    if (p3 < p4) {
        u32 v5 = Unk_2771620;
        u64 v6 = self->field_90;
        Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{v5});
        u64 v7 = r2->field_80;
        if (v7 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r2)[v7] = v6;
        u64 v8 = r2->field_80;
        r2->field_80 = v8 + 1;
        Unk_243c120* p5 = l0;
        l0 = nullptr;
        *p3 = p5;
        u64 v9 = r2->field_80;
        r2->field_80 = v9 - 1;
        Unk_243c120** p6 = self->field_80;
        self->field_80 = p6 + 1;
        Unk_Release(l0);
        self->field_c0 = false;
        return result;
    }
    reinterpret_cast<std::__1::vector<Unk_239a418_Ref2<Unk_790490>,
                                      Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_790490>>>*>(
        self->field_78)
        ->__push_back_slow_path<Unk_239a418_Ref2<Unk_790490>>(
            static_cast<Unk_239a418_Ref2<Unk_790490>&&>(
                *reinterpret_cast<Unk_239a418_Ref2<Unk_790490>*>(&l0)));
    Unk_Release(l0);
    self->field_c0 = false;
    return result;
}

// 0x7101540210
u64 Unk_1540210(void* a0) {
    Unk_1540210_Self* self = static_cast<Unk_1540210_Self*>(a0);
    Unk_1540210_Self_8* p0 = self->field_8;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p0);
    ++r0->field_80;
    Unk_67be60* r1 = p0->vf2(0x80, 8);
    if (r1 == nullptr) {
        p0->vf23();
    }
    new (r1) Unk_67be60(0x40);
    r1->field_8 = p0;
    r1->field_10 = r1;
    r1->field_18 = 0x80;
    r1->field_20 = 8;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_1540210_Self_5e0_48*>(&r1->field_48)->vf2();
    }
    Unk_67be60* p1 = self->field_5e0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1540210_Self_5e0_48*>(&p1->field_48)->vf3();
        self->field_5e0 = nullptr;
    }
    self->field_5e0 = r1;
    Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v1 = r2->field_80;
    if (v1 <= 0xf) {
        reinterpret_cast<u64*>(r2)[v1] = reinterpret_cast<u64>(p0);
        ++r2->field_80;
        Unk_67be60* r3 = p0->vf2(0x80, 8);
        if (r3 == nullptr) {
            p0->vf23();
        }
        new (r3) Unk_67be60(0x40);
        r3->field_8 = p0;
        r3->field_10 = r3;
        r3->field_18 = 0x80;
        r3->field_20 = 8;
        --r2->field_80;
        if (r3 != nullptr) {
            reinterpret_cast<Unk_1540210_Self_5e0_48*>(&r3->field_48)->vf2();
        }
        Unk_67be60* p2 = self->field_5e8;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_1540210_Self_5e0_48*>(&p2->field_48)->vf3();
            self->field_5e8 = nullptr;
        }
        self->field_5e8 = r3;
        Unk_17e9010_Result* r4 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
        u64 v2 = r4->field_80;
        if (v2 <= 0xf) {
            reinterpret_cast<u64*>(r4)[v2] = reinterpret_cast<u64>(p0);
            ++r4->field_80;
            Unk_67be60* r5 = p0->vf2(0x80, 8);
            if (r5 == nullptr) {
                p0->vf23();
            }
            new (r5) Unk_67be60(0x40);
            r5->field_8 = p0;
            r5->field_10 = r5;
            r5->field_18 = 0x80;
            r5->field_20 = 8;
            --r4->field_80;
            if (r5 != nullptr) {
                reinterpret_cast<Unk_1540210_Self_5e0_48*>(&r5->field_48)->vf2();
            }
            Unk_67be60* p3 = self->field_5f0;
            if (p3 != nullptr) {
                reinterpret_cast<Unk_1540210_Self_5e0_48*>(&p3->field_48)->vf3();
                self->field_5f0 = nullptr;
            }
            self->field_5f0 = r5;
            Unk_17e9010_Result* r6 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
            u64 v3 = r6->field_80;
            if (v3 <= 0xf) {
                reinterpret_cast<u64*>(r6)[v3] = reinterpret_cast<u64>(p0);
                ++r6->field_80;
                Unk_67be60* r7 = p0->vf2(0x80, 8);
                if (r7 == nullptr) {
                    p0->vf23();
                }
                new (r7) Unk_67be60(0x40);
                r7->field_8 = p0;
                r7->field_10 = r7;
                r7->field_18 = 0x80;
                r7->field_20 = 8;
                --r6->field_80;
                if (r7 != nullptr) {
                    reinterpret_cast<Unk_1540210_Self_5e0_48*>(&r7->field_48)->vf2();
                }
                Unk_67be60* p4 = self->field_5f8;
                u64 v4;
                if (p4 != nullptr) {
                    u64 r8 = reinterpret_cast<Unk_1540210_Self_5e0_48*>(&p4->field_48)->vf3();
                    self->field_5f8 = nullptr;
                    v4 = r8;
                } else {
                    v4 = 0;
                }
                self->field_5f8 = r7;
                return v4;
            }
        }
    }
    abort();
}

// 0x7101541340
Unk_1541340_Return Unk_1541340(void* a0, u32 a1, u64 a2, u64 a3, u32 a4) {
    Unk_1541340_Self* self = static_cast<Unk_1541340_Self*>(a0);
    Unk_1541340_Return result;
    Unk_1541340_Local68_0_60* p0;
    {
        Unk_239a418_Ref<Unk_1541340_Local68_0> l0 = Unk_e7eb10(self->field_60->field_b0, 0);
        p0 = l0.m_ptr->field_60;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_1541340_Local68_0_60_48*>(&p0->field_48)->vf2();
        }
    }
    Unk_1541340_Self_2b0* p1 = self->field_2b0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1541340_Self_2b0_48*>(&p1->field_48)->vf2();
    }
    Unk_1541340_Self_2b0_2e0* p2 = p1->field_2e0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1541340_Self_2b0_2e0_48*>(&p2->field_48)->vf2();
    }
    Unk_1541340_Self_2b0_2e8* p3 = p1->field_2e8;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_1541340_Self_2b0_2e8_48*>(&p3->field_48)->vf2();
        reinterpret_cast<Unk_1541340_Self_2b0_2e8_48*>(&p3->field_48)->vf3();
    }
    Unk_1541340_Return_0* p4 = p1->field_2f0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_1541340_Return_0_48*>(&p4->field_48)->vf2();
        reinterpret_cast<Unk_1541340_Return_0_48*>(&p4->field_48)->vf3();
    }
    bool v0;
    switch (a1) {
        case 1:
        case 2:
        case 3:
        case 5:
            if (a2 == 0) {
                break;
            }
            Unk_1313580(p2, 0, reinterpret_cast<void*>(a2));
            break;
        case 4:
            if (a2 == 0 || a3 == 0) {
                break;
            }
            Unk_1313580(p2, 0, reinterpret_cast<void*>(a2));
            Unk_1313580(p2, 1, reinterpret_cast<void*>(a3));
            break;
        case 0:
            if (a2 == 0) {
                break;
            }
            Unk_1313e50(p2, 0, reinterpret_cast<void*>(a2));
            break;
        case 8: {
            if (a2 == 0) {
                break;
            }
            Unk_1313580(p2, 0, reinterpret_cast<void*>(a2));
            v0 = true;
            Unk_1315270(p2, v0, a4, 1);
            break;
        }
        case 9: {
            v0 = false;
            Unk_1315270(p2, v0, a4, 1);
            break;
        }
    }
    Unk_67d450(reinterpret_cast<Unk_239a418*>(p0),
               reinterpret_cast<u64*>(reinterpret_cast<Unk_Stride<0x8>*>(&Unk_1f36ba8) +
                                      static_cast<s32>(a1)),
               reinterpret_cast<Unk_239a418*>(p3));
    Unk_1311c60_call(reinterpret_cast<Unk_1311c60*>(p2), p4, p3);
    Unk_Retain(result.field_0, p4);
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1541340_Self_2b0_2e0_48*>(&p2->field_48)->vf3();
    }
    reinterpret_cast<Unk_1541340_Self_2b0_48*>(&p1->field_48)->vf3();
    if (p0 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_1541340_Local68_0_60_48*>(&p0->field_48)->vf3();
    return result;
}

// 0x7101543060
void Unk_1543060(void* a0) {
    Unk_1543060_Self* self = static_cast<Unk_1543060_Self*>(a0);
    Unk_1543060_Self_2b0* p0 = self->field_2b0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1543060_Self_2b0_48*>(&p0->field_48)->vf2();
    }
    Unk_27f1ed0_Data_0* p1 = Unk_27f1ed0;
    Unk_1543060_Self_4c8* p2 = self->field_4c8;
    u64 v0 = p1->field_28;
    u64 l1;
    Unk_1543060_S0 l0;
    snprintf(reinterpret_cast<char*>(&l0), 0x40,
             "pane_L_btn_near_poke_%02d_L_pokeIcon_00_P_pokeIcon_00", 0);
    u64 v1 = Unk_Hash(reinterpret_cast<const char*>(&l0));
    l1 = v1;
    Unk_14ba7b0(p2, v0, Unk_8f3180(p0, &l1), 0);
    p2->field_3c8 = false;
    snprintf(reinterpret_cast<char*>(&l0), 0x40,
             "pane_L_btn_near_poke_%02d_L_pokeIcon_00_P_pokeIcon_00", 1);
    void* p3 = p2->field_3e0;
    u64 v2 = Unk_Hash(reinterpret_cast<const char*>(&l0));
    l1 = v2;
    Unk_14ba7b0(p3, v0, Unk_8f3180(p0, &l1), 0);
    p2->field_7a8 = false;
    snprintf(reinterpret_cast<char*>(&l0), 0x40,
             "pane_L_btn_near_poke_%02d_L_pokeIcon_00_P_pokeIcon_00", 2);
    void* p4 = p2->field_7c0;
    u64 v3 = Unk_Hash(reinterpret_cast<const char*>(&l0));
    l1 = v3;
    Unk_14ba7b0(p4, v0, Unk_8f3180(p0, &l1), 0);
    p2->field_b88 = false;
    snprintf(reinterpret_cast<char*>(&l0), 0x40,
             "pane_L_btn_near_poke_%02d_L_pokeIcon_00_P_pokeIcon_00", 3);
    void* p5 = p2->field_ba0;
    u64 v4 = Unk_Hash(reinterpret_cast<const char*>(&l0));
    l1 = v4;
    Unk_14ba7b0(p5, v0, Unk_8f3180(p0, &l1), 0);
    p2->field_f68 = false;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_1543060_Self_2b0_48*>(&p0->field_48)->vf3();
}
