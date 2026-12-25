// Scope: common
#include <types.h>
struct Unk_c627e0;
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
    T* Get() const { return m_ptr; }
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
struct Unk_27d6158_Data_0_b0_0 {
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
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual bool vf17();
    u8 _8[0x40];
    u64 field_48;
    u8 _50[0x150];
    u64 field_1a0;
    u64 field_1a8;
    u8 _1b0[0x100];
    void* field_2b0;
    void* field_2b8;
    u8 _2c0[0x90];
    void* field_350;
    void* field_358;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0_b0_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0_b0_0, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0_b0_0, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0_b0_0, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0_b0_0, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0_b0_0, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0_b0_0, field_358, 0x358);
struct Unk_27d6158_Data_0_b0_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba4e0_Data_0_1b8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x37];
    Unk_24ba4e0_Data_0_1b8* field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1b8, 0x1b8);
struct Unk_27d6158_Data_0 {
    u64 _0[0x16];
    Unk_27d6158_Data_0_b0_0** field_b0;
    Unk_27d6158_Data_0_b0_0** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b8, 0xb8);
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
u64 Unk_d1df20(void*);
void Unk_135a2d0(void*, u64);
void Unk_c627e0_call(Unk_c627e0*, bool);
void Unk_c73490(void*, bool);
void Unk_d2b100(void*, bool);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern Unk_27d6158_Data_0* Unk_27d6158;

inline Unk_239a418_Ref<Unk_27d6158_Data_0_b0_0> Unk_d1ef70_Find(const u64& id) {
    Unk_27d6158_Data_0* manager = Unk_27d6158;
    Unk_27d6158_Data_0_b0_0** end = manager->field_b8;
    for (Unk_27d6158_Data_0_b0_0** it = manager->field_b0; it != end; ++it) {
        Unk_27d6158_Data_0_b0_0* object = *it;
        if (object->field_1a0 == id && object != nullptr && !object->vf17())
            return Unk_239a418_Ref<Unk_27d6158_Data_0_b0_0>(object);
    }
    return Unk_239a418_Ref<Unk_27d6158_Data_0_b0_0>();
}

// 0x7100d1ef70
bool Unk_d1ef70(void* a0) {
    u64* self = static_cast<u64*>(a0);
    Unk_239a418_Ref<Unk_24ba4e0_Data_0_1b8> p1 = Unk_ReadWith(
        Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>(
            reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>&>(Unk_24ba5a8->field_90)),
        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_1b8>&>(Unk_24ba4e0->field_1b8));
    Unk_239a418_Ref<Unk_27d6158_Data_0_b0_0> object = Unk_d1ef70_Find(*self);
    if (Unk_27d6158_Data_0_b0_0* p6 = object.m_ptr) {
        p6->vf16();
        Unk_c627e0_call(reinterpret_cast<Unk_c627e0*>(p6), false);
        if (p6->field_2b8 != nullptr)
            Unk_c73490(p6->field_2b8, false);
        if (p6->field_2b0 != nullptr)
            Unk_d2b100(p6->field_2b0, false);
        if (p6->field_358 != nullptr)
            Unk_c73490(p6->field_358, false);
        if (p6->field_350 != nullptr)
            Unk_d2b100(p6->field_350, false);
        u64 v1 = p6->field_1a8;
        if (v1 != 0xcbf29ce484222645)
            Unk_135a2d0(p1.m_ptr, v1);
        return true;
    }
    u64 r0 = Unk_d1df20(self);
    if (r0 != 0xcbf29ce484222645)
        Unk_135a2d0(p1.m_ptr, r0);
    return false;
}
