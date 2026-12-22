// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1253b10_Manager;
struct Unk_14e0840_arg1;
template <typename>
struct Unk_239a418_Ref;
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
struct Unk_a74d40_Arg1_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a74d40_Arg1_90;
struct Unk_a74d40_Arg1 {
    u64 _0[0x12];
    Unk_a74d40_Arg1_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_a74d40_Arg1, field_90, 0x90);
struct Unk_a74d40_Arg1_90_60;
struct Unk_a74d40_Arg1_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_a74d40_Arg1_90_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_a74d40_Arg1_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_a74d40_Arg1_90, field_60, 0x60);
struct Unk_a74d40_Arg1_90_60 {
    u64 _0[0xc6];
    void* field_630;
};
PKMN_OFFSET_ASSERT(Unk_a74d40_Arg1_90_60, field_630, 0x630);
struct Unk_a74d40_Self {
    u64 _0[0x75];
    u8 field_3a8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_a74d40_Self, field_3a8, 0x3a8);
struct Unk_672c10_Step;
struct Unk_New {
    Unk_672c10_Step* Unk_a76150(void*, void*);
};
struct Unk_672c10_Step {
    Unk_672c10_Step() {}
    Unk_672c10_Step(const Unk_672c10_Step&);
};
struct Unk_239a418_Handle {
    Unk_239a418_Handle() {}
    Unk_239a418_Handle(const Unk_239a418_Handle&);
};
void Unk_14e0840_call(void*, const Unk_14e0840_arg1*);

// 0x7100a74d40
void Unk_a74d40(void* a0, void* a1) {
    Unk_a74d40_Self* self = static_cast<Unk_a74d40_Self*>(a0);
    Unk_a74d40_Arg1* p1_ = static_cast<Unk_a74d40_Arg1*>(a1);
    Unk_a74d40_Arg1_90* p0 = p1_->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_a74d40_Arg1_90_48*>(&p0->field_48)->vf2();
    }
    Unk_a74d40_Arg1_90_60* p1 = p0->field_60;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_a74d40_Arg1_90_48*>(&p0->field_48)->vf3();
    }
    if (p1 == nullptr) {
        return;
    }
    Unk_14e0840_call(p1->field_630, reinterpret_cast<const Unk_14e0840_arg1*>(self->field_3a8));
}

// 0x7100a75c00
Unk_239a418_Ref<Unk_239a418_Handle> Unk_a75c00(void* a0, void* a1, void* a2) {
    Unk_672c10_Step* r0 = Unk_New().Unk_a76150(a1, a2);
    return Unk_1253b10_Add(static_cast<Unk_1253b10_Manager*>(a0),
                           Unk_239a418_Ref<Unk_672c10_Step>(r0));
}
