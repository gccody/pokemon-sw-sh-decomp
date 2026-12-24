// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1370980;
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
struct Unk_2432938 {
    void Unk_1373f50();
    void Unk_1373eb0();
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2432938, field_48, 0x48);
struct Unk_2432608 {
    void Unk_136c8a0(const u16&);
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2432608, field_48, 0x48);
struct Unk_24ba4e0_Data_0_1b8;
struct Unk_24ba4e0_Data_0_240;
struct Unk_24ba4e0_Data_0_278;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x37];
    Unk_24ba4e0_Data_0_1b8* field_1b8;
    u8 _1c0[0x80];
    Unk_24ba4e0_Data_0_240* field_240;
    Unk_2432608* field_248;
    u8 _250[0x18];
    Unk_2432938* field_268;
    u8 _270[0x8];
    Unk_24ba4e0_Data_0_278* field_278;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_278, 0x278);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba4e0_Data_0_240 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_240, field_48, 0x48);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
struct Unk_24ba4e0_Data_0_1b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1b8, field_48, 0x48);
struct Unk_24ba4e0_Data_0_278 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_278, field_48, 0x48);
void Unk_eadc60(void*, bool);
void Unk_13658b0(void*);
void Unk_135a4b0(void*, u64, u32);
void Unk_135a3c0(void*, u64);
void Unk_1370980_set(Unk_1370980*);
extern void* Unk_24ba588;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7100eae960
void Unk_eae960() {
    Unk_eadc60(Unk_24ba588, true);
    {
        Unk_239a418_Ref<Unk_2432938> p0(
            reinterpret_cast<const Unk_239a418_Ref<Unk_2432938>&>(Unk_24ba4e0->field_268));
        p0.m_ptr->Unk_1373f50();
        p0.m_ptr->Unk_1373eb0();
    }
    Unk_13658b0(Unk_239a418_Ref<Unk_24ba4e0_Data_0_240>(
                    reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_240>&>(
                        Unk_24ba4e0->field_240))
                    .m_ptr);
    {
        Unk_239a418_Ref<Unk_24ba4e0_Data_0_1b8> p3 =
            Unk_ReadWith(Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>(
                             reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>&>(
                                 Unk_24ba5a8->field_90)),
                         reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_1b8>&>(
                             Unk_24ba4e0->field_1b8));
        Unk_135a4b0(p3.m_ptr, 0xb4bbb9216c3b5e62, 0);
        Unk_135a3c0(p3.m_ptr, 0x3505ce3dfc997003);
    }
    Unk_239a418_Ref<Unk_2432608>(
        reinterpret_cast<const Unk_239a418_Ref<Unk_2432608>&>(Unk_24ba4e0->field_248))
        .m_ptr->Unk_136c8a0(0);
    Unk_239a418_Ref<Unk_24ba4e0_Data_0_278> p5(
        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_278>&>(Unk_24ba4e0->field_278));
    Unk_1370980_set(reinterpret_cast<Unk_1370980*>(p5.m_ptr));
}
