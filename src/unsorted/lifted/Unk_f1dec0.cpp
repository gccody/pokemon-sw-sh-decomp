// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1253b10_Manager;
struct Unk_5cfaf0_Name;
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
inline Unk_239a418_Ref<Unk_239a418_Handle> Unk_672c10_Add(Unk_1253b10_Manager* self,
                                                          Unk_239a418_Ref<Unk_672c10_Step> step) {
    Unk_c386f0_Pair pair(Unk_StepOf(step.m_ptr)->field_70, Unk_StepOf(step.m_ptr)->field_78);
    Unk_c386f0(self, pair);
    Unk_239a418_Ref<Unk_239a418_Handle> handle(Unk_StepOf(step.m_ptr)->m_handle);
    Unk_672c10(self, static_cast<Unk_239a418_Ref<Unk_672c10_Step>&&>(step));
    return static_cast<Unk_239a418_Ref<Unk_239a418_Handle>&&>(handle);
}
struct Unk_f1dec0_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x58];
    u32 field_68;
    u8 _6c[0x28];
    u32 field_94;
};
PKMN_OFFSET_ASSERT(Unk_f1dec0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f1dec0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_f1dec0_Self, field_94, 0x94);
struct Unk_24ba708_Data_0 {
    u64 _0[0x235d];
    u32 field_11ae8;
};
PKMN_OFFSET_ASSERT(Unk_24ba708_Data_0, field_11ae8, 0x11ae8);
struct Unk_f1dec0_Arg1_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_220_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f1dec0_Local60;
struct Unk_5cfad0_Literal {
    Unk_f1dec0_Local60 Unk_5cfad0() const;
};
struct Unk_f1dec0_Local60_18;
struct Unk_f1dec0_Local60 {
    u64 _0[0x3];
    Unk_f1dec0_Local60_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_f1dec0_Local60, field_18, 0x18);
struct Unk_f1dec0_Local60_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_f1dec0_Arg1_90;
struct Unk_f1dec0_Arg1 {
    u64 _0[0x12];
    Unk_f1dec0_Arg1_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_f1dec0_Arg1, field_90, 0x90);
struct Unk_24ba4e0_Data_0_220;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x44];
    Unk_24ba4e0_Data_0_220* field_220;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_220, 0x220);
struct Unk_f1dec0_Arg1_90_60;
struct Unk_f1dec0_Arg1_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_f1dec0_Arg1_90_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f1dec0_Arg1_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_f1dec0_Arg1_90, field_60, 0x60);
struct Unk_f1dec0_Arg1_90_60 {
    u64 _0[0xc6];
    void* field_630;
};
PKMN_OFFSET_ASSERT(Unk_f1dec0_Arg1_90_60, field_630, 0x630);
struct Unk_24ba4e0_Data_0_220 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_220, field_48, 0x48);
struct Unk_f1dec0_Local60_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f1dec0_Local60_18, field_48, 0x48);
struct Unk_672c10_Step;
struct Unk_New {
    Unk_672c10_Step* Unk_f1f3f0(void*, void*);
};
struct Unk_672c10_Step {
    Unk_672c10_Step() {}
    Unk_672c10_Step(const Unk_672c10_Step&);
};
struct Unk_239a418_Handle {
    Unk_239a418_Handle() {}
    Unk_239a418_Handle(const Unk_239a418_Handle&);
};
struct Unk_f1ed90_Arg1_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f1ed90_Self {
    u64 _0[0xa2];
    u8 field_510;
};
PKMN_OFFSET_ASSERT(Unk_f1ed90_Self, field_510, 0x510);
struct Unk_f1ed90_Arg1_90;
struct Unk_f1ed90_Arg1 {
    u64 _0[0x12];
    Unk_f1ed90_Arg1_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_f1ed90_Arg1, field_90, 0x90);
struct Unk_f1ed90_Arg1_90_60;
struct Unk_f1ed90_Arg1_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_f1ed90_Arg1_90_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f1ed90_Arg1_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_f1ed90_Arg1_90, field_60, 0x60);
struct Unk_f1ed90_Arg1_90_60 {
    u64 _0[0xc6];
    void* field_630;
};
PKMN_OFFSET_ASSERT(Unk_f1ed90_Arg1_90_60, field_630, 0x630);
void Unk_13517a0(u64, void*);
void Unk_14e0350(void*, u32, u32);
void Unk_1502120(const Unk_5cfaf0_Name&);
extern Unk_24ba708_Data_0* Unk_24ba708;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern Unk_5cfad0_Literal Unk_23fb940 __attribute__((visibility("hidden")));
void Unk_14e0450(void*, u32, bool);

// 0x7100f1dec0
u64 Unk_f1dec0(void* a0, void* a1) {
    Unk_f1dec0_Self* self = static_cast<Unk_f1dec0_Self*>(a0);
    Unk_f1dec0_Arg1* p1_ = static_cast<Unk_f1dec0_Arg1*>(a1);
    self->field_68 = 0;
    Unk_24ba708->field_11ae8 = 1;
    self->field_94 = 0;
    Unk_f1dec0_Arg1_90* p0 = p1_->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f1dec0_Arg1_90_48*>(&p0->field_48)->vf2();
    }
    Unk_24ba4e0_Data_0_220* p1 = Unk_24ba4e0->field_220;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_220_48*>(&p1->field_48)->vf2();
    }
    Unk_13517a0(reinterpret_cast<u64>(p1), self->field_8);
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_220_48*>(&p1->field_48)->vf3();
    }
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f1dec0_Arg1_90_48*>(&p0->field_48)->vf3();
    }
    Unk_f1dec0_Arg1_90* p2 = p1_->field_90;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_f1dec0_Arg1_90_48*>(&p2->field_48)->vf2();
    }
    Unk_f1dec0_Arg1_90_60* p3 = p2->field_60;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_f1dec0_Arg1_90_48*>(&p2->field_48)->vf3();
    }
    if (p3 != nullptr) {
        Unk_14e0350(p3->field_630, 0, 0);
    }
    Unk_f1dec0_Local60 l0 = (&Unk_23fb940)->Unk_5cfad0();
    Unk_1502120(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_f1dec0_Local60_18* p4 = l0.field_18;
    if (p4 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_f1dec0_Local60_18_48*>(&p4->field_48)->vf3();
    l0.field_18 = nullptr;
    return r0;
}

// 0x7100f1ea70
Unk_239a418_Ref<Unk_239a418_Handle> Unk_f1ea70(void* a0, void* a1, void* a2) {
    Unk_672c10_Step* r0 = Unk_New().Unk_f1f3f0(a1, a2);
    return Unk_672c10_Add(static_cast<Unk_1253b10_Manager*>(a0),
                          Unk_239a418_Ref<Unk_672c10_Step>(r0));
}

// 0x7100f1ed90
void Unk_f1ed90(void* a0, void* a1) {
    Unk_f1ed90_Self* self = static_cast<Unk_f1ed90_Self*>(a0);
    Unk_f1ed90_Arg1* p1_ = static_cast<Unk_f1ed90_Arg1*>(a1);
    if (self->field_510 == 0) {
        return;
    }
    Unk_f1ed90_Arg1_90* p0 = p1_->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f1ed90_Arg1_90_48*>(&p0->field_48)->vf2();
    }
    Unk_f1ed90_Arg1_90_60* p1 = p0->field_60;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f1ed90_Arg1_90_48*>(&p0->field_48)->vf3();
    }
    if (p1 == nullptr) {
        return;
    }
    Unk_14e0450(p1->field_630, 0, false);
}
