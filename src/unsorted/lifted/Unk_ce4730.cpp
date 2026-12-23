// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
struct Unk_Callable {
    ~Unk_Callable() {
        if (void (*dispose)(void*) = field_8) {
            Clear();
            dispose(field_20);
        }
    }
    void Clear() {
        field_18 = 0;
        field_10 = 0;
        field_8 = nullptr;
        field_0 = 0;
    }
    u64 field_0;
    void (*field_8)(void*);
    u64 field_10;
    u64 field_18;
    alignas(16) u8 field_20[0x60];
};
struct Unk_239a418;
void Unk_5e2bc0(Unk_239a418*, void*);
struct Unk_Kept {
    ~Unk_Kept() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    Unk_239a418* m_ptr;
};
template <class T>
inline void Unk_Drop(T* holder) {
    if (holder->field_8.m_ptr != nullptr)
        Unk_5e2bc0(holder->field_8.m_ptr, holder);
    Unk_239a418* object = holder->field_8.m_ptr;
    holder->field_8.m_ptr = nullptr;
    if (object != nullptr)
        Unk_CountOf(object)->vf3();
}
struct Unk_AnyHolder {
    void* field_0;
    Unk_Kept field_8;
};
struct Unk_ce4730_Self_0;
struct Unk_ce4730_Self_0_m108_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ce4730_Self_18;
struct Unk_ce4730_Self {
    Unk_ce4730_Self_0* field_0;
    Unk_ce4730_Self_0* field_8;
    u64 field_10;
    Unk_ce4730_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_ce4730_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ce4730_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ce4730_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ce4730_Self, field_18, 0x18);
struct Unk_ce4730_Self_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_ce4730_Self_0_m108 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ce4730_Self_0_m108, field_48, 0x48);
struct Unk_239ee70 {
    virtual void vf0();
    virtual void vf1();
    Unk_239ee70() {}
};

// 0x7100ce4730
void Unk_ce4730(void* a0) {
    Unk_ce4730_Self* self = static_cast<Unk_ce4730_Self*>(a0);
    Unk_ce4730_Self_0* p0 = self->field_0;
    if (p0 == nullptr) {
        return;
    }
    Unk_ce4730_Self_0* p1 = self->field_8;
    Unk_ce4730_Self_0* p9;
    if (p1 != p0) {
        Unk_ce4730_Self_0* p2 = p1;
        do {
            void* p3 = reinterpret_cast<u8*>(p2) - 0x110;
            new (reinterpret_cast<u8*>(p2) - 0x110) Unk_239ee70;
            Unk_Drop(reinterpret_cast<Unk_AnyHolder*>(p3));
            reinterpret_cast<Unk_Callable*>(reinterpret_cast<u8*>(p2) - 0x80)->~Unk_Callable();
            reinterpret_cast<Unk_Callable*>(reinterpret_cast<u8*>(p2) - 0x100)->~Unk_Callable();
            Unk_ce4730_Self_0_m108* p6 =
                *reinterpret_cast<Unk_ce4730_Self_0_m108**>(reinterpret_cast<u8*>(p2) - 0x108);
            Unk_ce4730_Self_0* p7 =
                reinterpret_cast<Unk_ce4730_Self_0*>(reinterpret_cast<u8*>(p2) - 0x210);
            if (p6 != nullptr) {
                reinterpret_cast<Unk_ce4730_Self_0_m108_48*>(&p6->field_48)->vf3();
                *reinterpret_cast<Unk_ce4730_Self_0_m108**>(reinterpret_cast<u8*>(p2) - 0x108) =
                    nullptr;
            }
            p2 = p7;
        } while (p0 != p2);
        Unk_ce4730_Self_0* p8 = self->field_0;
        p9 = p8;
    } else {
        p9 = p0;
    }
    self->field_8 = p0;
    self->field_18->vf3(p9, self->field_10 - reinterpret_cast<u64>(p9), 0x10);
}
