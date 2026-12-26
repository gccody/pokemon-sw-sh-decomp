// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1253b10_Manager;
struct Unk_8e1ef0_Manager;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct LightEventType;
}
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
struct Unk_239a418;
struct Unk_239a418_Handle;
struct Unk_239a418_StepRefs {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_239a418_Handle> vf2();
    u8 _8[0x50];
    Unk_239a418_Ref<Unk_239a418_Handle> m_handle;
    u8 _60[0x10];
    Unk_239a418_Ref<Unk_239a418> field_70;
    Unk_239a418_Ref<Unk_239a418> field_78;
};
inline Unk_239a418_StepRefs* Unk_StepOf(void* step) {
    return static_cast<Unk_239a418_StepRefs*>(step);
}
struct Unk_1253b10_Manager;
struct Unk_672c10_Step;
struct Unk_c386f0_Pair {
    Unk_c386f0_Pair(Unk_239a418_Ref<Unk_239a418> first, Unk_239a418_Ref<Unk_239a418> second)
        : field_0(first.m_ptr), field_8(second.m_ptr) {}
    Unk_c386f0_Pair(const Unk_c386f0_Pair& other)
        : field_0(other.field_0), field_8(other.field_8) {}
    Unk_239a418* field_0;
    Unk_239a418* field_8;
};
void Unk_c386f0(Unk_1253b10_Manager* self, Unk_c386f0_Pair pair);
void Unk_672c10(Unk_1253b10_Manager* self, Unk_239a418_Ref<Unk_672c10_Step> step);
inline void Unk_1253b10_Add_Link(Unk_1253b10_Manager* self, Unk_672c10_Step* step) {
    Unk_c386f0_Pair pair(Unk_StepOf(step)->field_70, Unk_StepOf(step)->field_78);
    Unk_c386f0(self, pair);
}
inline Unk_239a418_Ref<Unk_239a418_Handle> Unk_1253b10_Add(Unk_1253b10_Manager* self,
                                                           Unk_239a418_Ref<Unk_672c10_Step> step) {
    Unk_1253b10_Add_Link(self, step.m_ptr);
    Unk_239a418_Ref<Unk_239a418_Handle> handle(Unk_StepOf(step.m_ptr)->vf2());
    Unk_672c10(self, static_cast<Unk_239a418_Ref<Unk_672c10_Step>&&>(step));
    return static_cast<Unk_239a418_Ref<Unk_239a418_Handle>&&>(handle);
}
struct Unk_c38350_Arg1_0;
struct Unk_c38350_Arg1_8;
struct Unk_c38350_Pair {
    Unk_c38350_Pair() {}
    Unk_c38350_Pair(const Unk_c38350_Pair&);
    ~Unk_c38350_Pair();
    Unk_c38350_Arg1_0* field_0;
    Unk_c38350_Arg1_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_c38350_Pair, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c38350_Pair, field_8, 0x8);
struct Unk_c38350_Arg1_0 {
    u32 _0[0x53];
    u8 field_14c[0xc];
    u64 field_158;
};
PKMN_OFFSET_ASSERT(Unk_c38350_Arg1_0, field_14c, 0x14c);
PKMN_OFFSET_ASSERT(Unk_c38350_Arg1_0, field_158, 0x158);
struct Unk_c38350_Arg1_8 {
    u32 _0[0x53];
    u8 field_14c[0xc];
    u64 field_158;
};
PKMN_OFFSET_ASSERT(Unk_c38350_Arg1_8, field_14c, 0x14c);
PKMN_OFFSET_ASSERT(Unk_c38350_Arg1_8, field_158, 0x158);
struct Unk_c38350_Self_68;
struct Unk_c38350_Self_70;
struct Unk_c38350_Self {
    u64 _0[0xd];
    Unk_c38350_Self_68* field_68;
    Unk_c38350_Self_70* field_70;
};
PKMN_OFFSET_ASSERT(Unk_c38350_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_c38350_Self, field_70, 0x70);
struct Unk_c38350_Self_68 {
    u64 _0[0x24];
    Unk_c38350_Self_68* field_120;
    Unk_c38350_Self_68* field_128;
};
PKMN_OFFSET_ASSERT(Unk_c38350_Self_68, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_c38350_Self_68, field_128, 0x128);
struct Unk_c38350_Self_70 {
    u64 _0[0x24];
    Unk_c38350_Self_70* field_120;
    Unk_c38350_Self_70* field_128;
};
PKMN_OFFSET_ASSERT(Unk_c38350_Self_70, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_c38350_Self_70, field_128, 0x128);
struct Unk_672c10_Step;
struct Unk_239a418_Allocator;
struct Unk_23f9c00;
struct Unk_New {
    template <class T, class... Args>
    T* Create(Unk_239a418_Allocator*, Args&&...);
};
struct Unk_672c10_Step {
    Unk_672c10_Step() {}
    Unk_672c10_Step(const Unk_672c10_Step&);
};
struct Unk_239a418_Handle {
    Unk_239a418_Handle() {}
    Unk_239a418_Handle(const Unk_239a418_Handle&);
};
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5d2010(void*, u64, u64);
void Unk_5cf8e0(nn::os::LightEventType*);

// 0x7100c38350
void Unk_c38350(Unk_8e1ef0_Manager* a0, Unk_c38350_Pair a1) {
    Unk_c38350_Self* self = reinterpret_cast<Unk_c38350_Self*>(a0);
    Unk_c38350_Arg1_0* p0 = (&a1)->field_0;
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&p0->field_158, &c0, r0, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    void* p1;
    if (b0) {
        p1 = p0->field_14c;
    } else {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p0->field_14c));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&p0->field_158, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
        p1 = p0->field_14c;
    }
    Unk_c38350_Self_68* p2 = self->field_68;
    Unk_c38350_Self_68* p3 = p2->field_120;
    Unk_c38350_Self_68* p4 = p2->field_128;
    Unk_5d2010(p0, reinterpret_cast<u64>(p3 == nullptr ? p2 : p3),
               reinterpret_cast<u64>(p4 == nullptr ? p2 : p4));
    __atomic_exchange_n(&*&p0->field_158, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(static_cast<nn::os::LightEventType*>(p1));
    Unk_c38350_Arg1_8* p5 = (&a1)->field_8;
    u64 r1 = nn::os::GetCurrentThread();
    u64 c2 = 0;
    bool b2 = __atomic_compare_exchange_n(&p5->field_158, &c2, r1, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    void* p6;
    if (b2) {
        p6 = p5->field_14c;
    } else {
        bool b3;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p5->field_14c));
            u64 c3 = 0;
            b3 = __atomic_compare_exchange_n(&*&p5->field_158, &c3, r1, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b3);
        p6 = p5->field_14c;
    }
    Unk_c38350_Self_70* p7 = self->field_70;
    Unk_c38350_Self_70* p8 = p7->field_120;
    Unk_c38350_Self_70* p9 = p7->field_128;
    Unk_5d2010(p5, reinterpret_cast<u64>(p8 == nullptr ? p7 : p8),
               reinterpret_cast<u64>(p9 == nullptr ? p7 : p9));
    __atomic_exchange_n(&*&p5->field_158, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(static_cast<nn::os::LightEventType*>(p6));
}

// 0x7100c385e0
Unk_239a418_Ref<Unk_239a418_Handle> Unk_c385e0(void* a0, void* a1) {
    Unk_672c10_Step* r0 = reinterpret_cast<Unk_672c10_Step*>(
        Unk_New().Create<Unk_23f9c00>(static_cast<Unk_239a418_Allocator*>(a1)));
    return Unk_1253b10_Add(static_cast<Unk_1253b10_Manager*>(a0),
                           Unk_239a418_Ref<Unk_672c10_Step>(r0));
}
