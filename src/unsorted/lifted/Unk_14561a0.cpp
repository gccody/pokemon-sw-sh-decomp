// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Allocator;
struct Unk_243d0f8;
struct Unk_243d398;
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
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_239a418;
struct Unk_e7c160_New_Other {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
};
struct Unk_e7c160_New_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_239a418> vf2();
    u8 _8[0x2c0];
    Unk_e7c160_New_Other* field_2c8;
};
void* Unk_e7c160(void*);
inline Unk_239a418_Ref<Unk_239a418> Unk_e7c160_New_Get(Unk_e7c160_New_Self* self) {
    return self->field_2c8->vf2();
}
template <typename T>
inline Unk_239a418_Ref<T> Unk_e7c160_New_Make(void* allocator,
                                              Unk_239a418_Ref<Unk_239a418> a,
                                              Unk_239a418_Ref<Unk_239a418> b) {
    return Unk_239a418_Ref<T>(Unk_New().Create<T>(static_cast<Unk_239a418_Allocator*>(allocator),
                                                  static_cast<Unk_239a418_Ref<Unk_239a418>&&>(a),
                                                  static_cast<Unk_239a418_Ref<Unk_239a418>&&>(b)));
}
template <typename T>
inline Unk_239a418_Ref<T> Unk_e7c160_New_From(void* allocator, Unk_e7c160_New_Self* self) {
    Unk_239a418_Ref<T> made =
        Unk_e7c160_New_Make<T>(allocator, self->vf2(), Unk_e7c160_New_Get(self));
    return static_cast<Unk_239a418_Ref<T>&&>(made);
}
template <typename T>
inline Unk_239a418_Ref<T> Unk_e7c160_New(void* self) {
    return Unk_e7c160_New_From<T>(Unk_e7c160(self), static_cast<Unk_e7c160_New_Self*>(self));
}
template <typename T>
inline Unk_239a418_Ref<Unk_239a418> Unk_e7c160_Next(void* self) {
    return Unk_e7c160_New<T>(self);
}
struct Unk_239a418_Type;
struct Unk_14561a0_Arg1_50 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_24ba4e0_Data_0_288_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14561a0_S0 {
    u64 _0[0x11];
    u32 field_88;
};
PKMN_OFFSET_ASSERT(Unk_14561a0_S0, field_88, 0x88);
struct Unk_24ba4e0_Data_0_288;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x51];
    Unk_24ba4e0_Data_0_288* field_288;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_288, 0x288);
struct Unk_14561a0_Self_718;
struct Unk_14561a0_Self {
    u64 _0[0xe3];
    Unk_14561a0_Self_718* field_718;
    u8 _720[0x8];
    u16 field_728;
};
PKMN_OFFSET_ASSERT(Unk_14561a0_Self, field_718, 0x718);
PKMN_OFFSET_ASSERT(Unk_14561a0_Self, field_728, 0x728);
struct Unk_14561a0_Arg1_70;
struct Unk_14561a0_Arg1 {
    u64 _0[0xa];
    u64 field_50;
    u8 _58[0x18];
    Unk_14561a0_Arg1_70* field_70;
};
PKMN_OFFSET_ASSERT(Unk_14561a0_Arg1, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_14561a0_Arg1, field_70, 0x70);
struct Unk_239a418_Type {
    Unk_239a418_Type* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Type, field_0, 0x0);
struct Unk_24ba4e0_Data_0_288 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_288, field_48, 0x48);
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
struct Unk_14561a0_Self_718 {
    u64 _0[0xc];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14561a0_Self_718, field_60, 0x60);
struct Unk_14561a0_Arg1_70 {
    u64 _0[0xb];
    u8 field_58[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14561a0_Arg1_70, field_58, 0x58);
struct Unk_243d2c8 {
    static Unk_239a418_Type* Unk_GetType();
};
void Unk_1345d20(u64, void*, u8, u32);
extern u64 Unk_1b14200;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x71014561a0
Unk_239a418_Ref<Unk_239a418> Unk_14561a0(void* a0, void* a1) {
    Unk_14561a0_Self* self = static_cast<Unk_14561a0_Self*>(a0);
    Unk_14561a0_Arg1* p1_ = static_cast<Unk_14561a0_Arg1*>(a1);
    if (p1_ != nullptr) {
        Unk_14561a0_Arg1_70* p0 = p1_->field_70;
        if (*(p0 == nullptr ? &Unk_1b14200 : reinterpret_cast<u64*>(p0->field_58)) !=
            0xa5593d567f87fabc) {
            switch (*(p0 == nullptr ? &Unk_1b14200 : reinterpret_cast<u64*>(p0->field_58))) {
                case 0x3a639b0b58335625:
                    return Unk_e7c160_Next<Unk_243d2c8>(self);
                default:
                    return Unk_239a418_Ref<Unk_239a418>();
                case 0xff0da2b84a8f90fe: {
                    Unk_14561a0_Arg1_50* p1 =
                        reinterpret_cast<Unk_14561a0_Arg1_50*>(&p1_->field_50);
                    Unk_239a418_Type* r0 = p1->vf0();
                    Unk_239a418_Type* r1 = Unk_243d2c8::Unk_GetType();
                    Unk_239a418_Type* p2 = r0;
                    for (;;) {
                        if (p2 == r1) {
                            break;
                        }
                        Unk_239a418_Type* p3 = p2->field_0;
                        p2 = p3;
                    }
                    if (reinterpret_cast<Unk_14561a0_S0*>(reinterpret_cast<u64>(p1) - 0x50)
                            ->field_88 == 1) {
                        Unk_24ba4e0_Data_0_288* p4 = Unk_24ba4e0->field_288;
                        if (p4 != nullptr) {
                            u64 v0 = p4->field_48;
                            reinterpret_cast<Unk_24ba4e0_Data_0_288_48*>(&p4->field_48)->vf2();
                        }
                        Unk_1345d20(reinterpret_cast<u64>(p4), self->field_718->field_60, 0,
                                    self->field_728);
                        if (p4 != nullptr) {
                            reinterpret_cast<Unk_24ba4e0_Data_0_288_48*>(&p4->field_48)->vf3();
                        }
                    }
                    return Unk_e7c160_Next<Unk_243d0f8>(self);
                }
            }
        }
        return Unk_239a418_Ref<Unk_239a418>();
    }
    return Unk_e7c160_Next<Unk_243d398>(self);
}
