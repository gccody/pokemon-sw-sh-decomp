// Scope: common
// The setup of the header Pia's records start with. The names are placeholders (lib/pia/README.md).
#include <stddef.h>
#include <types.h>

extern "C" void* memset(void* s, int c, size_t n);

namespace nn {
namespace settings {
enum Language : s32 {};
struct LanguageCode {
    char m_Name[8];
};
bool operator==(const Language& left, const LanguageCode& right);
}  // namespace settings
namespace oe {
settings::LanguageCode GetDesiredLanguage();
}  // namespace oe
namespace pia {
u16 Unk_1659730();
}  // namespace pia
}  // namespace nn

extern char Unk_27fa8a0[];

struct Unk_1658230_Self {
    u16 field_0;
    u16 field_4 __attribute__((aligned(4)));
    u8 _8[0x8];
    u32 field_10;
    u8 _14[0x8];
    u16 field_1c;
    u8 field_1e;
    u8 field_20 __attribute__((aligned(4)));
    u8 _21[0x368 - 0x21];
    char field_368[0x14];
    u32 field_37c;
};
PKMN_OFFSET_ASSERT(Unk_1658230_Self, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_1658230_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1658230_Self, field_368, 0x368);
PKMN_SIZE_ASSERT(Unk_1658230_Self, 0x380);

// The number of the language the system wants, 0 for one that isn't known.
static inline u8 Unk_DesiredLanguage() {
    const nn::settings::LanguageCode code = nn::oe::GetDesiredLanguage();
    for (s32 i = 0; i < 16; ++i) {
        const nn::settings::Language language = static_cast<nn::settings::Language>(i);
        if (language == code) {
            return i;
        }
    }
    return 0;
}

// 0x7101658230
// NON_MATCHING: the loop that copies the name counts from the field's offset in the original, from 0 here.
void Unk_1658230(void* a0) {
    auto* self = static_cast<Unk_1658230_Self*>(a0);
    memset(self, 0xff, sizeof(Unk_1658230_Self));
    self->field_0 = 0x16;
    self->field_4 = nn::pia::Unk_1659730();
    self->field_10 = 0x51200ff;
    self->field_1c = 0x301;
    self->field_1e = 4;
    self->field_20 = Unk_DesiredLanguage();
    if (Unk_27fa8a0[0] != '\0') {
        size_t i = 0;
        do {
            self->field_368[i] = Unk_27fa8a0[i];
            ++i;
        } while (i < 0x13 && Unk_27fa8a0[i] != '\0');
        self->field_368[i] = '\0';
    }
    self->field_37c = 0x5069614d;
}
