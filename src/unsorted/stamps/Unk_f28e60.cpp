// Scope: common
#include <types.h>

#include <utility>

#include "unsorted/Unk_7a4ba0.h"
#include "unsorted/stamps/Unk_f2a0d0.h"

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

// The list as the entries' removal reads it.
struct Unk_f28e60_Stamps {
    u8 _0[0xe0];
    Unk_WalkedOver<Unk_7a4ba0_Entry> field_e0;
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
    Unk_f28e60_Stamps* Stamps() { return reinterpret_cast<Unk_f28e60_Stamps*>(field_600.m_ptr); }

    u8 _0[0x100];
    Unk_f28e60_View field_100;
    u8 _2b8[0x5f0 - 0x2b8];
    void* field_5f0;
    u8 _5f8[0x8];
    Unk_239a418_Ref<Unk_7a4ba0_List> field_600;
    u8 _608[0x1a58 - 0x608];
    u32 field_1a58;
    u8 _1a5c[0xc];
    bool field_1a68;
};
PKMN_OFFSET_ASSERT(Unk_f28e60_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_f28e60_Self, field_600, 0x600);

PKMN_OFFSET_ASSERT(Unk_f28e60_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_f28e60_Self, field_1a58, 0x1a58);
PKMN_OFFSET_ASSERT(Unk_f28e60_Self, field_1a68, 0x1a68);

// The screen's state.
struct Unk_24ba708_State {
    u8 _0[0x108];
    Unk_f2a0d0_Stamps field_108;
};
extern Unk_24ba708_State* Unk_24ba708;

struct Unk_14f1840;
struct Unk_14f1850;
void Unk_14f1870(void* view, void* list);
void Unk_14f1840_set(Unk_14f1840* view, u32 row, bool now);
void Unk_14f1850_setField79c(Unk_14f1850* view, u32 row);
struct Unk_24454f0_List;
void Unk_14edac0(Unk_24454f0_List* view);
void Unk_f28970(Unk_f2a0d0_Stamps* self);
void Unk_f28d40(Unk_f2a0d0_Stamps* self);

// Takes out the entries that are marked.
static void Unk_f28e60_Sweep(Unk_f28e60_Stamps* self) {
    self->field_e0.Unk_Erase(Unk_RemoveWith(self->field_e0.Unk_Begin(), self->field_e0.Unk_End(),
                                            [](Unk_7a4ba0_Entry x) { return x.field_4; }),
                             self->field_e0.Unk_End());
}

// Marks all of the entries and takes them out.
static void Unk_f28e60_Drop(Unk_f28e60_Self* self, u32 count) {
    for (u32 i = 0; i < count; ++i)
        self->Stamps()->field_e0.m_first[i].field_4 = true;
    Unk_f28e60_Sweep(self->Stamps());
}

// Lists the stamps again; another number of them (-1 for the one there is)
// sorts them first.
// 0x7100f28580
void Unk_f28580(void* a0, s32 number) {
    Unk_f28e60_Self* self = static_cast<Unk_f28e60_Self*>(a0);
    Unk_24ba708_State* const state = Unk_24ba708;
    const u32 before = state->field_108.field_119e4;
    const u32 count = self->Stamps()->field_e0.m_count;
    if (count != 0)
        Unk_f28e60_Drop(self, count);
    if (number != -1) {
        if (state->field_108.field_119e4 == 0)
            Unk_e833a0(reinterpret_cast<Unk_23f4760*>(&self->field_100), "anime_stamp_on");
        state->field_108.field_119e4 = number;
        Unk_f28970(&state->field_108);
        Unk_f28d40(&state->field_108);
    }
    for (u32 i = 0; i < state->field_108.field_119e4; i++)
        Unk_7a4ba0_Append(self->field_600.m_ptr, i);
    self->field_1a58 = state->field_108.field_119e4 - 1;
    self->field_1a68 = true;
    {
        void* const view = self->field_5f0;
        Unk_239a418_Ref<Unk_7a4ba0_List> list = self->field_600;
        Unk_14f1870(view, &list);
    }
    Unk_14f1840_set(static_cast<Unk_14f1840*>(self->field_5f0), 0, false);
    Unk_14f1850_setField79c(static_cast<Unk_14f1850*>(self->field_5f0), 0);
    Unk_14edac0(static_cast<Unk_24454f0_List*>(self->field_5f0));
    if (state->field_108.field_119e4 == 0 && before != state->field_108.field_119e4)
        self->field_100.Unk_Start(0xead1085e4c3977b1, "anime_stamp_off");
    if (count == 0 && state->field_108.field_119e4 != 0)
        Unk_e833a0(reinterpret_cast<Unk_23f4760*>(&self->field_100), "anime_stamp_on");
}

// Drops all of the stamps and starts the animation that takes them off.
// 0x7100f28e60
void Unk_f28e60(void* a0) {
    Unk_f28e60_Self* self = static_cast<Unk_f28e60_Self*>(a0);
    const u32 count = self->Stamps()->field_e0.m_count;
    if (count == 0)
        return;
    Unk_f28e60_Drop(self, count);
    self->field_100.Unk_Start(0xead1085e4c3977b1, "anime_stamp_off");
}
