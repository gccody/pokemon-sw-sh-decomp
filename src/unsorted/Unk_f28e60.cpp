// Scope: common
#include <types.h>
#include <utility>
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

struct Unk_23f4760;
struct Unk_14aaec0_Parts;

struct Unk_f28e60_Stamp {
    u32 field_0;
    bool field_4;
};

struct Unk_f28e60_Stamps {
    u8 _0[0xe0];
    Unk_WalkedOver<Unk_f28e60_Stamp> field_e0;
};
PKMN_OFFSET_ASSERT(Unk_f28e60_Stamps, field_e0, 0xe0);

struct Unk_f28e60_Part {
    u8 _0[0x58];
    bool field_58_0 : 1;
};
Unk_f28e60_Part* Unk_14aad40(const Unk_14aaec0_Parts* self, const u64& key);
void Unk_e833a0(Unk_23f4760* self, const char* name);

// What its animations are in: its parts by name (+0x1b0).
struct Unk_f28e60_View {
    Unk_f28e60_Part* Unk_Find(u64 key) { return Unk_14aad40(field_1b0, key); }
    void Unk_Start(u64 key, const char* name) {
        Unk_Find(key)->field_58_0 = true;
        Unk_e833a0(reinterpret_cast<Unk_23f4760*>(this), name);
    }

    u8 _0[0x1b0];
    Unk_14aaec0_Parts* field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_f28e60_View, field_1b0, 0x1b0);

struct Unk_f28e60_Self {
    u8 _0[0x100];
    Unk_f28e60_View field_100;
    u8 _2b8[0x348];
    Unk_f28e60_Stamps* field_600;
};
PKMN_OFFSET_ASSERT(Unk_f28e60_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_f28e60_Self, field_600, 0x600);

// Takes out the stamps that are marked.
static void Unk_f28e60_Sweep(Unk_f28e60_Stamps* self) {
    self->field_e0.Unk_Erase(Unk_RemoveWith(self->field_e0.Unk_Begin(), self->field_e0.Unk_End(),
                                            [](Unk_f28e60_Stamp x) { return x.field_4; }),
                             self->field_e0.Unk_End());
}

// Drops all of the stamps and starts the animation that takes them off.
// 0x7100f28e60
void Unk_f28e60(void* a0) {
    Unk_f28e60_Self* self = static_cast<Unk_f28e60_Self*>(a0);
    u32 count = self->field_600->field_e0.m_count;
    if (count == 0)
        return;
    for (u32 i = 0; i < count; ++i)
        self->field_600->field_e0.m_first[i].field_4 = true;
    Unk_f28e60_Sweep(self->field_600);
    self->field_100.Unk_Start(0xead1085e4c3977b1, "anime_stamp_off");
}
