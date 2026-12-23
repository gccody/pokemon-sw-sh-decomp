// Scope: common
#include <cstdlib>
#include <types.h>

extern void* (*Unk_27f2a70)(u64);
extern void (*Unk_27f2a78)(void*);
struct Unk_15b9e10_Self {
    u8 _0[0x20];
    void* (*field_20)(u64);
};
struct Unk_15b9e10_Block {
    void (*field_0)(void*);
    u64 field_8;
    u8 field_10[1];
};

// 0x71015b9e10
void* Unk_15b9e10(void* a0, u64 size) {
    Unk_15b9e10_Self* self = static_cast<Unk_15b9e10_Self*>(a0);
    if (self->field_20 != nullptr) {
        return self->field_20(size);
    }
    u64 total = (size + 0x17) & ~7ull;
    Unk_15b9e10_Block* block = static_cast<Unk_15b9e10_Block*>(Unk_27f2a70 != nullptr ? Unk_27f2a70(total) : malloc(total));
    block->field_0 = Unk_27f2a78;
    return block->field_10;
}
