// Scope: common
//
// The record that a key belongs to, in a list of records. Placeholder names:
// rename them once the classes are known.
#include <types.h>

struct Unk_10783f0 {
    u8 _0[0x240];
};
struct Unk_106dcb0_Return;
Unk_106dcb0_Return* Unk_10783f0_getField1e8Ptr(Unk_10783f0*);
bool Unk_106dfe0(const Unk_106dcb0_Return&, const Unk_106dcb0_Return&);

struct Unk_1064970_Iterator {
    explicit Unk_1064970_Iterator(Unk_10783f0* record) : field_0(record) {}
    Unk_10783f0& operator*() const { return *field_0; }
    Unk_1064970_Iterator& operator++() {
        ++field_0;
        return *this;
    }

    Unk_10783f0* field_0;
};
inline bool operator==(const Unk_1064970_Iterator& a, const Unk_1064970_Iterator& b) {
    return a.field_0 == b.field_0;
}
inline bool operator!=(const Unk_1064970_Iterator& a, const Unk_1064970_Iterator& b) {
    return !(a == b);
}

template <class It, class F>
inline It Unk_1064970_FindIf(It it, It end, F test) {
    for (; it != end; ++it) {
        if (test(*it))
            break;
    }
    return it;
}

struct Unk_1064970_Records {
    Unk_1064970_Iterator Unk_Begin() { return Unk_1064970_Iterator(field_0); }
    Unk_1064970_Iterator Unk_End() { return Unk_1064970_Iterator(field_0 + field_8); }

    Unk_10783f0* field_0;
    u64 field_8;
};
struct Unk_1064970_Self {
    u8 _0[0xa0];
    Unk_1064970_Records field_a0;
};
PKMN_OFFSET_ASSERT(Unk_1064970_Self, field_a0, 0xa0);

// What it returns: the record, null when there's none.
struct Unk_1064970_Handle {
    Unk_1064970_Handle(void* record) : field_0(record) {}
    Unk_1064970_Handle(const Unk_1064970_Handle& other) : field_0(other.field_0) {}

    void* field_0;
};

// 0x7101064970
Unk_1064970_Handle Unk_1064970(void* self, void* key) {
    Unk_1064970_Records& records = static_cast<Unk_1064970_Self*>(self)->field_a0;
    const Unk_1064970_Iterator it =
        Unk_1064970_FindIf(records.Unk_Begin(), records.Unk_End(), [key](Unk_10783f0& record) {
            return Unk_106dfe0(*Unk_10783f0_getField1e8Ptr(&record),
                               *static_cast<const Unk_106dcb0_Return*>(key));
        });
    return it == records.Unk_End() ? nullptr : &*it;
}
