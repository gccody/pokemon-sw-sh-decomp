// Scope: common
// Which of an effect's kinds a move gets. Placeholder names.
#include <types.h>

struct Unk_8a9060;
struct Unk_7c56e0;
struct Unk_7caa70;
struct Unk_7ca1c0;
struct Unk_7caa10;

struct Unk_7ee6b0;
void* Unk_8a9060_getField58(const Unk_8a9060*);
bool Unk_7c56e0_check(const Unk_7c56e0*, u32);
bool Unk_7caa70_check(const Unk_7caa70*);
u32 Unk_7ca1c0_getField150(const Unk_7ca1c0*);
u8 Unk_7caa10_get(const Unk_7caa10*);
u32 Unk_7eef50(const Unk_7ee6b0*, u32);

template <class T>
static inline const T* Unk_a5da40_Rule(const void* self) {
    return static_cast<const T*>(Unk_8a9060_getField58(static_cast<const Unk_8a9060*>(self)));
}

// Where a kind is among the six that have a stronger form, or -1.
static inline s32 Unk_a5da40_Index(u32 kind) {
    switch (kind) {
        case 1:
            return 0;
        case 2:
            return 1;
        case 3:
            return 2;
        case 4:
            return 3;
        case 5:
            return 4;
        case 6:
            return 5;
        default:
            return -1;
    }
}

static inline u32 Unk_a5da40_Raised(u32 kind) {
    const s32 index = Unk_a5da40_Index(kind);
    return index >= 0 ? 0x1fd + index : kind;
}

// 0x7100a5da40
u32 Unk_a5da40(const void* self, void* poke, u32 kind) {
    if (Unk_a5da40_Rule<void>(self) != nullptr &&
        (Unk_7c56e0_check(Unk_a5da40_Rule<Unk_7c56e0>(self), 0x400) ||
         Unk_7c56e0_check(Unk_a5da40_Rule<Unk_7c56e0>(self), 0x80000) ||
         Unk_7c56e0_check(Unk_a5da40_Rule<Unk_7c56e0>(self), 0x4000))) {
        kind = 6;
    } else if (Unk_a5da40_Rule<void>(self) != nullptr &&
               Unk_7caa70_check(Unk_a5da40_Rule<Unk_7caa70>(self)) &&
               Unk_7ca1c0_getField150(Unk_a5da40_Rule<Unk_7ca1c0>(self)) != 2) {
        const u8 limit = Unk_7caa10_get(Unk_a5da40_Rule<Unk_7caa10>(self));
        const u8 level = Unk_7eef50(static_cast<const Unk_7ee6b0*>(poke), 0x11);
        if (level > limit)
            return Unk_a5da40_Raised(kind);
    }
    return kind;
}
