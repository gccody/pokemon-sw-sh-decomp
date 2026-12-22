// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1139f10_Self;
struct Unk_113a540;
struct Unk_113a5d0;
struct Unk_241b640;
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
struct Unk_11a1170_Return {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_11a1170_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11a1170_Return, field_8, 0x8);
struct Unk_11a14d0_Self {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_11a14d0_Self, field_b0, 0xb0);
struct Unk_1f2da68_Data {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1f2da68_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1f2da68_Data, field_8, 0x8);
struct Unk_11a14d0_Return {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_11a14d0_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11a14d0_Return, field_8, 0x8);
struct Unk_11a15f0_Self {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_11a15f0_Self, field_b0, 0xb0);
struct Unk_11a15f0_Return {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_11a15f0_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11a15f0_Return, field_8, 0x8);
Unk_239a418_Ref<void> Unk_113a4d0(const Unk_1139f10_Self*);
void* Unk_1197110(Unk_241b640*);
void Unk_113a5d0_set(Unk_113a5d0*);
void Unk_116c770(void*, u32);
void* Unk_11971b0(Unk_241b640*);
bool Unk_113a540_getField840(const Unk_113a540*);
bool Unk_116cc60(void*, u32);
void Unk_116f1c0_call(void*);
void* Unk_1197210(Unk_241b640*);
void Unk_1137490(Unk_1139f10_Self*, u32, bool, f32);
void Unk_113aaa0(Unk_1139f10_Self*, u32);
u64 Unk_113e980(s32);
extern Unk_1f2da68_Data Unk_1f2da68;

// 0x71011a1170
Unk_11a1170_Return Unk_11a1170(void* a0) {
    Unk_239a418_Ref<void> l0 = Unk_113a4d0(
        static_cast<const Unk_1139f10_Self*>(Unk_1197110(static_cast<Unk_241b640*>(a0))));
    if (l0.m_ptr != nullptr) {
        Unk_113a5d0_set(static_cast<Unk_113a5d0*>(Unk_1197110(static_cast<Unk_241b640*>(a0))));
        Unk_116c770(Unk_11971b0(static_cast<Unk_241b640*>(a0)), 1);
        bool r0 = Unk_113a540_getField840(
            static_cast<const Unk_113a540*>(Unk_1197110(static_cast<Unk_241b640*>(a0))));
        return {r0 ? 0xffad465e3cff170a : 0x1cbed97c2ddee828, 0};
    }
    return {0x44d86c6f774e203b, 0};
}

// 0x71011a14d0
Unk_11a14d0_Return Unk_11a14d0(void* a0) {
    Unk_11a14d0_Self* self = static_cast<Unk_11a14d0_Self*>(a0);
    u64 v0 = self->field_b0;
    if (v0 != 0) {
        if (static_cast<u32>(v0) != 0) {
            if (static_cast<u32>(v0) == 1) {
                if (Unk_116cc60(Unk_11971b0(reinterpret_cast<Unk_241b640*>(self)), 3)) {
                    ++self->field_b0;
                    return {0x44d86c6f774e203b, 0};
                }
            } else {
                if (static_cast<u32>(v0) == 2) {
                    return {0x44d86c6f774e203b, 0};
                }
                self->field_b0 = 0;
            }
        }
        return {Unk_1f2da68.field_0, Unk_1f2da68.field_8};
    }
    Unk_116f1c0_call(Unk_1197210(reinterpret_cast<Unk_241b640*>(self)));
    ++self->field_b0;
    Unk_1137490(static_cast<Unk_1139f10_Self*>(Unk_1197110(reinterpret_cast<Unk_241b640*>(self))),
                3, false, 1.1920929e-07f);
    Unk_113aaa0(static_cast<Unk_1139f10_Self*>(Unk_1197110(reinterpret_cast<Unk_241b640*>(self))),
                5);
    return {0x2b9b2fbc2200d176, Unk_113e980(1)};
}

// 0x71011a15f0
Unk_11a15f0_Return Unk_11a15f0(void* a0) {
    Unk_11a15f0_Self* self = static_cast<Unk_11a15f0_Self*>(a0);
    u64 v0 = self->field_b0;
    if (v0 != 0) {
        if (static_cast<u32>(v0) != 0) {
            if (static_cast<u32>(v0) == 1) {
                if (Unk_116cc60(Unk_11971b0(reinterpret_cast<Unk_241b640*>(self)), 3)) {
                    ++self->field_b0;
                    return {0x44d86c6f774e203b, 0};
                }
            } else {
                if (static_cast<u32>(v0) == 2) {
                    return {0x44d86c6f774e203b, 0};
                }
                self->field_b0 = 0;
            }
        }
    } else {
        self->field_b0 = 1;
        Unk_1137490(
            static_cast<Unk_1139f10_Self*>(Unk_1197110(reinterpret_cast<Unk_241b640*>(self))), 2,
            false, 1.1920929e-07f);
        Unk_113aaa0(
            static_cast<Unk_1139f10_Self*>(Unk_1197110(reinterpret_cast<Unk_241b640*>(self))), 6);
    }
    return {Unk_1f2da68.field_0, Unk_1f2da68.field_8};
}
