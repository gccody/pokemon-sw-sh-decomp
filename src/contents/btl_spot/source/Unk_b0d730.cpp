// Scope: common
//
// Copies the battle's six places: each may hold a value, and that one a pair.
// Placeholder names: rename once the class is known.
#include <new>

#include <types.h>

template <class T>
class Unk_b0d730_Optional {
public:
    Unk_b0d730_Optional(const Unk_b0d730_Optional& other) : field_0(false) {
        if (other.field_0) {
            new (&field_4) T(other.field_4);
            field_0 = true;
        }
    }
    ~Unk_b0d730_Optional() { Unk_Reset(); }

    Unk_b0d730_Optional& operator=(const Unk_b0d730_Optional& other) {
        if (field_0) {
            if (other.field_0)
                field_4 = other.field_4;
            else
                Unk_Reset();
        } else if (other.field_0) {
            new (&field_4) T(other.field_4);
            field_0 = true;
        }
        return *this;
    }

    void Unk_Reset() {
        if (field_0) {
            field_4.~T();
            field_0 = false;
        }
    }

    bool field_0;
    T field_4;
};

struct Unk_b0d730_Pair {
    u32 field_0;
    u32 field_4;
};

struct Unk_b0d730_Place {
    u32 field_0;
    Unk_b0d730_Optional<Unk_b0d730_Pair> field_4;
};

struct __attribute__((packed, aligned(4))) Unk_b0d730_Places {
    u64 field_0;
    u64 field_8;
    Unk_b0d730_Optional<Unk_b0d730_Place> field_10[6];
    u32 field_88;
};
PKMN_OFFSET_ASSERT(Unk_b0d730_Places, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b0d730_Places, field_88, 0x88);

struct Unk_b0d730_Self {
    u32 field_0;
    Unk_b0d730_Places field_4;
};
PKMN_OFFSET_ASSERT(Unk_b0d730_Self, field_4, 0x4);

// 0x7100b0d730
void Unk_b0d730(void* a0, const void* a1) {
    static_cast<Unk_b0d730_Self*>(a0)->field_4 = *static_cast<const Unk_b0d730_Places*>(a1);
}
