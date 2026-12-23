// Scope: common
#include <types.h>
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
struct Unk_120b1e0_Self_18;
struct Unk_120b1e0_Local28 {
    Unk_120b1e0_Local28() {}
    Unk_120b1e0_Local28(const Unk_120b1e0_Local28&);
    Unk_120b1e0_Self_18* field_0;
};
PKMN_OFFSET_ASSERT(Unk_120b1e0_Local28, field_0, 0x0);
struct Unk_120b1e0_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_120b1e0_Self_10;
struct Unk_120b1e0_Self {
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
    u8 field_8[0x8];
    Unk_120b1e0_Self_10* field_10;
    Unk_120b1e0_Self_18* field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
};
PKMN_OFFSET_ASSERT(Unk_120b1e0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_120b1e0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_120b1e0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_120b1e0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_120b1e0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_120b1e0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_120b1e0_Self, field_38, 0x38);
struct Unk_120b1e0_Self_10_2a8 {
    u64 _0[0x2d];
    void* field_168;
};
PKMN_OFFSET_ASSERT(Unk_120b1e0_Self_10_2a8, field_168, 0x168);
struct Unk_120b1e0_Self_10_2b0 {
    u64 _0[0x2d];
    void* field_168;
};
PKMN_OFFSET_ASSERT(Unk_120b1e0_Self_10_2b0, field_168, 0x168);
struct Unk_120b1e0_Self_10 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x80];
    u8 field_d0[0x30];
    u64 field_100;
    u8 _108[0x198];
    void* field_2a0;
    Unk_120b1e0_Self_10_2a8* field_2a8;
    Unk_120b1e0_Self_10_2b0* field_2b0;
    u8 _2b8[0x8];
    Unk_120b1e0_Self* field_2c0;
};
PKMN_OFFSET_ASSERT(Unk_120b1e0_Self_10, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_120b1e0_Self_10, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_120b1e0_Self_10, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_120b1e0_Self_10, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_120b1e0_Self_10, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_120b1e0_Self_10, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_120b1e0_Self_10, field_2c0, 0x2c0);
struct Unk_120b1e0_Self_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_120b1e0_Self_18, field_48, 0x48);
void Unk_6d7610(void*, u64);
Unk_239a418_Ref<Unk_120b1e0_Self_18> Unk_120c730(void*, u16, u64, bool);

template <class T>
inline void Unk_120b1e0_Put(T* q, void* p) {
    if (q != nullptr)
        reinterpret_cast<void*&>(q->field_168) = p;
}
inline void Unk_120b1e0_Drop(Unk_120b1e0_Self_10* p, u64 id) {
    Unk_6d7610(p->field_2a0, id);
}
inline void Unk_120b1e0_Move(Unk_120b1e0_Self* self, Unk_239a418_Ref<Unk_120b1e0_Self_18> made) {
    if (self->field_18 != nullptr) {
        reinterpret_cast<Unk_120b1e0_Self_18_48*>(&self->field_18->field_48)->vf3();
        self->field_18 = nullptr;
    }
    self->field_18 = made.Release();
}
inline void Unk_120b1e0_Remove(const Unk_239a418_Ref<Unk_120b1e0_Self_10>& object, const u64& id) {
    Unk_120b1e0_Drop(Unk_239a418_Ref<Unk_120b1e0_Self_10>(object).m_ptr, id);
}
inline void Unk_120b1e0_Set2a8(const Unk_239a418_Ref<Unk_120b1e0_Self_10>& object, void* p) {
    Unk_239a418_Ref<Unk_120b1e0_Self_10> o(object);
    Unk_120b1e0_Put(o.m_ptr->field_2a8, static_cast<u8*>(p) + 8);
}
inline void Unk_120b1e0_Set2b0(const Unk_239a418_Ref<Unk_120b1e0_Self_10>& object, void* p) {
    Unk_239a418_Ref<Unk_120b1e0_Self_10> o(object);
    Unk_120b1e0_Put(o.m_ptr->field_2b0, static_cast<u8*>(p) + 8);
}
inline void Unk_120b1e0_Set2c0(const Unk_239a418_Ref<Unk_120b1e0_Self_10>& object, void* p) {
    reinterpret_cast<void*&>(Unk_239a418_Ref<Unk_120b1e0_Self_10>(object).m_ptr->field_2c0) = p;
}
// 0x710120b1e0
void Unk_120b1e0(void* a0) {
    Unk_120b1e0_Self* self = static_cast<Unk_120b1e0_Self*>(a0);
    if (self->field_20 != 0)
        Unk_120b1e0_Remove(
            reinterpret_cast<const Unk_239a418_Ref<Unk_120b1e0_Self_10>&>(self->field_10),
            self->field_20);
    if (self->field_28 != 0)
        Unk_120b1e0_Remove(
            reinterpret_cast<const Unk_239a418_Ref<Unk_120b1e0_Self_10>&>(self->field_10),
            self->field_28);
    if (self->field_30 != 0)
        Unk_120b1e0_Remove(
            reinterpret_cast<const Unk_239a418_Ref<Unk_120b1e0_Self_10>&>(self->field_10),
            self->field_30);
    if (self->field_38 != 0)
        Unk_120b1e0_Remove(
            reinterpret_cast<const Unk_239a418_Ref<Unk_120b1e0_Self_10>&>(self->field_10),
            self->field_38);
    {
        Unk_239a418_Ref<Unk_120b1e0_Self_10> p12(
            reinterpret_cast<const Unk_239a418_Ref<Unk_120b1e0_Self_10>&>(self->field_10));
        u64 v8 = p12.m_ptr->field_100;
        void* p13 = p12.m_ptr->field_d0;
        p12.m_ptr->field_100 = v8 + 1;
        Unk_120b1e0_Move(self, Unk_120c730(p13, static_cast<u16>(v8), 0, false));
    }
    self->vf13();
    Unk_120b1e0_Put(
        Unk_239a418_Ref<Unk_120b1e0_Self_10>(
            reinterpret_cast<const Unk_239a418_Ref<Unk_120b1e0_Self_10>&>(self->field_10))
            .m_ptr->field_2a8,
        reinterpret_cast<u8*>(self) + 8);
    Unk_120b1e0_Put(
        Unk_239a418_Ref<Unk_120b1e0_Self_10>(
            reinterpret_cast<const Unk_239a418_Ref<Unk_120b1e0_Self_10>&>(self->field_10))
            .m_ptr->field_2b0,
        reinterpret_cast<u8*>(self) + 8);
    Unk_120b1e0_Set2c0(
        reinterpret_cast<const Unk_239a418_Ref<Unk_120b1e0_Self_10>&>(self->field_10), self);
}
