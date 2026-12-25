// Scope: common
#include <stdlib.h>
#include <types.h>
#include <new>
struct Unk_17e9010_Result;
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
struct Unk_23e8ee0;
struct Unk_27e06c8_Data_0_a8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23e8ee0* vf2(u64, u64);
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
struct Unk_23e8ee0 {
    Unk_23e8ee0(void*);
    u64 _0[0x1];
    Unk_27e06c8_Data_0_a8* field_8;
    Unk_23e8ee0* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23e8ee0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23e8ee0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23e8ee0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23e8ee0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23e8ee0, field_48, 0x48);
struct Unk_dcd930_Result_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_dcd930_Local80 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u32 field_18;
    u8 _1c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_dcd930_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_dcd930_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_dcd930_Local80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_dcd930_Local80, field_18, 0x18);
struct Unk_dcde50_Result_350;
struct Unk_dcd930_Self_c8;
struct Unk_dcde50_Result {
    u64 _0[0x47];
    bool field_238;
    u8 _239[0x117];
    Unk_dcde50_Result_350* field_350;
    u8 _358[0x200];
    bool field_558;
    u8 _559[0x1f];
    Unk_dcd930_Self_c8* field_578;
};
PKMN_OFFSET_ASSERT(Unk_dcde50_Result, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_dcde50_Result, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_dcde50_Result, field_558, 0x558);
PKMN_OFFSET_ASSERT(Unk_dcde50_Result, field_578, 0x578);
struct Unk_dcde50_Result_350_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_dcde50_Result_350_80 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_dcde50_Result_350_80, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_dcde50_Result_350_80, field_54, 0x54);
struct Unk_23991b0 {
    static Unk_239a418_Type* Unk_GetType();
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    bool field_60;
};
PKMN_OFFSET_ASSERT(Unk_23991b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23991b0, field_60, 0x60);
struct Unk_dcd930_Self_a0;
struct Unk_dcd930_Self {
    u64 _0[0x14];
    Unk_dcd930_Self_a0* field_a0;
    u8 _a8[0x20];
    Unk_dcd930_Self_c8* field_c8;
};
PKMN_OFFSET_ASSERT(Unk_dcd930_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_dcd930_Self, field_c8, 0xc8);
struct Unk_dcd930_Self_a0_350;
struct Unk_dcd930_Self_a0 {
    u64 _0[0x47];
    bool field_238;
    u8 _239[0x117];
    Unk_dcd930_Self_a0_350* field_350;
    u8 _358[0x200];
    bool field_558;
    u8 _559[0x1f];
    Unk_dcd930_Self_c8* field_578;
};
PKMN_OFFSET_ASSERT(Unk_dcd930_Self_a0, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_dcd930_Self_a0, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_dcd930_Self_a0, field_558, 0x558);
PKMN_OFFSET_ASSERT(Unk_dcd930_Self_a0, field_578, 0x578);
struct Unk_dcd930_Self_a0_350_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_dcd930_Self_a0_350_80 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_dcd930_Self_a0_350_80, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_dcd930_Self_a0_350_80, field_54, 0x54);
struct Unk_27d6158_Data_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(u32);
};
struct Unk_27e06c8_Data_0 {
    u64 _0[0x15];
    Unk_27e06c8_Data_0_a8* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_27e06c8_Data_0, field_a8, 0xa8);
struct Unk_dcd930_Self_c8 {
    u32 field_0;
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_dcd930_Self_c8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_dcd930_Self_c8, field_4, 0x4);
struct Unk_dcde50_Result_350 {
    u64 _0[0x10];
    Unk_dcde50_Result_350_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_dcde50_Result_350, field_80, 0x80);
struct Unk_dcd930_Self_a0_350 {
    u64 _0[0x10];
    Unk_dcd930_Self_a0_350_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_dcd930_Self_a0_350, field_80, 0x80);
extern u32 Unk_2771620;
Unk_dcde50_Result* Unk_dcde50(void*, u64);
struct Unk_23e8ee0_View;
struct Unk_e4d7e0_Args;
struct Unk_d2bfc0_Table;
Unk_d2bfc0_Table* Unk_dcdd10(Unk_23e8ee0_View*, const Unk_e4d7e0_Args&);
Unk_dcd930_Self_a0* Unk_dcdf60(void*, void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern Unk_27e06c8_Data_0* Unk_27e06c8;
extern Unk_27d6158_Data_0* Unk_27d6158;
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

struct Unk_239a418_Handle;
template <class T>
inline void Unk_dcd930_Hide(T* object) {
    auto* p = object->field_350 != nullptr ? object->field_350->field_80 : nullptr;
    Unk_239a418_Ref<Unk_239a418_Handle> held(reinterpret_cast<Unk_239a418_Handle*>(p));
    if (p != nullptr && __atomic_load_n(&p->field_54, __ATOMIC_ACQUIRE) != 0)
        Unk_LockAs<Unk_23991b0>(p).m_ptr->field_60 = false;
    object->field_558 = false;
}

// 0x7100dcd930
void Unk_dcd930(void* a0) {
    Unk_dcd930_Self* self = static_cast<Unk_dcd930_Self*>(a0);
    Unk_27e06c8_Data_0_a8* p0 = Unk_27e06c8->field_a8;
    Unk_23e8ee0* r0;
    {
        Unk_2771620_Scope s0(p0);
        r0 = p0->vf2(0x98, 8);
        if (r0 == nullptr) {
            p0->vf23();
        }
        new (r0) Unk_23e8ee0(p0);
        r0->field_8 = p0;
        r0->field_10 = r0;
        r0->field_18 = 0x98;
        r0->field_20 = 8;
    }
    Unk_239a418_Ref<Unk_23e8ee0> p1(r0);
    for (u64 i = 0; i != 0xa; ++i) {
        Unk_dcd930_Local80 l0;
        l0.field_10 = 0xcbf29ce484222645;
        l0.field_18 = 0;
        l0.field_0 = 0x68c3754f4bf8081a;
        l0.field_8 = 0x3139d938be121b1c;
        l0.field_18 = self->field_c8->field_0;
        u64 id = reinterpret_cast<u64>(Unk_dcdd10(reinterpret_cast<Unk_23e8ee0_View*>(p1.m_ptr),
                                                  reinterpret_cast<const Unk_e4d7e0_Args&>(l0)));
        Unk_dcde50_Result* r1 = Unk_dcde50(Unk_27d6158, id);
        r1->field_578 = self->field_c8;
        Unk_dcd930_Hide(r1);
        r1->field_238 = false;
        reinterpret_cast<u64*>(self)[i] = reinterpret_cast<u64>(r1);
    }
    Unk_dcd930_Local80 l0;
    l0.field_10 = 0xcbf29ce484222645;
    l0.field_18 = 0;
    l0.field_0 = 0x68c3754f4bf8081a;
    l0.field_8 = 0xe83e212aeedabcbc;
    l0.field_18 = self->field_c8->field_4;
    auto id = Unk_dcdd10(reinterpret_cast<Unk_23e8ee0_View*>(p1.m_ptr),
                         reinterpret_cast<const Unk_e4d7e0_Args&>(l0));
    Unk_dcd930_Self_a0* r3 = Unk_dcdf60(Unk_27d6158, id);
    self->field_a0 = r3;
    r3->field_578 = self->field_c8;
    Unk_dcd930_Hide(self->field_a0);
    self->field_a0->field_238 = false;
    Unk_27d6158->vf7(1);
}
