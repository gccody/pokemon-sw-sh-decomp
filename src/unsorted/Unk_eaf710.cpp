// Scope: common
#include <types.h>

struct Unk_eaf6b0_Language {
    u64 _0;
    s32 field_8;
    u8 _c[0x2c];
};
void Unk_eaec20(void* language);
void Unk_eaec80(void* language);
extern const u32 Unk_1f26668[24];

inline s32 Unk_eaf6b0_Get(bool a0) {
    if (a0) {
        Unk_eaf6b0_Language language;
        Unk_eaec20(&language);
        return language.field_8;
    }
    Unk_eaf6b0_Language language;
    Unk_eaec80(&language);
    return language.field_8;
}

// 0x7100eaf710
u32 Unk_eaf710(bool a0) {
    const s32 language = Unk_eaf6b0_Get(a0);
    if (static_cast<u32>(language) < 24)
        return Unk_1f26668[language] + (static_cast<u32>(language) < 4 ? -6 : 1);
    return 1;
}
