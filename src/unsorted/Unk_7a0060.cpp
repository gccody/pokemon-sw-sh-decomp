// Scope: common
//
// Fills a view's list with its page's entries again and shows it. Placeholder
// names: rename once the classes are known.
#include <types.h>

#include <utility>

#include "unsorted/Unk_7a4ba0.h"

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
struct Unk_14e1b40_Self;
struct Unk_24454f0_List;
struct Unk_14f1840;
struct Unk_14f1850;
struct Unk_7863b0_Accessor;

struct Unk_2432458 : Unk_239a418 {
    void* Unk_1366a40(s32 kind, u32* count);
};

struct Unk_24ba4e0_Data_0 {
    u8 _0[0x1d8];
    Unk_239a418_Ref<Unk_2432458> field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1d8, 0x1d8);

// The list as the entries' removal reads it.
struct Unk_7a0060_Entries {
    u8 _0[0xe0];
    Unk_WalkedOver<Unk_7a4ba0_Entry> field_e0;
};
PKMN_OFFSET_ASSERT(Unk_7a0060_Entries, field_e0, 0xe0);

struct Unk_7a0060_Part {
    u8 _0[0x58];
    bool field_58_0 : 1;
};

struct Unk_7a0060_Row {
    u8 _0[0x218];
};

struct Unk_7a0060_List {
    u8 _0[0x65c];
    u32 field_65c;
};
PKMN_OFFSET_ASSERT(Unk_7a0060_List, field_65c, 0x65c);

struct Unk_7a0060_Slot {
    u32 Unk_Item() const { return field_0 & 0x7fff; }
    u32 field_0;
};

struct Unk_7a0060_Anime {
    u8 _0[0x60];
    u64 field_60;
    u8 _68[0x20];
};
PKMN_SIZE_ASSERT(Unk_7a0060_Anime, 0x88);

struct Unk_7a0060_Self {
    u32 Unk_Kind() const { return field_64c[field_640]; }
    Unk_7a0060_Entries* Entries() { return reinterpret_cast<Unk_7a0060_Entries*>(field_5d8.m_ptr); }

    u8 _0[0x100];
    u8 field_100[0x2b0 - 0x100];
    Unk_14aaec0_Parts* field_2b0;
    u8 _2b8[0x5d8 - 0x2b8];
    Unk_239a418_Ref<Unk_7a4ba0_List> field_5d8;
    u8 _5e0[0x8];
    Unk_7a0060_List* field_5e8;
    u32* field_5f0;
    u8 _5f8[0x640 - 0x5f8];
    s32 field_640;
    u8 _644[0x8];
    u32 field_64c[9];
    Unk_7a0060_Part* field_670;
    u8 _678[0x10];
    u64 field_688;
    u64 field_690;
    u8 _698[0x70c - 0x698];
    bool field_70c;
    u8 _70d[0xb];
    Unk_7a0060_Row* field_718;
    u8 _720[0x20];
    u32 field_740[9];
    f32 field_764[9];
    u8 _788[0x8];
    void (*field_790)(void*, const u32&, const u32&);
    u8 _798[0x18];
    u8 field_7b0[0x74];
    u32 field_824;
    Unk_7a0060_Slot* field_828;
    u8 _830[0x64];
    u32 field_894;
};
PKMN_OFFSET_ASSERT(Unk_7a0060_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_7a0060_Self, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_7a0060_Self, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_7a0060_Self, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_7a0060_Self, field_64c, 0x64c);
PKMN_OFFSET_ASSERT(Unk_7a0060_Self, field_670, 0x670);
PKMN_OFFSET_ASSERT(Unk_7a0060_Self, field_688, 0x688);
PKMN_OFFSET_ASSERT(Unk_7a0060_Self, field_70c, 0x70c);
PKMN_OFFSET_ASSERT(Unk_7a0060_Self, field_718, 0x718);
PKMN_OFFSET_ASSERT(Unk_7a0060_Self, field_740, 0x740);
PKMN_OFFSET_ASSERT(Unk_7a0060_Self, field_764, 0x764);
PKMN_OFFSET_ASSERT(Unk_7a0060_Self, field_790, 0x790);
PKMN_OFFSET_ASSERT(Unk_7a0060_Self, field_7b0, 0x7b0);
PKMN_OFFSET_ASSERT(Unk_7a0060_Self, field_824, 0x824);
PKMN_OFFSET_ASSERT(Unk_7a0060_Self, field_828, 0x828);
PKMN_OFFSET_ASSERT(Unk_7a0060_Self, field_894, 0x894);

u32 Unk_1366cd0(Unk_2432458*, s32);
void Unk_7a0940(void*, bool);
void Unk_7a0bb0(void*, u32);
void Unk_7a0d20(void*);
void Unk_7a0e50(void*);
void Unk_7a0ff0(void*);
void Unk_7863b0(Unk_7863b0_Accessor*, u32);
u32 Unk_786420(const Unk_7863b0_Accessor*, u32);
void Unk_786410(Unk_7863b0_Accessor*);
void Unk_12b86e0(void*, bool, u32);
void Unk_12b8870(void*, u32, u32);
Unk_7a0060_Part* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
f32 Unk_e83a20(void*, void*);
void Unk_e83930(Unk_23f4760*, const u64&, f32);
void Unk_14f1870(void*, void*);
void Unk_14f1840_set(Unk_14f1840*, u32, bool);
void Unk_14f1850_setField79c(Unk_14f1850*, u32);
void Unk_14edac0(Unk_24454f0_List*);
void Unk_14e1a30(u64, bool);
void Unk_14eea30(void*);
void Unk_14e1b40(Unk_14e1b40_Self*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern Unk_7a0060_Anime Unk_23a8548[];
extern const u64 Unk_1f0db50[6] __attribute__((visibility("hidden")));

struct Unk_7a0060_Item {
    explicit Unk_7a0060_Item(u32 number) {
        Unk_7863b0(reinterpret_cast<Unk_7863b0_Accessor*>(this), number);
    }
    ~Unk_7a0060_Item() { Unk_786410(reinterpret_cast<Unk_7863b0_Accessor*>(this)); }
    u32 Unk_Get(u32 which) const {
        return Unk_786420(reinterpret_cast<const Unk_7863b0_Accessor*>(this), which);
    }
    u64 field_0[2];
};

// Takes out the entries that are marked.
static void Unk_7a0060_Sweep(Unk_7a0060_Entries* self) {
    self->field_e0.Unk_Erase(Unk_RemoveWith(self->field_e0.Unk_Begin(), self->field_e0.Unk_End(),
                                            [](Unk_7a4ba0_Entry x) { return x.field_4; }),
                             self->field_e0.Unk_End());
}

// Marks all of the entries and takes them out.
static void Unk_7a0060_Drop(Unk_7a0060_Self* self, u32 count) {
    for (u32 i = 0; i < count; ++i)
        self->Entries()->field_e0.m_first[i].field_4 = true;
    Unk_7a0060_Sweep(self->Entries());
}

static inline bool Unk_7a0060_IsUsed(u32 number) {
    Unk_7a0060_Item item(number);
    return item.Unk_Get(0x19) != 0;
}

static inline Unk_7a0060_Part* Unk_7a0060_Find(Unk_7a0060_Self* self, const u64& name) {
    return Unk_14aad40(self->field_2b0, name);
}

static inline void Unk_7a0060_End(void* view, u64 name) {
    Unk_23f4760* parts = static_cast<Unk_23f4760*>(view);
    u64 key = name;
    Unk_e83930(parts, name, Unk_e83a20(parts, &key));
}

static inline void Unk_7a0060_SetEntries(void* list, Unk_239a418_Ref<Unk_7a4ba0_List> entries) {
    Unk_14f1870(list, &entries);
}

// Where the page's list starts: the entry at its top and how far it's scrolled.
static inline void Unk_7a0060_Place(Unk_7a0060_Self* self,
                                    Unk_7a0060_List* list,
                                    u32 count,
                                    u32& first,
                                    u32& scroll) {
    const u32& page = self->field_64c[self->field_640];
    const u32 before = self->field_740[page];
    u32& top = self->field_740[page];
    first = 0;
    scroll = 0;
    if (count != 0) {
        const u32 rows = list->field_65c;
        first = before;
        if (count > rows) {
            scroll = static_cast<u32>(self->field_764[page]);
            if (rows + scroll > count)
                scroll = count - rows;
        } else {
            scroll = 0;
            if (first >= count)
                first = count - 1;
        }
    }
    top = first;
    self->field_764[page] = scroll;
}

// 0x71007a0060
void Unk_7a0060(void* a0, bool a1) {
    Unk_7a0060_Self* self = static_cast<Unk_7a0060_Self*>(a0);
    Unk_239a418_Ref<Unk_2432458> data(Unk_24ba4e0->field_1d8);
    const s32 kind = self->Unk_Kind();
    u32 room;
    self->field_828 = static_cast<Unk_7a0060_Slot*>(data.Get()->Unk_1366a40(kind, &room));
    self->field_824 = Unk_1366cd0(data.Get(), kind);
    Unk_7a0940(self, false);
    self->field_70c = true;
    const u32 before = self->Entries()->field_e0.m_count;
    if (before != 0)
        Unk_7a0060_Drop(self, before);
    u32 count = 0;
    for (u32 i = 0; i < self->field_824; ++i) {
        if (*self->field_5f0 == 1 || *self->field_5f0 == 2) {
            if (!Unk_7a0060_IsUsed(self->field_828[i].Unk_Item()))
                continue;
        }
        Unk_7a4ba0_Append(self->field_5d8.m_ptr, i);
        ++count;
    }
    self->field_824 = count;
    if (count == 0) {
        for (u32 i = 0; i < 6; ++i) {
            Unk_12b86e0(&self->field_718[i], false, 0);
            Unk_12b8870(&self->field_718[i], 0, 0);
            Unk_14aad40(self->field_2b0, Unk_1f0db50[i])->field_58_0 = true;
        }
    }
    Unk_7a0060_List* const list = self->field_5e8;
    u32 first;
    u32 scroll;
    Unk_7a0060_Place(self, list, self->field_824, first, scroll);
    Unk_7a0060_SetEntries(list, self->field_5d8);
    Unk_14f1840_set(reinterpret_cast<Unk_14f1840*>(self->field_5e8), first, false);
    Unk_14f1850_setField79c(reinterpret_cast<Unk_14f1850*>(self->field_5e8), scroll);
    Unk_14edac0(reinterpret_cast<Unk_24454f0_List*>(self->field_5e8));
    Unk_14e1a30(reinterpret_cast<u64>(self->field_5e8), true);
    Unk_14eea30(self->field_5e8);
    if (!a1) {
        Unk_14e1b40(reinterpret_cast<Unk_14e1b40_Self*>(self->field_5e8));
        for (u32 i = 0; i < 10; ++i)
            Unk_7a0060_End(self->field_100, Unk_23a8548[i].field_60);
    }
    Unk_14e1a30(self->field_688, true);
    Unk_14e1a30(self->field_690, true);
    Unk_7a0060_Part* none = Unk_7a0060_Find(self, 0x7f6dc6e7c8786b52);
    none->field_58_0 = self->field_824 == 0;
    Unk_7a0060_Part* some = Unk_7a0060_Find(self, 0x3e7089c8514b45e5);
    some->field_58_0 = self->field_824 != 0;
    self->field_670->field_58_0 = self->field_824 != 0;
    Unk_7a0bb0(self, self->Unk_Kind());
    if (self->field_824 == 0) {
        Unk_7a0d20(self);
        self->field_894 = 0;
    } else if (*self->field_5f0 == 10) {
        Unk_7a0e50(self);
    } else {
        Unk_7a0ff0(self);
    }
    if (*self->field_5f0 == 10 && self->field_824 == 0 && self->field_790 != nullptr)
        self->field_790(self->field_7b0, 0, 0);
}
