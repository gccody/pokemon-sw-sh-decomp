// Scope: common
#include <types.h>

struct Unk_6ae890_Result {
    u8 _0[0x40];
    const u64* field_40;
    u64 field_48;
    const u64* begin() const { return field_40; }
    const u64* end() const { return field_40 + field_48; }
};
PKMN_OFFSET_ASSERT(Unk_6ae890_Result, field_48, 0x48);
Unk_6ae890_Result* Unk_6ae890(void* a0);
u32 Unk_6ae9d0(u64 a0);
extern void* Unk_24ba170;

// The two sides of a session, if there are exactly two.
struct Unk_fe6560_Pair {
    u64 field_0;
    u64 field_8;
    u64 field_10[2];
};
struct Unk_fe6560_Result {
    Unk_fe6560_Result() : field_0(false) {}
    void Unk_Set(const Unk_fe6560_Pair& pair) {
        field_8 = pair;
        field_0 = true;
    }
    bool field_0;
    union {
        Unk_fe6560_Pair field_8;
    };
};

// 0x7100fe6560
Unk_fe6560_Result Unk_fe6560() {
    Unk_fe6560_Pair pair = {};
    u32 count = 0;
    u64 second = 0;
    u64 first = 0;
    if (Unk_24ba170 != nullptr) {
        for (const u64& station : *Unk_6ae890(Unk_24ba170)) {
            switch (static_cast<u8>(Unk_6ae9d0(station))) {
                case 0:
                    ++count;
                    first = station;
                    break;
                case 1:
                    ++count;
                    second = station;
                    break;
            }
        }
    }
    Unk_fe6560_Result result;
    pair.field_0 = first;
    pair.field_8 = second;
    if (count == 2)
        result.Unk_Set(pair);
    return result;
}
