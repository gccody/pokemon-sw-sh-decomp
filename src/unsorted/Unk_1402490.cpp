// Scope: common
// Whether a name's hash is one of six. Placeholder names.
#include <types.h>

static const u64 Unk_1402490_Names[] = {
    0x87a7bf1e38ce22d6, 0x9e5a105bd9a8b8b4, 0xc8b354edead672e7,
    0xfcb00b812d933dae, 0x4fedf3950a38f521, 0x188731d0019434b7,
};

// 0x7101402490 (Shield: 0x71014024c0)
bool Unk_1402490(const u64& name) {
    for (u64 known : Unk_1402490_Names) {
        if (known == name)
            return true;
    }
    return false;
}
