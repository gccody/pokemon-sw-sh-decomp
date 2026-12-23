// Scope: common
#include <stdlib.h>
#include <types.h>
#include <new>
struct Unk_17e9010_Result;
struct Unk_2399590;
struct Unk_239a418_Allocator;
struct Unk_67f540;
template <typename>
struct Unk_239a418_Ref;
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
template <typename T, typename U>
inline void Unk_Assign(T*& slot, Unk_239a418_Ref<U>&& value) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
    slot = reinterpret_cast<T*>(value.Release());
}
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_23a1008 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a1008, field_48, 0x48);
struct Unk_13a72e0_Self_88;
struct Unk_24340d8;
struct Unk_2435d68;
struct Unk_13a72e0_Self {
    u64 _0[0x11];
    Unk_13a72e0_Self_88* field_88;
    Unk_23a1008* field_90;
    u8 _98[0x120];
    Unk_24340d8* field_1b8;
    u8 _1c0[0x8];
    Unk_2435d68* field_1c8;
};
PKMN_OFFSET_ASSERT(Unk_13a72e0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_13a72e0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_13a72e0_Self, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_13a72e0_Self, field_1c8, 0x1c8);
struct Unk_24340d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24340d8, field_48, 0x48);
struct Unk_13a72e0_Self_88 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2435d68* vf2(u64, u64);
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
struct Unk_2435d68 {
    Unk_2435d68(void*);
    u64 _0[0x1];
    Unk_13a72e0_Self_88* field_8;
    Unk_2435d68* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2435d68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2435d68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2435d68, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2435d68, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2435d68, field_48, 0x48);
struct Unk_13a72e0_Self_1c8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_67f540_Result {
    u32 _0[0x53];
    u8 field_14c[0xc];
    u64 field_158;
};
PKMN_OFFSET_ASSERT(Unk_67f540_Result, field_14c, 0x14c);
PKMN_OFFSET_ASSERT(Unk_67f540_Result, field_158, 0x158);
struct Unk_24ba5a8_Data_0_60;
struct Unk_24ba5a8_Data_0_68;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xc];
    Unk_24ba5a8_Data_0_60* field_60;
    Unk_24ba5a8_Data_0_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_68, 0x68);
struct Unk_24ba5a8_Data_0_68 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x18];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_68, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_68, field_68, 0x68);
struct Unk_24ba5a8_Data_0_60 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0xd8];
    void* field_128;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_60, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_60, field_128, 0x128);
extern u32 Unk_2771620;
Unk_67f540_Result* Unk_67f540_getField60(const Unk_67f540*);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5d2070(Unk_2399590*, Unk_2399590*, Unk_2399590*);
void Unk_5cf8e0(nn::os::LightEventType*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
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
template <class T0>
inline void Unk_13a72e0_Part(T0& self) {
    Unk_Assign(self->field_90, Unk_239a418_Ref<Unk_23a1008>(Unk_New().Create<Unk_23a1008>(
                                   reinterpret_cast<Unk_239a418_Allocator*>(self->field_88))));
}

template <class T0>
inline void Unk_13a72e0_Part1(T0& self) {
    Unk_Assign(self->field_1b8, Unk_239a418_Ref<Unk_24340d8>(Unk_New().Create<Unk_24340d8>(
                                    reinterpret_cast<Unk_239a418_Allocator*>(self->field_88))));
}

inline void* Unk_13a72e0_Part2() {
    return Unk_239a418_Ref<Unk_24ba5a8_Data_0_60>(
               reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_60>&>(
                   Unk_24ba5a8->field_60))
        .m_ptr->field_128;
}

inline void* Unk_13a72e0_Part3() {
    return Unk_239a418_Ref<Unk_24ba5a8_Data_0_68>(
               reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_68>&>(
                   Unk_24ba5a8->field_68))
        .m_ptr->field_68;
}

// 0x71013a72e0
void Unk_13a72e0(void* a0) {
    Unk_13a72e0_Self* self = static_cast<Unk_13a72e0_Self*>(a0);
    Unk_13a72e0_Part(self);
    Unk_13a72e0_Part1(self);
    Unk_13a72e0_Self_88* p2 = self->field_88;
    Unk_2435d68* r2;
    {
        Unk_2771620_Scope s0(p2);
        r2 = p2->vf2(0x550, 0x10);
        if (r2 == nullptr) {
            p2->vf23();
        }
        new (r2) Unk_2435d68(self->field_88);
        r2->field_8 = p2;
        r2->field_10 = r2;
        r2->field_18 = 0x550;
        r2->field_20 = 0x10;
    }
    if (r2 != nullptr) {
        reinterpret_cast<Unk_13a72e0_Self_1c8_48*>(&r2->field_48)->vf2();
    }
    Unk_2435d68* p3 = self->field_1c8;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_13a72e0_Self_1c8_48*>(&p3->field_48)->vf3();
        self->field_1c8 = nullptr;
    }
    self->field_1c8 = r2;
    Unk_67f540_Result* r3 =
        Unk_67f540_getField60(reinterpret_cast<const Unk_67f540*>(self->field_90));
    void* p5 = Unk_13a72e0_Part2();
    void* p9 = Unk_13a72e0_Part3();
    u64 r4 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&r3->field_158, &c0, r4, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(r3->field_14c));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&r3->field_158, &c1, r4, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    Unk_5d2070(reinterpret_cast<Unk_2399590*>(r3), static_cast<Unk_2399590*>(p9), nullptr);
    Unk_5d2070(reinterpret_cast<Unk_2399590*>(r3), nullptr, static_cast<Unk_2399590*>(p5));
    __atomic_exchange_n(&*&r3->field_158, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(r3->field_14c));
}
