// Scope: common
// The members of a map in the order of their distance to one of them.
// Placeholder names: rename once the class is known.
#include <types.h>
#include <algorithm>
#include <iterator>
#include <map>

struct Unk_dcd170_Info {
    u64 _0[0xb];
    u64 field_58;
};
PKMN_OFFSET_ASSERT(Unk_dcd170_Info, field_58, 0x58);
struct Unk_dcd170_Member {
    u64 _0[0x4];
    Unk_dcd170_Info* field_20;
};
extern const u64 Unk_1b14200;

inline const u64& Unk_Id(const Unk_dcd170_Member* member) {
    return member->field_20 != nullptr ? member->field_20->field_58 : Unk_1b14200;
}

struct Unk_dcd170_Self {
    u64 _0[0x2];
    u8 field_10[0x38];
    std::map<u64, Unk_dcd170_Member*> field_48;
    u64 _60[0x2];
    u32 field_70;
};
PKMN_OFFSET_ASSERT(Unk_dcd170_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_dcd170_Self, field_70, 0x70);

struct Unk_dcd170_Entry {
    f32 field_0;
    u64 field_8;
};
inline bool operator<(const Unk_dcd170_Entry& a, const Unk_dcd170_Entry& b) {
    return a.field_0 < b.field_0;
}

// 0x7100dd4f30
f32 Unk_dd4f30(void* self, const u64* from, const u64* to);

// 0x7100dcd170
// NON_MATCHING: the original reads field_70 again after a member that is skipped; here clang keeps
// it
u32 Unk_dcd170(Unk_dcd170_Self* self, const u64* from, u64* out, u32 room) {
    Unk_dcd170_Entry* entries = static_cast<Unk_dcd170_Entry*>(
        __builtin_alloca(sizeof(Unk_dcd170_Entry) * (self->field_70 - 1)));
    u32 count = 0;
    for (u32 i = 0; i < self->field_70; i++) {
        const Unk_dcd170_Member* member =
            std::next(self->field_48.begin(), static_cast<s32>(i))->second;
        if (Unk_Id(member) == *from)
            continue;
        u64 to = Unk_Id(member);
        f32 distance = Unk_dd4f30(self->field_10, from, &to);
        if (distance < 0.0f)
            continue;
        entries[count++] = Unk_dcd170_Entry{distance, Unk_Id(member)};
    }
    if (out == nullptr || count == 0)
        return count;
    std::sort(entries, entries + count);
    u32 written = 0;
    for (; written < room && written < count; written++)
        out[written] = entries[written].field_8;
    return written;
}
