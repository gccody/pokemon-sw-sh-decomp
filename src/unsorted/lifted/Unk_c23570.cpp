// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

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
struct Unk_Allocation {
    u64 _0;
    void* allocator;
    void* object;
    u64 size;
    u64 align;
};
template <typename T>
inline void Unk_Record(T* object, void* allocator, u64 size, u64 align) {
    Unk_Allocation* record = reinterpret_cast<Unk_Allocation*>(object);
    record->allocator = allocator;
    record->object = object;
    record->size = size;
    record->align = align;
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
struct Unk_23d9f88;
struct Unk_c23570_Self_2c8_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23d9f88* vf2(u64, u64);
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
struct Unk_c23570_Local38_0;
struct Unk_23d9f88 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_c23570_Local38_0> vf2();
    Unk_23d9f88(u64);
    static Unk_239a418_Type* Unk_GetType();
    Unk_c23570_Self_2c8_8* field_8;
    Unk_23d9f88* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23d9f88, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23d9f88, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23d9f88, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23d9f88, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23d9f88, field_48, 0x48);
struct Unk_c23570_Self_2c8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c23570_Self {
    u64 _0[0x59];
    Unk_23d9f88* field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_c23570_Self, field_2c8, 0x2c8);
struct Unk_c23570_Local38_0_60 {
    virtual void* vf0();
};
struct Unk_c23570_Local38_0 {
    u64 _0[0xc];
    Unk_c23570_Local38_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_c23570_Local38_0, field_60, 0x60);
struct Unk_23da038;
struct Unk_c245d0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23da038* vf2(u64, u64);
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
struct Unk_23da038 {
    Unk_23da038();
};
struct Unk_23f4660;
struct Unk_New {
    Unk_23da038* Unk_c245d0(void*);
    Unk_23f4660* Unk_c24d50(void*, void*, void*, void*);
};
struct Unk_c24d50_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23f4660* vf2(u64, u64);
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
struct Unk_23f4660 {
    Unk_23f4660(void*, const char*, u64);
    u64 _0[0x1];
    Unk_c24d50_Arg1* field_8;
    Unk_23f4660* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x5a8];
    u64 field_5d0;
    u32 field_5d8;
    u32 field_5dc;
    u32 field_5e0;
    bool field_5e4;
    u8 _5e5[0x3];
    u64 field_5e8;
    u64 field_5f0;
    u64 field_5f8;
    u64 field_600;
    u8 _608[0x58];
    u64 field_660;
    bool field_668;
};
PKMN_OFFSET_ASSERT(Unk_23f4660, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5dc, 0x5dc);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5e4, 0x5e4);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_660, 0x660);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_668, 0x668);
struct Unk_23da638_0 {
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
    u8 _8[0x40];
};
struct Unk_23da638_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23da638_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23da638 : Unk_23da638_0, Unk_23da638_48, Unk_23da638_50 {
    void vf0();
    Unk_23da638() {}
};
struct Unk_c25c20_S0 {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x20];
};
PKMN_OFFSET_ASSERT(Unk_c25c20_S0, field_8, 0x8);
Unk_c23570_Self_2c8_8* Unk_e7c160(void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
extern "C" void* memset(void*, int, unsigned long);
u32 Unk_c20c90(void*);
u8 Unk_c20c10(const u32&);

// 0x7100c23570
u64 Unk_c23570(void* a0) {
    Unk_c23570_Self* self = static_cast<Unk_c23570_Self*>(a0);
    Unk_c23570_Self_2c8_8* r0 = Unk_e7c160(self);
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(r0);
    ++r1->field_80;
    Unk_23d9f88* r2 = r0->vf2(0x3a8, 8);
    if (r2 == nullptr) {
        r0->vf23();
    }
    new (r2) Unk_23d9f88(reinterpret_cast<u64>(self));
    r2->field_8 = r0;
    r2->field_10 = r2;
    r2->field_18 = 0x3a8;
    r2->field_20 = 8;
    --r1->field_80;
    if (r2 != nullptr) {
        reinterpret_cast<Unk_c23570_Self_2c8_48*>(&r2->field_48)->vf2();
    }
    Unk_23d9f88* p0 = self->field_2c8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_c23570_Self_2c8_48*>(&p0->field_48)->vf3();
        self->field_2c8 = nullptr;
    }
    self->field_2c8 = r2;
    u64 v1;
    {
        Unk_239a418_Ref<Unk_c23570_Local38_0> l0 = r2->vf2();
        Unk_c23570_Local38_0* p1 = l0.m_ptr;
        if (p1 == nullptr) {
            return 0;
        }
        Unk_c23570_Local38_0_60* p2 = p1->field_60;
        if (p2 != nullptr) {
            void* r3 = p2->vf0();
            Unk_239a418_Type* r4 = Unk_23d9f88::Unk_GetType();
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

// 0x7100c245d0
Unk_23da038* Unk_New::Unk_c245d0(void* a0) {
    Unk_c245d0_Arg1* p1_ = static_cast<Unk_c245d0_Arg1*>(a0);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23da038* r1 = p1_->vf2(0x1a0, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    memset(r1, 0, 0x1a0);
    new (r1) Unk_23da038();
    Unk_Record(r1, p1_, 0x1a0, 0x10);
    --r0->field_80;
    return r1;
}

// 0x7100c24d50
Unk_23f4660* Unk_New::Unk_c24d50(void* a0, void* a1, void* a2, void* a3) {
    Unk_c24d50_Arg1* p1_ = static_cast<Unk_c24d50_Arg1*>(a0);
    void** p2_ = static_cast<void**>(a1);
    void** p3_ = static_cast<void**>(a2);
    u64* p4_ = static_cast<u64*>(a3);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23f4660* r1 = p1_->vf2(0x670, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_23f4660(*p2_, static_cast<const char*>(*p3_), *p4_);
    r1->field_5d0 = 0;
    new (r1) Unk_23da638;
    r1->field_5d8 = 1;
    bool l0;
    l0 = false;
    r1->field_5dc = Unk_c20c90(&l0);
    bool l1;
    l1 = false;
    r1->field_5e0 = Unk_c20c90(&l1);
    r1->field_5e4 = false;
    r1->field_660 = 0;
    r1->field_668 = false;
    r1->field_600 = 0;
    r1->field_5f8 = 0;
    r1->field_5f0 = 0;
    r1->field_5e8 = 0;
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x670;
    r1->field_20 = 0x10;
    --r0->field_80;
    return r1;
}

// 0x7100c25c20
void* Unk_c25c20(u64 a0, void* a1, void* a2) {
    u32* p2_ = static_cast<u32*>(a2);
    Unk_c25c20_S0* p0 = &static_cast<Unk_c25c20_S0*>(
        reinterpret_cast<void*>(a0))[Unk_c20c10(*static_cast<const u32*>(a1))];
    u64 v0 = static_cast<u64>(*p2_);
    return static_cast<Unk_Stride<0x140>*>(p0->field_8) + v0;
}
