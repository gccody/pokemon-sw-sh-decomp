// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

#include "unsorted/Unk_68ac20.h"

struct Unk_1108730;
struct Unk_1134fa0;
struct Unk_239a418_Allocator;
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
struct Unk_11f89f0_Self_8;
struct Unk_239a418;
struct Unk_23f43c8_0 {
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
    Unk_11f89f0_Self_8* field_8;
    u8 _10[0x38];
};
struct Unk_23f43c8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f43c8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f43c8 : Unk_23f43c8_0, Unk_23f43c8_48, Unk_23f43c8_50 {
    void vf0();
    Unk_23f43c8(Unk_239a418_Ref<Unk_239a418>, Unk_239a418_Ref<Unk_239a418>);
    u8 _58[0x20];
};
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_8, 0x8);
struct Unk_23a7be8;
struct Unk_2422ba8 : Unk_23f43c8 {
    void vf0();
    Unk_2422ba8(Unk_239a418_Ref<Unk_239a418>, Unk_239a418_Ref<Unk_239a418>);
    Unk_23a7be8* field_78;
    u64 field_80;
    bool field_88;
    u8 _89[0x7];
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    alignas(Unk_ed32d0_Settings) u8 field_b0[sizeof(Unk_ed32d0_Settings)];
    alignas(Unk_ed32d0_Settings) u8 field_370[sizeof(Unk_ed32d0_Settings)];
    u32 field_630;
    u8 _634[0x4];
    u32 field_638;
    u8 _63c[0x4];
    u64 field_640;
    u16 field_648;
    u8 _64a[0x2];
    u32 field_64c;
    u16 field_650;
};
PKMN_OFFSET_ASSERT(Unk_2422ba8, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2422ba8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2422ba8, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2422ba8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_2422ba8, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_2422ba8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_2422ba8, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_2422ba8, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_2422ba8, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_2422ba8, field_630, 0x630);
PKMN_OFFSET_ASSERT(Unk_2422ba8, field_638, 0x638);
PKMN_OFFSET_ASSERT(Unk_2422ba8, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_2422ba8, field_648, 0x648);
PKMN_OFFSET_ASSERT(Unk_2422ba8, field_64c, 0x64c);
PKMN_OFFSET_ASSERT(Unk_2422ba8, field_650, 0x650);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_11f89f0_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23a7be8* vf2(u64, u64);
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
struct Unk_23a7be8 {
    Unk_23a7be8(Unk_239a418_Allocator*);
    u64 _0[0x1];
    Unk_11f89f0_Self_8* field_8;
    Unk_23a7be8* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a7be8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a7be8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a7be8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a7be8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a7be8, field_48, 0x48);
struct Unk_11f89f0_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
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
};
PKMN_OFFSET_ASSERT(Unk_27771c8, field_48, 0x48);
struct Unk_11fb340_Self_0_98_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11fb340_Arg1_0 {
    u64 _0[0xd];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_11fb340_Arg1_0, field_68, 0x68);
struct Unk_11fb340_Self_0 {
    u64 _0[0x13];
    Unk_27771c8* field_98;
};
PKMN_OFFSET_ASSERT(Unk_11fb340_Self_0, field_98, 0x98);
struct Unk_11fb340_Self {
    Unk_11fb340_Self_0* field_0;
    u64* field_8;
};
PKMN_OFFSET_ASSERT(Unk_11fb340_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11fb340_Self, field_8, 0x8);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
bool Unk_11611a0(u64);
u64 Unk_1108730_getField58(const Unk_1108730*);
void** Unk_1134fa0_getField710Ptr(Unk_1134fa0*);

// 0x71011f89f0
Unk_2422ba8::Unk_2422ba8(Unk_239a418_Ref<Unk_239a418> a0, Unk_239a418_Ref<Unk_239a418> a1)
    : Unk_23f43c8(Unk_239a418_Ref<Unk_239a418>(a0.m_ptr), Unk_239a418_Ref<Unk_239a418>(a1.m_ptr)) {
    field_88 = false;
    field_80 = 0;
    field_78 = nullptr;
    field_a0 = 0;
    field_a8 = 0;
    field_90 = 0;
    field_98 = 0;
    new (field_b0) Unk_ed32d0_Settings;
    new (field_370) Unk_ed32d0_Settings;
    field_630 = 0;
    field_638 = 0;
    field_640 = 0;
    field_648 = 0;
    field_64c = 6;
    field_650 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x654) = 0;
    Unk_11f89f0_Self_8* p1 = field_8;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1);
    ++r0->field_80;
    Unk_23a7be8* r1 = p1->vf2(0x90, 8);
    if (r1 == nullptr) {
        p1->vf23();
    }
    new (r1) Unk_23a7be8(reinterpret_cast<Unk_239a418_Allocator*>(p1));
    r1->field_8 = p1;
    r1->field_10 = r1;
    r1->field_18 = 0x90;
    r1->field_20 = 8;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_11f89f0_Self_78_48*>(&r1->field_48)->vf2();
    }
    Unk_23a7be8* p2 = field_78;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_11f89f0_Self_78_48*>(&p2->field_48)->vf3();
        field_78 = nullptr;
    }
    field_78 = r1;
}

// 0x71011fb340
bool Unk_11fb340(void* a0, void* a1) {
    Unk_11fb340_Self* self = static_cast<Unk_11fb340_Self*>(a0);
    Unk_11fb340_Arg1_0** p1_ = static_cast<Unk_11fb340_Arg1_0**>(a1);
    Unk_11fb340_Arg1_0* p0 = *p1_;
    Unk_11fb340_Self_0* p1 = self->field_0;
    if (Unk_11611a0(reinterpret_cast<u64>(p0))) {
        void* p2 = p0->field_68;
        if (p2 != nullptr) {
            Unk_27771c8* r0 = Unk_LockAs<Unk_27771c8>(p2).Release();
            if (r0 != nullptr) {
                Unk_27771c8* p3 = p1->field_98;
                reinterpret_cast<Unk_11fb340_Self_0_98_48*>(&r0->field_48)->vf3();
                if (p3 == r0) {
                    return false;
                }
                u32 v0 = Unk_1108730_getField58(static_cast<const Unk_1108730*>(
                             *Unk_1134fa0_getField710Ptr(reinterpret_cast<Unk_1134fa0*>(p0)))) ==
                         *self->field_8;
                return v0 != 0;
            }
        }
        if (p1->field_98 != nullptr) {
            u32 v1 = Unk_1108730_getField58(static_cast<const Unk_1108730*>(
                         *Unk_1134fa0_getField710Ptr(reinterpret_cast<Unk_1134fa0*>(p0)))) ==
                     *self->field_8;
            return v1 != 0;
        }
    }
    return false;
}
