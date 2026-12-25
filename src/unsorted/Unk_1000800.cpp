// Scope: common
#include <types.h>
#include <algorithm>
#include <new>
struct Unk_1000800_Entry {
    bool Unk_Is(u64 id) const { return field_0 != 0 && field_0 == id; }
    u64 field_0;
    u8 field_8;
};
PKMN_SIZE_ASSERT(Unk_1000800_Entry, 0x10);
struct Unk_1000800_Result {
    Unk_1000800_Result() : field_0(false) {}
    explicit Unk_1000800_Result(u8 value) : field_0(true), field_1(value) {}
    bool field_0;
    u8 field_1;
};
struct Unk_1000800_Self {
    const Unk_1000800_Entry* Unk_Begin() const { return field_278; }
    const Unk_1000800_Entry* Unk_End() const { return field_278 + 8; }
    const Unk_1000800_Entry* Unk_Find(u64 id) const {
        return std::find_if(Unk_Begin(), Unk_End(), [id](const Unk_1000800_Entry& e) {
            return e.field_0 != 0 && e.field_0 == id;
        });
    }
    u8 _0[0x278];
    Unk_1000800_Entry field_278[8];
};
PKMN_OFFSET_ASSERT(Unk_1000800_Self, field_278, 0x278);

// 0x7101000800
Unk_1000800_Result Unk_1000800(void* a0, u64 a1) {
    Unk_1000800_Self* self = static_cast<Unk_1000800_Self*>(a0);
    const Unk_1000800_Entry* at = self->Unk_Find(a1);
    if (at == self->Unk_End()) {
        return Unk_1000800_Result();
    }
    Unk_1000800_Result result(at->field_8);
    return result;
}
