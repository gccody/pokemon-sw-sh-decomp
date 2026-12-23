// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7847d0;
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
// what a function returns that holds a reference to one object while it reads another's
template <typename T, typename U>
inline Unk_239a418_Ref<T> Unk_ReadWith(const Unk_239a418_Ref<U>&,
                                       const Unk_239a418_Ref<T>& member) {
    return member;
}
template <typename T, typename U>
inline Unk_239a418_Ref<T> Unk_ReadWith(const Unk_239a418_Ref<U>&, T* ptr) {
    return Unk_239a418_Ref<T>(ptr);
}
struct Unk_24ba5a8_Data_0_90_58 {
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
    virtual u64 vf10(u32);
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_58, field_48, 0x48);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x8];
    Unk_24ba5a8_Data_0_90_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_58, 0x58);
struct Unk_24ba4e0_Data_0_1e8;
struct Unk_24ba4e0_Data_0_220;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3d];
    Unk_24ba4e0_Data_0_1e8* field_1e8;
    u8 _1f0[0x30];
    Unk_24ba4e0_Data_0_220* field_220;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_220, 0x220);
struct Unk_13e8360_Arg1 {
    u64 _0[0x1];
    u32 field_8;
    u8 _c[0x4];
    u16 field_10;
    u8 _12[0x6];
    u16 field_18;
};
PKMN_OFFSET_ASSERT(Unk_13e8360_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13e8360_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13e8360_Arg1, field_18, 0x18);
struct Unk_24ba4e0_Data_0_1e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1e8, field_48, 0x48);
struct Unk_13e9b70_Arg1 {
    u64 _0[0x1];
    u32 field_8;
    u8 _c[0x4];
    u32 field_10;
    u8 _14[0x4];
    u16 field_18;
    u8 _1a[0x6];
    u16 field_20;
};
PKMN_OFFSET_ASSERT(Unk_13e9b70_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13e9b70_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13e9b70_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_13e9b70_Arg1, field_20, 0x20);
struct Unk_24ba560_Data_0 {
    u64 _0[0xd];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_68, 0x68);
struct Unk_24ba4e0_Data_0_220 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_220, field_48, 0x48);
struct Unk_13e9c80_Arg1 {
    u64 _0[0x1];
    u32 field_8;
    u8 _c[0x4];
    u32 field_10;
    u8 _14[0x4];
    u16 field_18;
    u8 _1a[0x6];
    u16 field_20;
};
PKMN_OFFSET_ASSERT(Unk_13e9c80_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13e9c80_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13e9c80_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_13e9c80_Arg1, field_20, 0x20);
struct Unk_13e9eb0_Arg1 {
    u64 _0[0x1];
    u32 field_8;
    u8 _c[0x4];
    u32 field_10;
    u8 _14[0x4];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_13e9eb0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13e9eb0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13e9eb0_Arg1, field_18, 0x18);
u32 Unk_7847d0_getField88(const Unk_7847d0*);
void Unk_13ead90(u64, u16, u32);
bool Unk_767950(void*, u32);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
Unk_239a418_Ref<void> Unk_134f490(u64, u32, u32, void*);
void Unk_13ea460(u64, u16, u32);
void Unk_134f3e0(u64, void*, u32, u32);
extern Unk_24ba560_Data_0* Unk_24ba560;
bool Unk_7669e0(void*, u32);

// 0x71013e8360
u64 Unk_13e8360(void*, void* a1) {
    Unk_13e8360_Arg1* p1_ = static_cast<Unk_13e8360_Arg1*>(a1);
    u32 v0 = p1_->field_8;
    u16 v1 = p1_->field_10;
    Unk_24ba5a8_Data_0* p0 = Unk_24ba5a8;
    u16 v2 = p1_->field_18;
    Unk_239a418_Ref<Unk_24ba5a8_Data_0_90> p1(
        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>&>(p0->field_90));
    Unk_239a418_Ref<Unk_24ba5a8_Data_0_90_58> p2(
        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_90_58>&>(p1.m_ptr->field_58));
    Unk_239a418_Ref<Unk_24ba4e0_Data_0_1e8> p3(
        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_1e8>&>(Unk_24ba4e0->field_1e8));
    u32 r0 = Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(p2.m_ptr));
    if (v0 != static_cast<u32>(-1)) {
        if (r0 > v0) {
            Unk_13ead90(p2.m_ptr->vf10(v0), v1, v2);
        }
    } else {
        if (r0 != 0) {
            u32 v3 = 0;
            do {
                bool r1 = Unk_767950(reinterpret_cast<void*>(p2.m_ptr->vf10(v3)), 2);
                if (!r1 &&
                    Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(p2.m_ptr)) > v3) {
                    Unk_13ead90(p2.m_ptr->vf10(static_cast<u32>(-1)), v1, v2);
                }
                u32 v4 = v3 + 1;
                v3 = v4;
            } while (r0 != v3);
        }
    }
    return 0;
}

// 0x71013e9b70
bool Unk_13e9b70(void*, void* a1) {
    Unk_13e9b70_Arg1* p1_ = static_cast<Unk_13e9b70_Arg1*>(a1);
    u32 v0 = p1_->field_8;
    u32 v1 = p1_->field_10;
    u16 v2 = p1_->field_18;
    Unk_24ba4e0_Data_0* p0 = Unk_24ba4e0;
    u16 v3 = p1_->field_20;
    Unk_239a418_Ref<Unk_24ba4e0_Data_0_220> p1(
        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_220>&>(p0->field_220));
    {
        Unk_239a418_Ref<void> l0 =
            Unk_134f490(reinterpret_cast<u64>(p1.m_ptr), v0, v1, Unk_24ba560->field_68);
        Unk_13ea460(reinterpret_cast<u64>(l0.m_ptr), v2, v3);
        Unk_239a418_Ref<void> l1((l0.m_ptr));
        Unk_134f3e0(reinterpret_cast<u64>(p1.m_ptr), &l1, v0, v1);
    }
    return true;
}

// 0x71013e9c80
bool Unk_13e9c80(void*, void* a1) {
    Unk_13e9c80_Arg1* p1_ = static_cast<Unk_13e9c80_Arg1*>(a1);
    u32 v0 = p1_->field_8;
    u32 v1 = p1_->field_10;
    u16 v2 = p1_->field_18;
    Unk_24ba4e0_Data_0* p0 = Unk_24ba4e0;
    u16 v3 = p1_->field_20;
    Unk_239a418_Ref<Unk_24ba4e0_Data_0_220> p1(
        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_220>&>(p0->field_220));
    {
        Unk_239a418_Ref<void> l0 =
            Unk_134f490(reinterpret_cast<u64>(p1.m_ptr), v0, v1, Unk_24ba560->field_68);
        Unk_13ead90(reinterpret_cast<u64>(l0.m_ptr), v2, v3);
        Unk_239a418_Ref<void> l1((l0.m_ptr));
        Unk_134f3e0(reinterpret_cast<u64>(p1.m_ptr), &l1, v0, v1);
    }
    return true;
}

// 0x71013e9eb0
u64 Unk_13e9eb0(void*, void* a1) {
    Unk_13e9eb0_Arg1* p1_ = static_cast<Unk_13e9eb0_Arg1*>(a1);
    u32 v0 = p1_->field_8;
    u32 v1 = p1_->field_10;
    Unk_24ba5a8_Data_0* p0 = Unk_24ba5a8;
    u64 v2 = p1_->field_18;
    Unk_239a418_Ref<Unk_24ba4e0_Data_0_220> p2 = Unk_ReadWith(
        Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>(
            reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>&>(p0->field_90)),
        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_220>&>(Unk_24ba4e0->field_220));
    u64 v3;
    {
        Unk_239a418_Ref<void> l0 =
            Unk_134f490(reinterpret_cast<u64>(p2.m_ptr), v0, v1, Unk_24ba560->field_68);
        if (Unk_767950(l0.m_ptr, 2)) {
            v3 = 0;
        } else {
            v3 = Unk_7669e0(l0.m_ptr, static_cast<u32>(v2));
        }
    }
    return v3;
}
