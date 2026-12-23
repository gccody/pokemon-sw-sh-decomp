// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_769040;
struct Unk_769050;
struct Unk_7847d0;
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
template <typename T>
inline T Unk_Passed(T& value) {
    return value;
}
template <typename T>
inline void* Unk_Passed(Unk_239a418_Ref<T>& value) {
    return &value;
}
template <class R, class... Params, class... Args>
inline R Unk_PassAll(R (*function)(Params...), Args... args) {
    return function(Unk_Passed(args)...);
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
    virtual void* vf10(u32);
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
struct Unk_24ba4e0_Data_0_2a0;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x54];
    Unk_24ba4e0_Data_0_2a0* field_2a0;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_2a0, 0x2a0);
struct Unk_24ba4e0_Data_0_2a0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_2a0, field_48, 0x48);
void Unk_1357dd0(void*, void*);
u32 Unk_7847d0_getField88(const Unk_7847d0*);
bool Unk_767950(void*, u32);
bool Unk_769040_call(const Unk_769040*, u32);
void Unk_769050_call(const Unk_769050*, u32);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x71013f5be0
bool Unk_13f5be0() {
    Unk_239a418_Ref<Unk_24ba5a8_Data_0_90_58> p1(
        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_90_58>&>(
            Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>(
                reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>&>(
                    Unk_24ba5a8->field_90))
                .m_ptr->field_58));
    Unk_PassAll(Unk_1357dd0,
                Unk_239a418_Ref<Unk_24ba4e0_Data_0_2a0>(
                    reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_2a0>&>(
                        Unk_24ba4e0->field_2a0))
                    .m_ptr,
                Unk_239a418_Ref<Unk_24ba5a8_Data_0_90_58>(p1.m_ptr));
    if (Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(p1.m_ptr)) != 0) {
        u32 v0 = 0;
        do {
            void* r0 = p1.m_ptr->vf10(v0);
            bool r1 = Unk_767950(r0, 2);
            if (!r1 && !Unk_769040_call(static_cast<const Unk_769040*>(r0), 0x32)) {
                Unk_769050_call(static_cast<const Unk_769050*>(r0), 0x32);
            }
            u32 v1 = v0 + 1;
            v0 = v1;
        } while (v0 < Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(p1.m_ptr)));
    }
    return true;
}
