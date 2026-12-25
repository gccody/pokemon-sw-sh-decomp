// Scope: common
#include <types.h>
#include <pia/common/Unk_165e060.h>
template <typename T>
static inline u64 Unk_Length(const T* text) {
    if (*text == 0) {
        return 0;
    }
    u64 length = 0;
    while (text[++length] != 0) {
    }
    return length;
}

struct Unk_2457030_Base {
    virtual ~Unk_2457030_Base();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_2457030_Base();
    const u8* field_8;
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_2457030_Base, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2457030_Base, field_10, 0x10);
struct Unk_2457030 : Unk_2457030_Base {
    ~Unk_2457030();
    Unk_2457030(void*);
    Unk_2457030(const char16_t* text);
    nn::pia::Unk_165e060 Unk_Set(const char16_t* text) {
        field_8 = reinterpret_cast<const u8*>(text);
        field_18 = 2;
        field_14 = static_cast<u32>(Unk_Length(text) * 2);
        return nn::pia::Unk_165e060Value<0>();
    }
    nn::pia::Unk_165e060 Unk_Set(const u8* text) {
        field_8 = text;
        field_18 = 1;
        field_14 = static_cast<u32>(Unk_Length(text));
        return nn::pia::Unk_165e060Value<0>();
    }
    u32 field_14;
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_2457030, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_2457030, field_18, 0x18);
inline Unk_2457030_Base::Unk_2457030_Base() {
    field_10 = 0;
}

// 0x710165bc90
Unk_2457030::Unk_2457030(void* a0) : Unk_2457030_Base() {
    Unk_Set(static_cast<const u8*>(a0));
}

// 0x710165bd20
Unk_2457030::Unk_2457030(const char16_t* text) : Unk_2457030_Base() {
    Unk_Set(text);
}
