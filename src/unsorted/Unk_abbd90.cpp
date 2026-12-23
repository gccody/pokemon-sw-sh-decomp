// Scope: common
#include <types.h>
#include <new>

struct Unk_abbd90_Time {
    s64 field_0;
};
inline bool operator>(const Unk_abbd90_Time& a, const Unk_abbd90_Time& b) {
    return a.field_0 > b.field_0;
}

struct Unk_abbd90_Optional {
    bool field_0;
    Unk_abbd90_Time field_8;

    Unk_abbd90_Optional& operator=(const Unk_abbd90_Time& value) {
        field_8 = value;
        field_0 = true;
        return *this;
    }
};
struct Unk_abbd90_Self {
    u8 _0[0x1aa0];
    Unk_abbd90_Optional field_1aa0;
};
PKMN_OFFSET_ASSERT(Unk_abbd90_Self, field_1aa0, 0x1aa0);

// 0x7100abbd90
void Unk_abbd90(void* a0, void* a1) {
    Unk_abbd90_Optional& time = static_cast<Unk_abbd90_Self*>(a0)->field_1aa0;
    const Unk_abbd90_Time& value = *static_cast<const Unk_abbd90_Time*>(a1);
    if (!time.field_0) {
        time = value;
    } else if (value > time.field_8) {
        time.field_8 = value;
    }
}
