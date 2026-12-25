// Scope: common
#include <types.h>
#include <new>
#include "unsorted/Unk_add740_Callable.h"
struct Unk_143bd80;
struct Unk_143bd80_arg1;
struct Unk_143bd90;
struct Unk_143bd90_arg1;
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <typename... T>
struct Unk_Captures {};
template <typename A>
struct Unk_Captures<A> {
    A a;
};
template <typename A, typename B>
struct Unk_Captures<A, B> {
    A a;
    B b;
};
template <typename A, typename B, typename C>
struct Unk_Captures<A, B, C> {
    A a;
    B b;
    C c;
};
template <typename A, typename B, typename C, typename D>
struct Unk_Captures<A, B, C, D> {
    A a;
    B b;
    C c;
    D d;
};
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
template <typename S, typename T>
inline void Unk_Titled(T*& member, const char* text) {
    S string(text);
    if (member != nullptr) {
        Unk_CountOf(member)->vf3();
        member = nullptr;
    }
    member = reinterpret_cast<T*>(string.m_ptr);
}
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
    void* m_ptr;
    u8 _8[0x78];
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, m_ptr, 0x0);
struct Unk_143ba00_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_143ba00_Self_70;
struct Unk_143ba00_Self_78;
struct Unk_143ba00_Self {
    u64 _0[0xe];
    Unk_143ba00_Self_70* field_70;
    Unk_143ba00_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_143ba00_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_143ba00_Self, field_78, 0x78);
struct Unk_143ba00_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_143ba00_Self_70, field_48, 0x48);
struct Unk_143ba00_Self_78 {
    u64 _0[0xc0];
    struct {
        u8 field_600[0x20];
    };
};
PKMN_OFFSET_ASSERT(Unk_143ba00_Self_78, field_600, 0x600);
void Unk_143aea0(void*);
void Unk_143bd20(void*, void*, void*) __attribute__((visibility("hidden")));
void Unk_143bd70_update() __attribute__((visibility("hidden")));
void Unk_143bd80_set(const Unk_143bd80*, Unk_143bd80_arg1*) __attribute__((visibility("hidden")));
void Unk_143bd90_set(const Unk_143bd90*, Unk_143bd90_arg1*) __attribute__((visibility("hidden")));

// 0x710143ba00
void Unk_143ba00(void* a0) {
    Unk_143ba00_Self* self = static_cast<Unk_143ba00_Self*>(a0);
    {
        Unk_Titled<Unk_d0c0_String>(self->field_70, "StateExecute");
    }
    Unk_143aea0(self);
    Unk_143ba00_Self_78* p0 = self->field_78;
    Unk_add740_Callable& slot0 = *reinterpret_cast<Unk_add740_Callable*>(p0->field_600);
    Unk_add740_Callable::Dispose old0 = slot0.field_0.field_8;
    Unk_add740_Callable l1(self, &Unk_143bd20, &Unk_143bd70_update, &Unk_143bd80_set,
                           &Unk_143bd90_set);
    slot0.Assign(old0, l1);
}
