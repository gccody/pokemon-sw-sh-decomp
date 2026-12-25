// Scope: common
// Lists of items of three words, filled from another list and sorted with a callable, through an
// iterator class of its own: libc++'s std::sort and its nine callers, which differ in what they ask
// of an item. Placeholder names: rename once the class is known.
#include <types.h>

#include <algorithm>
#include <iterator>
#include <new>

struct Unk_145b7b0_Key {
    u32 field_0;
    u16 field_4, field_6;
};
struct Unk_145b7b0_Item {
    Unk_145b7b0_Key field_0;
    bool field_8;
};
PKMN_SIZE_ASSERT(Unk_145b7b0_Item, 0xc);

template <class T>
struct Unk_145b7b0_Iterator {
    typedef std::random_access_iterator_tag iterator_category;
    typedef T value_type;
    typedef s64 difference_type;
    typedef T* pointer;
    typedef T& reference;
    T* field_0;
    Unk_145b7b0_Iterator(T* item) : field_0(item) {}
    Unk_145b7b0_Iterator(const Unk_145b7b0_Iterator& other) : field_0(other.field_0) {}
    Unk_145b7b0_Iterator& operator=(const Unk_145b7b0_Iterator& other) {
        field_0 = other.field_0;
        return *this;
    }
    T& operator*() const { return *field_0; }
    T* operator->() const { return field_0; }
    Unk_145b7b0_Iterator& operator++() {
        ++field_0;
        return *this;
    }
    Unk_145b7b0_Iterator& operator--() {
        --field_0;
        return *this;
    }
    Unk_145b7b0_Iterator operator++(int) {
        Unk_145b7b0_Iterator old(*this);
        ++field_0;
        return old;
    }
    Unk_145b7b0_Iterator operator--(int) {
        Unk_145b7b0_Iterator old(*this);
        --field_0;
        return old;
    }
    Unk_145b7b0_Iterator& operator+=(s64 n) {
        field_0 += n;
        return *this;
    }
    Unk_145b7b0_Iterator& operator-=(s64 n) {
        field_0 -= n;
        return *this;
    }
    Unk_145b7b0_Iterator operator+(s64 n) const { return Unk_145b7b0_Iterator(field_0 + n); }
    Unk_145b7b0_Iterator operator-(s64 n) const { return Unk_145b7b0_Iterator(field_0 - n); }
    s64 operator-(const Unk_145b7b0_Iterator& other) const { return field_0 - other.field_0; }
    bool operator==(const Unk_145b7b0_Iterator& other) const { return field_0 == other.field_0; }
    bool operator!=(const Unk_145b7b0_Iterator& other) const { return field_0 != other.field_0; }
    bool operator<(const Unk_145b7b0_Iterator& other) const { return field_0 < other.field_0; }
    bool operator>(const Unk_145b7b0_Iterator& other) const { return field_0 > other.field_0; }
    bool operator<=(const Unk_145b7b0_Iterator& other) const { return field_0 <= other.field_0; }
    bool operator>=(const Unk_145b7b0_Iterator& other) const { return field_0 >= other.field_0; }
};
typedef Unk_145b7b0_Iterator<Unk_145b7b0_Item> Unk_145b7b0_ItemIterator;

struct Unk_145b7b0_Self;
struct Unk_145b740_Bound;
struct Unk_145b770;
struct Unk_145b790;
void Unk_145b740_call(Unk_145b740_Bound*, u64, u64);
void Unk_145b760_update();
void Unk_145b770_set(const Unk_145b770*, Unk_145b770*);
void Unk_145b790_set(const Unk_145b790*, Unk_145b790*);
void Unk_145b620(void*, void*, void*);
void Unk_145cbb0(void*, void*, void*);
void Unk_145b3f0(void* items, void* item);

// An object and a pointer to one of its member functions
struct Unk_145b7b0_Bound {
    Unk_145b7b0_Self* field_0;
    void (*field_8)(void*, void*, void*);
    u64 field_10;
};

// A callable of any type, as std::function: how it is called, destroyed, copied and moved, and its
// storage
struct alignas(16) Unk_145b7b0_Callable {
    typedef bool (*Call)(const void*, const Unk_145b7b0_Item&, const Unk_145b7b0_Item&);
    typedef void (*Destroy)(void*);
    typedef void (*Copy)(const void*, void*);
    struct Functions {
        Call field_0;
        Destroy field_8;
        Copy field_10;
        Copy field_18;
    };
    Functions field_0;
    u8 field_20[0x60];

    Unk_145b7b0_Callable(const Unk_145b7b0_Bound& bound) {
        new (field_20) Unk_145b7b0_Bound(bound);
        field_0.field_0 = reinterpret_cast<Call>(&Unk_145b740_call);
        field_0.field_8 = reinterpret_cast<Destroy>(&Unk_145b760_update);
        field_0.field_10 = reinterpret_cast<Copy>(&Unk_145b770_set);
        field_0.field_18 = reinterpret_cast<Copy>(&Unk_145b790_set);
    }
    Unk_145b7b0_Callable(const Unk_145b7b0_Callable& other) {
        new (field_20)
            Unk_145b7b0_Bound(*reinterpret_cast<const Unk_145b7b0_Bound*>(other.field_20));
        field_0 = other.field_0;
    }
    ~Unk_145b7b0_Callable() {
        if (Destroy destroy = field_0.field_8) {
            field_0 = Functions();
            destroy(field_20);
        }
    }
    bool operator()(const Unk_145b7b0_Item& a, const Unk_145b7b0_Item& b) const {
        return field_0.field_0(field_20, a, b);
    }
};
PKMN_OFFSET_ASSERT(Unk_145b7b0_Callable, field_20, 0x20);

struct Unk_145b7b0_Items {
    u64 _0[0x8];
    Unk_145b7b0_Item* field_40;
    u64 field_48;

    u32 Count() const { return field_48; }
    Unk_145b7b0_Key KeyAt(u32 i) const { return field_40[i].field_0; }
    void Add(Unk_145b7b0_Key key) {
        Unk_145b7b0_Item item = {key, false};
        Unk_145b3f0(this, &item);
    }
    Unk_145b7b0_ItemIterator begin() { return Unk_145b7b0_ItemIterator(field_40); }
    Unk_145b7b0_ItemIterator end() { return Unk_145b7b0_ItemIterator(field_40 + field_48); }
};
PKMN_OFFSET_ASSERT(Unk_145b7b0_Items, field_48, 0x48);
struct Unk_145b7b0_List {
    u64 _0[0x14];
    Unk_145b7b0_Items field_a0;
};
PKMN_OFFSET_ASSERT(Unk_145b7b0_List, field_a0, 0xa0);

struct Unk_1459ad0_Result {
    u64 _0[0x39];
    u8 _1c8;
    bool field_1c9;
    u8 _1ca[0x4];
    u8 field_1ce;
    u8 _1cf;
};
PKMN_OFFSET_ASSERT(Unk_1459ad0_Result, field_1c9, 0x1c9);
PKMN_OFFSET_ASSERT(Unk_1459ad0_Result, field_1ce, 0x1ce);
PKMN_SIZE_ASSERT(Unk_1459ad0_Result, 0x1d0);
Unk_1459ad0_Result Unk_1459ad0(void* self, void* key);

struct Unk_1345c90;
struct Unk_1345c90_Entry {
    u8 _0[0x6];
    u8 field_6_0 : 1;
    u8 : 7;
    u8 _7;
};
PKMN_SIZE_ASSERT(Unk_1345c90_Entry, 0x8);
const u8* Unk_1345c90_get(const Unk_1345c90* self);

struct Unk_145b7b0_Self {
    u64 _0[0x2];
    const Unk_1345c90* field_10;
    Unk_145b7b0_List* field_18;
    Unk_145b7b0_List* field_20;
    Unk_145b7b0_List* field_28;
    Unk_145b7b0_List* field_30;
    Unk_145b7b0_List* field_38;
    Unk_145b7b0_List* field_40;
    Unk_145b7b0_List* field_48;
    Unk_145b7b0_List* field_50;
    Unk_145b7b0_List* field_58;
    Unk_145b7b0_List* field_60;

    const Unk_1345c90_Entry& Entry(u16 i) const {
        return reinterpret_cast<const Unk_1345c90_Entry*>(Unk_1345c90_get(field_10))[i];
    }
};
PKMN_OFFSET_ASSERT(Unk_145b7b0_Self, field_60, 0x60);

template <class Compare>
inline void Unk_Sort(Unk_145b7b0_ItemIterator first,
                     Unk_145b7b0_ItemIterator last,
                     const Compare& compare) {
    std::sort(first, last, compare);
}

// 0x710145a6d0
void Unk_145a6d0(Unk_145b7b0_Self* self) {
    for (u32 i = 0; i < self->field_18->field_a0.Count(); i++) {
        Unk_145b7b0_Key key = self->field_18->field_a0.KeyAt(i);
        self->field_20->field_a0.Add(key);
    }
    Unk_145b7b0_ItemIterator first = self->field_20->field_a0.begin(),
                             last = self->field_20->field_a0.end();
    Unk_145b7b0_Callable less(Unk_145b7b0_Bound{self, &Unk_145b620, 0});
    Unk_Sort(first, last, less);
}

// 0x710145a820
void Unk_145a820(Unk_145b7b0_Self* self) {
    for (u32 i = 0; i < self->field_18->field_a0.Count(); i++) {
        Unk_145b7b0_Key key = self->field_18->field_a0.KeyAt(i);
        self->field_28->field_a0.Add(key);
    }
    Unk_145b7b0_ItemIterator first = self->field_28->field_a0.begin(),
                             last = self->field_28->field_a0.end();
    Unk_145b7b0_Callable less(Unk_145b7b0_Bound{self, &Unk_145cbb0, 0});
    Unk_Sort(first, last, less);
}

// 0x710145a970
void Unk_145a970(Unk_145b7b0_Self* self) {
    for (u32 i = 0; i < self->field_18->field_a0.Count(); i++) {
        Unk_145b7b0_Key key = self->field_18->field_a0.KeyAt(i);
        if (key.field_0 == 0) {
            if (!Unk_1459ad0(self, &key).field_1c9)
                continue;
        } else if (!self->Entry(key.field_4).field_6_0) {
            continue;
        }
        self->field_30->field_a0.Add(key);
    }
    Unk_145b7b0_ItemIterator first = self->field_30->field_a0.begin(),
                             last = self->field_30->field_a0.end();
    Unk_145b7b0_Callable less(Unk_145b7b0_Bound{self, &Unk_145b620, 0});
    Unk_Sort(first, last, less);
}

// 0x710145ab10
void Unk_145ab10(u64 a0) {
    Unk_145b7b0_Self* self = reinterpret_cast<Unk_145b7b0_Self*>(a0);
    for (u32 i = 0; i < self->field_18->field_a0.Count(); i++) {
        Unk_145b7b0_Key key = self->field_18->field_a0.KeyAt(i);
        if (key.field_0 == 1)
            continue;
        Unk_1459ad0_Result result = Unk_1459ad0(self, &key);
        if (result.field_1ce == 1)
            self->field_38->field_a0.Add(key);
    }
    Unk_145b7b0_ItemIterator first = self->field_38->field_a0.begin(),
                             last = self->field_38->field_a0.end();
    Unk_145b7b0_Callable less(Unk_145b7b0_Bound{self, &Unk_145b620, 0});
    Unk_Sort(first, last, less);
}

// 0x710145ac90
void Unk_145ac90(u64 a0) {
    Unk_145b7b0_Self* self = reinterpret_cast<Unk_145b7b0_Self*>(a0);
    for (u32 i = 0; i < self->field_18->field_a0.Count(); i++) {
        Unk_145b7b0_Key key = self->field_18->field_a0.KeyAt(i);
        if (key.field_0 == 1)
            continue;
        Unk_1459ad0_Result result = Unk_1459ad0(self, &key);
        if (result.field_1ce == 2)
            self->field_40->field_a0.Add(key);
    }
    Unk_145b7b0_ItemIterator first = self->field_40->field_a0.begin(),
                             last = self->field_40->field_a0.end();
    Unk_145b7b0_Callable less(Unk_145b7b0_Bound{self, &Unk_145b620, 0});
    Unk_Sort(first, last, less);
}

// 0x710145ae10
void Unk_145ae10(u64 a0) {
    Unk_145b7b0_Self* self = reinterpret_cast<Unk_145b7b0_Self*>(a0);
    for (u32 i = 0; i < self->field_18->field_a0.Count(); i++) {
        Unk_145b7b0_Key key = self->field_18->field_a0.KeyAt(i);
        if (key.field_0 == 1)
            continue;
        Unk_1459ad0_Result result = Unk_1459ad0(self, &key);
        if (result.field_1ce == 0)
            self->field_48->field_a0.Add(key);
    }
    Unk_145b7b0_ItemIterator first = self->field_48->field_a0.begin(),
                             last = self->field_48->field_a0.end();
    Unk_145b7b0_Callable less(Unk_145b7b0_Bound{self, &Unk_145b620, 0});
    Unk_Sort(first, last, less);
}

// 0x710145af90
void Unk_145af90(u64 a0) {
    Unk_145b7b0_Self* self = reinterpret_cast<Unk_145b7b0_Self*>(a0);
    for (u32 i = 0; i < self->field_18->field_a0.Count(); i++) {
        Unk_145b7b0_Key key = self->field_18->field_a0.KeyAt(i);
        if (key.field_0 == 1)
            continue;
        Unk_1459ad0_Result result = Unk_1459ad0(self, &key);
        if (result.field_1ce == 3)
            self->field_50->field_a0.Add(key);
    }
    Unk_145b7b0_ItemIterator first = self->field_50->field_a0.begin(),
                             last = self->field_50->field_a0.end();
    Unk_145b7b0_Callable less(Unk_145b7b0_Bound{self, &Unk_145b620, 0});
    Unk_Sort(first, last, less);
}

// 0x710145b110
void Unk_145b110(u64 a0) {
    Unk_145b7b0_Self* self = reinterpret_cast<Unk_145b7b0_Self*>(a0);
    for (u32 i = 0; i < self->field_18->field_a0.Count(); i++) {
        Unk_145b7b0_Key key = self->field_18->field_a0.KeyAt(i);
        if (key.field_0 == 1)
            continue;
        Unk_1459ad0_Result result = Unk_1459ad0(self, &key);
        if (result.field_1ce == 4)
            self->field_58->field_a0.Add(key);
    }
    Unk_145b7b0_ItemIterator first = self->field_58->field_a0.begin(),
                             last = self->field_58->field_a0.end();
    Unk_145b7b0_Callable less(Unk_145b7b0_Bound{self, &Unk_145b620, 0});
    Unk_Sort(first, last, less);
}

// 0x710145b290
void Unk_145b290(Unk_145b7b0_Self* self) {
    for (u32 i = 0; i < self->field_18->field_a0.Count(); i++) {
        Unk_145b7b0_Key key = self->field_18->field_a0.KeyAt(i);
        if (key.field_0 == 0)
            continue;
        self->field_60->field_a0.Add(key);
    }
    Unk_145b7b0_ItemIterator first = self->field_60->field_a0.begin(),
                             last = self->field_60->field_a0.end();
    Unk_145b7b0_Callable less(Unk_145b7b0_Bound{self, &Unk_145b620, 0});
    Unk_Sort(first, last, less);
}
