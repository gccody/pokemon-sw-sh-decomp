// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_14abe00_Parts;
struct Unk_17e9010_Result;
struct Unk_239a498;
struct Unk_23f64b0;
struct Unk_611220;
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
        if (other.m_ptr != nullptr)
            Unk_CountOf(other.m_ptr)->vf2();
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
struct Unk_5cfaf0_Name {
    static constexpr u64 Hash(const char* str) {
        u64 hash = 0xcbf29ce484222645;
        for (; *str != '\0'; ++str)
            hash = (hash ^ static_cast<u8>(*str)) * 0x100000001b3;
        return hash;
    }
    template <u64 N>
    constexpr Unk_5cfaf0_Name(const char (&str)[N])
        : field_0(Hash(str)), field_8(str), field_10(N - 1), field_18(nullptr) {}
    ~Unk_5cfaf0_Name() {
        if (field_18 != nullptr) {
            Unk_CountOf(field_18)->vf3();
            field_18 = nullptr;
        }
    }
    u64 field_0;
    const char* field_8;
    u64 field_10;
    void* field_18;
};
template <typename T>
inline void Unk_RetainFrom(T*& slot, T* const& other) {
    slot = other;
    if (other != nullptr)
        Unk_CountOf(other)->vf2();
}
template <typename T>
inline T* Unk_Copied(T* const& other) {
    T* ptr;
    Unk_RetainFrom(ptr, other);
    return ptr;
}
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_2402180;
struct Unk_f9fff0_Self_2c8_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2402180* vf2(u64, u64);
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
struct Unk_f9fff0_Local38_0;
struct Unk_2402180 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_f9fff0_Local38_0> vf2();
    Unk_2402180(void*);
    static Unk_239a418_Type* Unk_GetType();
    Unk_f9fff0_Self_2c8_8* field_8;
    Unk_2402180* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2402180, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2402180, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2402180, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2402180, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2402180, field_48, 0x48);
struct Unk_f9fff0_Self_2c8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f9fff0_Self {
    u64 _0[0x59];
    Unk_2402180* field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_f9fff0_Self, field_2c8, 0x2c8);
struct Unk_f9fff0_Local38_0_60 {
    virtual void* vf0();
};
struct Unk_f9fff0_Local38_0 {
    u64 _0[0xc];
    Unk_f9fff0_Local38_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f9fff0_Local38_0, field_60, 0x60);
struct Unk_fa0190_Self_548_78_0;
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
    u64 _0[0xf];
    Unk_fa0190_Self_548_78_0** field_78;
    Unk_fa0190_Self_548_78_0** field_80;
};
PKMN_OFFSET_ASSERT(Unk_a7bb80_Views, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_a7bb80_Views, field_80, 0x80);
struct Unk_2402ab0 {
    u64 _0[0x98];
    void* field_4c0;
};
PKMN_OFFSET_ASSERT(Unk_2402ab0, field_4c0, 0x4c0);
struct Unk_23f6118 {
    u64 _0[0x98];
    void* field_4c0;
};
PKMN_OFFSET_ASSERT(Unk_23f6118, field_4c0, 0x4c0);
struct Unk_fa0190_Self_548_78_0_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fa0190_Self {
    u64 _0[0xa9];
    Unk_a7bb80_Views* field_548;
};
PKMN_OFFSET_ASSERT(Unk_fa0190_Self, field_548, 0x548);
struct Unk_fa0190_Self_548_78_0_2b0;
struct Unk_fa0190_Self_548_78_0 {
    u64 _0[0xa];
    u8 field_50[0x260];
    Unk_fa0190_Self_548_78_0_2b0* field_2b0;
    u8 _2b8[0x308];
    u8 field_5c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_fa0190_Self_548_78_0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_fa0190_Self_548_78_0, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_fa0190_Self_548_78_0, field_5c0, 0x5c0);
struct Unk_d0c0_String {
    Unk_5cfaf0_Name Unk_5cfaf0() const;
};
struct Unk_fa0190_Self_548_78_0_2b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fa0190_Self_548_78_0_2b0, field_48, 0x48);
struct Unk_27e1bec_Data {
    u32 field_0;
    u32 field_4;
    u8 _8[0x44];
    u8 field_4c[0x8];
};
PKMN_OFFSET_ASSERT(Unk_27e1bec_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27e1bec_Data, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_27e1bec_Data, field_4c, 0x4c);
struct Unk_27e1bec_Data_4c {
    u64 _0[0x1];
    const char* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_27e1bec_Data_4c, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27e1bec_Data_4c, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_27e1bec_Data_4c, field_18, 0x18);
extern u32 Unk_2771620;
Unk_f9fff0_Self_2c8_8* Unk_e7c160(void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_1500ea0(void*, void*);
template <class T0>
bool Unk_61a530(Unk_239a498*);
void Unk_14ac430(Unk_14abe00_Parts*, s32);
namespace nn {
namespace ldn {
u32 MakeIpv4Address(u8, u8, u8, u8);
}
}  // namespace nn
extern "C" int __cxa_atexit(void (*)(void*), void*, void*);
void Unk_611220_call(Unk_611220*);
extern Unk_27e1bec_Data Unk_27e1bec __attribute__((visibility("hidden")));
extern "C" void* __dso_handle __attribute__((visibility("hidden")));
struct Unk_2771620_Scope {
    struct Stack {
        void* items[16];
        u64 count;
    };
    explicit Unk_2771620_Scope(void* allocator)
        : m_stack(reinterpret_cast<Stack*>(nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620}))) {
        if (m_stack->count >= 16)
            abort();
        m_stack->items[m_stack->count] = allocator;
        m_stack->count++;
    }
    ~Unk_2771620_Scope() { m_stack->count--; }
    Stack* m_stack;
};

// 0x7100f9fff0
u64 Unk_f9fff0(void* a0) {
    Unk_f9fff0_Self* self = static_cast<Unk_f9fff0_Self*>(a0);
    Unk_f9fff0_Self_2c8_8* r0 = Unk_e7c160(self);
    Unk_2402180* r1;
    {
        Unk_2771620_Scope s0(r0);
        r1 = r0->vf2(0x90, 8);
        if (r1 == nullptr) {
            r0->vf23();
        }
        new (r1) Unk_2402180(self);
        r1->field_8 = r0;
        r1->field_10 = r1;
        r1->field_18 = 0x90;
        r1->field_20 = 8;
    }
    if (r1 != nullptr) {
        reinterpret_cast<Unk_f9fff0_Self_2c8_48*>(&r1->field_48)->vf2();
    }
    Unk_2402180* p0 = self->field_2c8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f9fff0_Self_2c8_48*>(&p0->field_48)->vf3();
        self->field_2c8 = nullptr;
    }
    self->field_2c8 = r1;
    u64 v0;
    {
        Unk_239a418_Ref<Unk_f9fff0_Local38_0> l0 = r1->vf2();
        Unk_f9fff0_Local38_0* p1 = l0.m_ptr;
        if (p1 == nullptr) {
            return 0;
        }
        Unk_f9fff0_Local38_0_60* p2 = p1->field_60;
        if (p2 != nullptr) {
            void* r2 = p2->vf0();
            Unk_239a418_Type* r3 = Unk_2402180::Unk_GetType();
            if (r2 != nullptr) {
                if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r2), r3)) {
                    v0 = 0;
                } else {
                    v0 = reinterpret_cast<u64>(p2) - 0x50;
                }
            } else {
                v0 = 0;
            }
        } else {
            v0 = 0;
        }
    }
    return v0;
}

// 0x7100fa0190
void Unk_fa0190(void* a0) {
    Unk_fa0190_Self* self = static_cast<Unk_fa0190_Self*>(a0);
    Unk_a7bb80_Views* p0 = self->field_548;
    Unk_2402ab0* r0 = p0->Unk_a7bb80<Unk_2402ab0>(Unk_5cfaf0_Name("View_NestHole"));
    Unk_23f6118* r1 = p0->Unk_a7bb80<Unk_23f6118>(Unk_5cfaf0_Name("View_Optionbar"));
    void* p1 = r0->field_4c0;
    if (p1 != nullptr) {
        void* p2 = r1->field_4c0;
        if (p2 != nullptr) {
            Unk_1500ea0(p1, p2);
        }
    }
    Unk_fa0190_Self_548_78_0** p3 = p0->field_80;
    Unk_fa0190_Self_548_78_0** p4 = p0->field_78;
    while (p3 != p4) {
        if (reinterpret_cast<Unk_d0c0_String*>((*p4)->field_5c0)->Unk_5cfaf0().field_0 ==
            0xf996e4e4f2b13c0e) {
            break;
        }
        p4 = p4 + 1;
    }
    Unk_fa0190_Self_548_78_0* p5 = *p4;
    void* p6 = p5->field_50;
    Unk_fa0190_Self_548_78_0_2b0* p7 = Unk_Copied(
        (Unk_61a530<Unk_23f64b0>(static_cast<Unk_239a498*>(p6)) ? p5 : nullptr)->field_2b0);
    Unk_14ac430(reinterpret_cast<Unk_14abe00_Parts*>(p7), 0x81);
    if (p7 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_fa0190_Self_548_78_0_2b0_48*>(&p7->field_48)->vf3();
}

// 0x7100fa20b0
void Unk_fa20b0() {
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27e1bec) + 0x1c) = 0x927c0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27e1bec) + 0x24) = 0x1b58;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27e1bec) + 0x2c) = 0x927c0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27e1bec) + 0x34) = 0x1b58;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27e1bec) + 0x3c) = 0x927c0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27e1bec) + 0x44) = 0x1b58;
    Unk_27e1bec.field_0 = nn::ldn::MakeIpv4Address(0x7f, 0, 0, 1);
    Unk_27e1bec.field_4 = nn::ldn::MakeIpv4Address(0xff, 0xff, 0xff, 0xff);
    u32 r0 = nn::ldn::MakeIpv4Address(0, 0, 0, 0);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_27e1bec) + 0x4c) = 0x2fd92fd811541d8;
    *reinterpret_cast<u16*>(
        reinterpret_cast<u8*>(reinterpret_cast<Unk_27e1bec_Data_4c*>(Unk_27e1bec.field_4c)) -
        0x3c) = 0;
    *reinterpret_cast<u16*>(
        reinterpret_cast<u8*>(reinterpret_cast<Unk_27e1bec_Data_4c*>(Unk_27e1bec.field_4c)) -
        0x34) = -1;
    *reinterpret_cast<u32*>(
        reinterpret_cast<u8*>(reinterpret_cast<Unk_27e1bec_Data_4c*>(Unk_27e1bec.field_4c)) -
        0x38) = static_cast<u32>(-1);
    reinterpret_cast<Unk_27e1bec_Data_4c*>(Unk_27e1bec.field_4c)->field_8 = "common/nest.dat";
    reinterpret_cast<Unk_27e1bec_Data_4c*>(Unk_27e1bec.field_4c)->field_10 = 0xf;
    *reinterpret_cast<u32*>(
        reinterpret_cast<u8*>(reinterpret_cast<Unk_27e1bec_Data_4c*>(Unk_27e1bec.field_4c)) -
        0x44) = r0;
    *reinterpret_cast<u32*>(
        reinterpret_cast<u8*>(reinterpret_cast<Unk_27e1bec_Data_4c*>(Unk_27e1bec.field_4c)) -
        0x40) = 0;
    reinterpret_cast<Unk_27e1bec_Data_4c*>(Unk_27e1bec.field_4c)->field_18 = 0;
    __cxa_atexit(reinterpret_cast<void (*)(void*)>(&Unk_611220_call),
                 reinterpret_cast<Unk_27e1bec_Data_4c*>(Unk_27e1bec.field_4c), &__dso_handle);
}
