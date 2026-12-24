// Scope: common
#include <types.h>
struct Unk_1173a10_Self_58 {
    void* field_0;
    u8 _8[0x18];
};
PKMN_OFFSET_ASSERT(Unk_1173a10_Self_58, field_0, 0x0);
struct Unk_1173a10_Self {
    u64 _0[0xb];
    Unk_1173a10_Self_58* field_58;
    Unk_1173a10_Self_58* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1173a10_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1173a10_Self, field_60, 0x60);
bool Unk_11742a0(void*);

static inline bool Unk_IsFound(Unk_1173a10_Self_58& item, void*& found) {
    bool ok = Unk_11742a0(item.field_0);
    found = item.field_0;
    return ok;
}
// 0x7101173a10
void* Unk_1173a10(void* a0) {
    Unk_1173a10_Self* self = static_cast<Unk_1173a10_Self*>(a0);
    Unk_1173a10_Self_58* end = self->field_60;
    for (Unk_1173a10_Self_58* it = self->field_58; it != end; ++it) {
        void* found;
        if (Unk_IsFound(*it, found)) {
            return found;
        }
    }
    return nullptr;
}
