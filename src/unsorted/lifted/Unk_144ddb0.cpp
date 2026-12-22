// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4660;
struct Unk_8e1ef0_Manager;
template <typename>
struct Unk_239a418_Ref;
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
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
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
struct Unk_144ddb0_Self_60_60 {
    virtual void* vf0();
};
struct Unk_144ddb0_Self_60;
struct Unk_144ddb0_Self {
    u64 _0[0xc];
    Unk_144ddb0_Self_60* field_60;
    u8 _68[0x10];
    void* field_78;
    u8 _80[0x8];
    u32 field_88;
};
PKMN_OFFSET_ASSERT(Unk_144ddb0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_144ddb0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_144ddb0_Self, field_88, 0x88);
struct Unk_144ddb0_Self_60 {
    u64 _0[0xc];
    Unk_144ddb0_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_144ddb0_Self_60, field_60, 0x60);
struct Unk_144ddb0_S0 {
    u64 _0[0x1b];
    u8 field_d8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_144ddb0_S0, field_d8, 0xd8);
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
struct Unk_23f4e40;
struct Unk_New {
    Unk_23f4e40* Unk_1451d90(void*, void*);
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
struct Unk_1452120_Self_0;
struct Unk_1452120_Self_0 {
    u64 _0[0x26];
    void* field_130;
};
PKMN_OFFSET_ASSERT(Unk_1452120_Self_0, field_130, 0x130);
bool Unk_e807d0(Unk_23f4660*);
void Unk_1446b80(void*, void*);
void* Unk_e7e380(void*);
extern Unk_24ba560_Data_0* Unk_24ba560;

// 0x710144ddb0
bool Unk_144ddb0(void* a0) {
    Unk_144ddb0_Self* self = static_cast<Unk_144ddb0_Self*>(a0);
    if (self->field_88 != 0) {
        return true;
    }
    if (!Unk_e807d0(static_cast<Unk_23f4660*>(self->field_78))) {
        return false;
    }
    void* p0 = self->field_78;
    Unk_144ddb0_Self_60* p1 = self->field_60;
    Unk_144ddb0_S0* p3;
    if (p1 != nullptr) {
        Unk_144ddb0_Self_60_60* p2 = p1->field_60;
        if (p2 != nullptr) {
            void* r0 = p2->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23f41d0::Unk_GetType())) {
                p3 = nullptr;
            } else {
                p3 = reinterpret_cast<Unk_144ddb0_S0*>(reinterpret_cast<u8*>(p2) - 0x50);
            }
        } else {
            p3 = nullptr;
        }
    } else {
        p3 = nullptr;
    }
    Unk_1446b80(p0, Unk_e7e380(p3->field_d8));
    return false;
}

// 0x710144f360
Unk_239a418_Ref<Unk_239a418_Handle> Unk_144f360(void* a0, void* a1) {
    Unk_23f4e40* r0 = Unk_New().Unk_1451d90(Unk_24ba560->field_68, a1);
    return Unk_8e1ef0_Add(static_cast<Unk_8e1ef0_Manager*>(a0), Unk_239a418_Ref<Unk_23f4e40>(r0));
}
