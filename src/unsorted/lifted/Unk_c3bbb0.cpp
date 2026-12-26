// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_8e1ef0_Manager;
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
struct Unk_8e1ef0_Manager;
struct Unk_23f4e40;
struct Unk_c38350_Pair {
    Unk_c38350_Pair(Unk_239a418_Ref<Unk_239a418> first, Unk_239a418_Ref<Unk_239a418> second)
        : field_0(first.m_ptr), field_8(second.m_ptr) {}
    Unk_c38350_Pair(const Unk_c38350_Pair& other)
        : field_0(other.field_0), field_8(other.field_8) {}
    Unk_239a418* field_0;
    Unk_239a418* field_8;
};
void Unk_c38350(Unk_8e1ef0_Manager* self, Unk_c38350_Pair pair);
void Unk_e9db40(Unk_8e1ef0_Manager* self, Unk_239a418_Ref<Unk_23f4e40> step);
inline Unk_239a418_Ref<Unk_239a418_Handle> Unk_8e1ef0_Add(Unk_8e1ef0_Manager* self,
                                                          Unk_239a418_Ref<Unk_23f4e40> step) {
    Unk_c38350_Pair pair(Unk_StepOf(step.m_ptr)->field_70, Unk_StepOf(step.m_ptr)->field_78);
    Unk_c38350(self, pair);
    Unk_239a418_Ref<Unk_239a418_Handle> handle(Unk_StepOf(step.m_ptr)->m_handle);
    Unk_e9db40(self, static_cast<Unk_239a418_Ref<Unk_23f4e40>&&>(step));
    return static_cast<Unk_239a418_Ref<Unk_239a418_Handle>&&>(handle);
}
struct Unk_23f4e40;
struct Unk_239a418_Allocator;
class Unk_23daf18;
struct Unk_c3d260_Params;
struct Unk_New {
    template <class T, class... Args>
    T* Create(Unk_239a418_Allocator* allocator, Args&&... args);
};
struct Unk_24ba560_Data_0 {
    u64 _0[0xd];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_68, 0x68);
struct Unk_23f4e40 {
    Unk_23f4e40() {}
    Unk_23f4e40(const Unk_23f4e40&);
};
struct Unk_239a418_Handle {
    Unk_239a418_Handle() {}
    Unk_239a418_Handle(const Unk_239a418_Handle&);
};
struct Unk_c3c2a0_Arg1_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c3c2a0_Self {
    u64 _0[0x5e];
    void* field_2f0;
    u8 _2f8[0x8];
    u8 field_300[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c3c2a0_Self, field_2f0, 0x2f0);
PKMN_OFFSET_ASSERT(Unk_c3c2a0_Self, field_300, 0x300);
struct Unk_c3c2a0_Arg1_90;
struct Unk_c3c2a0_Arg1 {
    u64 _0[0x12];
    Unk_c3c2a0_Arg1_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_c3c2a0_Arg1, field_90, 0x90);
struct Unk_c3c2a0_Arg1_90_60 {
    u64 _0[0xc6];
    void* field_630;
};
PKMN_OFFSET_ASSERT(Unk_c3c2a0_Arg1_90_60, field_630, 0x630);
struct Unk_c3c2a0_Arg1_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_c3c2a0_Arg1_90_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_c3c2a0_Arg1_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_c3c2a0_Arg1_90, field_60, 0x60);
extern Unk_24ba560_Data_0* Unk_24ba560;
void Unk_102ced0(void*, u64);
void Unk_14e0450(void*, u32, bool);

// 0x7100c3bbb0
Unk_239a418_Ref<Unk_239a418_Handle> Unk_c3bbb0(void* a0, void* a1) {
    Unk_23f4e40* r0 = reinterpret_cast<Unk_23f4e40*>(
        Unk_New().Create<Unk_23daf18>(static_cast<Unk_239a418_Allocator*>(Unk_24ba560->field_68),
                                      *static_cast<const Unk_c3d260_Params*>(a1)));
    return Unk_8e1ef0_Add(static_cast<Unk_8e1ef0_Manager*>(a0), Unk_239a418_Ref<Unk_23f4e40>(r0));
}

// 0x7100c3c2a0
void Unk_c3c2a0(void* a0, void* a1) {
    Unk_c3c2a0_Self* self = static_cast<Unk_c3c2a0_Self*>(a0);
    Unk_c3c2a0_Arg1* p1_ = static_cast<Unk_c3c2a0_Arg1*>(a1);
    Unk_102ced0(self->field_2f0, reinterpret_cast<u64>(self->field_300));
    Unk_c3c2a0_Arg1_90* p0 = p1_->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_c3c2a0_Arg1_90_48*>(&p0->field_48)->vf2();
    }
    Unk_c3c2a0_Arg1_90_60* p1 = p0->field_60;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_c3c2a0_Arg1_90_48*>(&p0->field_48)->vf3();
    }
    Unk_14e0450(p1->field_630, 0, false);
}
