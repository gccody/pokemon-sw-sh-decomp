// Scope: common
#include <types.h>
struct Unk_debce0_Owner {
    // 0x7100d0b900
    bool Unk_d0b900() const;
    u8 _0[0x894];
    u32 field_894;
    u8 _898[0x2d8];
    char field_b70[0x40];
};

inline u32 Unk_Length(const char* s) {
    u32 n = 0;
    while (*s != 0) {
        ++s;
        ++n;
    }
    return n;
}
struct Unk_View {
    explicit Unk_View(const char* s) : field_0(s), field_8(Unk_Length(s)) {}
    const char* field_0;
    u32 field_8;
};
// 0x7100d0b900
bool Unk_debce0_Owner::Unk_d0b900() const {
    if (field_894 == 1)
        return false;
    return Unk_View(field_b70).field_0[0] != 0;
}
