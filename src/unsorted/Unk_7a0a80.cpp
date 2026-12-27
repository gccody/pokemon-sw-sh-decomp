// Scope: common
#include <types.h>
#include <utility>

#include "gflib3/Unk_239a4c0.h"
template <class T>
struct Unk_WalkOver {
    T* m_at;
    Unk_WalkOver() : m_at(nullptr) {}
    explicit Unk_WalkOver(T* at) : m_at(at) {}
    Unk_WalkOver(const Unk_WalkOver& other) : m_at(other.m_at) {}
    T& operator*() const { return *m_at; }
    Unk_WalkOver& operator++() {
        ++m_at;
        return *this;
    }
    friend bool operator==(const Unk_WalkOver& a, const Unk_WalkOver& b) {
        return a.m_at == b.m_at;
    }
    friend bool operator!=(const Unk_WalkOver& a, const Unk_WalkOver& b) { return !(a == b); }
};

template <class It, class F>
inline It Unk_FindWith(It it, It end, F f) {
    for (; it != end; ++it) {
        if (f(*it)) {
            break;
        }
    }
    return it;
}

template <class It, class F>
inline It Unk_RemoveWith(It first, It last, F f) {
    first = Unk_FindWith<It, F&>(first, last, f);
    if (first != last) {
        It i = first;
        while (++i != last) {
            if (!f(*i)) {
                *first = std::move(*i);
                ++first;
            }
        }
    }
    return first;
}

template <class T>
struct Unk_WalkedOver {
    T* m_first;
    u64 m_count;
    Unk_WalkOver<T> Unk_Begin() { return Unk_WalkOver<T>(m_first); }
    Unk_WalkOver<T> Unk_End() { return Unk_WalkOver<T>(m_first + m_count); }
    void Unk_Erase(const Unk_WalkOver<T>& a, const Unk_WalkOver<T>& b) {
        if (a != b) {
            m_count -= b.m_at - a.m_at;
        }
    }
};

struct Unk_152f590_Element {
    u32 field_0;
    bool field_4;
};

struct Unk_152f590_Self {
    u8 _0[0xe0];
    Unk_WalkedOver<Unk_152f590_Element> field_e0;
};

// 0x710152f590
void Unk_152f590(void* a0) {
    Unk_152f590_Self* self = static_cast<Unk_152f590_Self*>(a0);
    self->field_e0.Unk_Erase(Unk_RemoveWith(self->field_e0.Unk_Begin(), self->field_e0.Unk_End(),
                                            [](Unk_152f590_Element x) { return x.field_4; }),
                             self->field_e0.Unk_End());
}

struct Unk_7a0a80_Element {
    u32 field_0;
    bool field_4;
};

struct Unk_7a0a80_Self {
    u8 _0[0xe0];
    Unk_WalkedOver<Unk_7a0a80_Element> field_e0;
};

// 0x71007a0a80
void Unk_7a0a80(void* a0) {
    Unk_7a0a80_Self* self = static_cast<Unk_7a0a80_Self*>(a0);
    self->field_e0.Unk_Erase(Unk_RemoveWith(self->field_e0.Unk_Begin(), self->field_e0.Unk_End(),
                                            [](Unk_7a0a80_Element x) { return x.field_4; }),
                             self->field_e0.Unk_End());
}

struct Unk_a91840_Element {
    u32 field_0;
    bool field_4;
};

struct Unk_a91840_Self {
    u8 _0[0xe0];
    Unk_WalkedOver<Unk_a91840_Element> field_e0;
};

// 0x7100a91840
void Unk_a91840(void* a0) {
    Unk_a91840_Self* self = static_cast<Unk_a91840_Self*>(a0);
    self->field_e0.Unk_Erase(Unk_RemoveWith(self->field_e0.Unk_Begin(), self->field_e0.Unk_End(),
                                            [](Unk_a91840_Element x) { return x.field_4; }),
                             self->field_e0.Unk_End());
}

struct Unk_c32510_Element {
    u64 field_0;
    bool field_8;
};

struct Unk_c32510_Self {
    u8 _0[0xe0];
    Unk_WalkedOver<Unk_c32510_Element> field_e0;
};

// 0x7100c32510
void Unk_c32510(void* a0) {
    Unk_c32510_Self* self = static_cast<Unk_c32510_Self*>(a0);
    self->field_e0.Unk_Erase(Unk_RemoveWith(self->field_e0.Unk_Begin(), self->field_e0.Unk_End(),
                                            [](Unk_c32510_Element x) { return x.field_8; }),
                             self->field_e0.Unk_End());
}

struct Unk_145ccd0_Element {
    u32 field_0;
    u32 field_4;
    bool field_8;
};

struct Unk_145ccd0_Self {
    u8 _0[0xe0];
    Unk_WalkedOver<Unk_145ccd0_Element> field_e0;
};

// 0x710145ccd0
void Unk_145ccd0(void* a0) {
    Unk_145ccd0_Self* self = static_cast<Unk_145ccd0_Self*>(a0);
    self->field_e0.Unk_Erase(Unk_RemoveWith(self->field_e0.Unk_Begin(), self->field_e0.Unk_End(),
                                            [](Unk_145ccd0_Element x) { return x.field_8; }),
                             self->field_e0.Unk_End());
}

struct Unk_1279ac0_Element {
    u64 field_0;
    bool field_8;
};

struct Unk_1279ac0_Self {
    u8 _0[0xe0];
    Unk_WalkedOver<Unk_1279ac0_Element> field_e0;
};

// 0x7101279ac0
void Unk_1279ac0(void* a0) {
    Unk_1279ac0_Self* self = static_cast<Unk_1279ac0_Self*>(a0);
    self->field_e0.Unk_Erase(Unk_RemoveWith(self->field_e0.Unk_Begin(), self->field_e0.Unk_End(),
                                            [](Unk_1279ac0_Element x) { return x.field_8; }),
                             self->field_e0.Unk_End());
}

struct Unk_131fdb0_Element {
    u64 field_0;
    bool field_8;
};

struct Unk_131fdb0_Self {
    u8 _0[0xe0];
    Unk_WalkedOver<Unk_131fdb0_Element> field_e0;
};

// 0x710131fdb0
void Unk_131fdb0(void* a0) {
    Unk_131fdb0_Self* self = static_cast<Unk_131fdb0_Self*>(a0);
    self->field_e0.Unk_Erase(Unk_RemoveWith(self->field_e0.Unk_Begin(), self->field_e0.Unk_End(),
                                            [](Unk_131fdb0_Element x) { return x.field_8; }),
                             self->field_e0.Unk_End());
}

struct Unk_a924b0_Element {
    u16 field_0;
    u16 field_2;
    bool field_4;
};

struct Unk_a924b0_Self {
    u8 _0[0xe0];
    Unk_WalkedOver<Unk_a924b0_Element> field_e0;
};

// 0x7100a924b0
void Unk_a924b0(void* a0) {
    Unk_a924b0_Self* self = static_cast<Unk_a924b0_Self*>(a0);
    self->field_e0.Unk_Erase(Unk_RemoveWith(self->field_e0.Unk_Begin(), self->field_e0.Unk_End(),
                                            [](Unk_a924b0_Element x) { return x.field_4; }),
                             self->field_e0.Unk_End());
}

struct Unk_ef7170_Element {
    u64 field_0;
    bool field_8;
    Unk_ef7170_Element() : field_0(0) {}
};

struct Unk_ef7170_Self {
    u8 _0[0xe0];
    Unk_WalkedOver<Unk_ef7170_Element> field_e0;
};

// 0x7100ef7170
void Unk_ef7170(void* a0) {
    Unk_ef7170_Self* self = static_cast<Unk_ef7170_Self*>(a0);
    self->field_e0.Unk_Erase(Unk_RemoveWith(self->field_e0.Unk_Begin(), self->field_e0.Unk_End(),
                                            [](Unk_ef7170_Element x) { return x.field_8; }),
                             self->field_e0.Unk_End());
}

struct Unk_923030_Element {
    u32 field_0;
    u32 field_4;
    bool field_8;
    Unk_923030_Element() : field_0(0) {}
};

struct Unk_923030_Self {
    u8 _0[0xe0];
    Unk_WalkedOver<Unk_923030_Element> field_e0;
};

// 0x7100923030
void Unk_923030(void* a0) {
    Unk_923030_Self* self = static_cast<Unk_923030_Self*>(a0);
    self->field_e0.Unk_Erase(Unk_RemoveWith(self->field_e0.Unk_Begin(), self->field_e0.Unk_End(),
                                            [](Unk_923030_Element x) { return x.field_8; }),
                             self->field_e0.Unk_End());
}

struct Unk_1459f60_Element {
    u32 field_0;
    u16 field_4;
    u16 field_6;
    bool field_8;
};
PKMN_SIZE_ASSERT(Unk_1459f60_Element, 0xc);

class Unk_1459f60_Object : public Unk_239a4c0_Base, public Unk_239a4f8 {
public:
    u8 _50[0x90];
    Unk_WalkedOver<Unk_1459f60_Element> field_e0;
};
PKMN_OFFSET_ASSERT(Unk_1459f60_Object, field_e0, 0xe0);

struct Unk_1459f60_Key {
    u8 _0[6];
    u16 field_6;
};
PKMN_SIZE_ASSERT(Unk_1459f60_Key, 0x8);

struct Unk_1459f60_Self {
    u8 _0[0x68];
    Unk_239a4c0_Ref<Unk_1459f60_Object> field_68;
};
PKMN_OFFSET_ASSERT(Unk_1459f60_Self, field_68, 0x68);

// What 0x710145ccd0 does.
inline void Unk_1459f60_Sweep(Unk_1459f60_Object* self) {
    self->field_e0.Unk_Erase(Unk_RemoveWith(self->field_e0.Unk_Begin(), self->field_e0.Unk_End(),
                                            [](Unk_1459f60_Element x) { return x.field_8; }),
                             self->field_e0.Unk_End());
}

// Marks the element with the number and sweeps the marked ones out.
// 0x7101459f60
void Unk_1459f60(void* a0, void* a1) {
    Unk_1459f60_Self* self = static_cast<Unk_1459f60_Self*>(a0);
    const Unk_1459f60_Key* key = static_cast<const Unk_1459f60_Key*>(a1);
    Unk_239a4c0_Ref<Unk_1459f60_Object> object(self->field_68);
    const u32 count = static_cast<u16>(self->field_68.m_ptr->field_e0.m_count);
    if (count == 0)
        return;
    for (u64 i = 0; i < count; ++i) {
        if (key->field_6 == object.m_ptr->field_e0.m_first[i].field_6) {
            object.m_ptr->field_e0.m_first[i].field_8 = true;
            Unk_1459f60_Sweep(object.m_ptr);
            break;
        }
    }
}
