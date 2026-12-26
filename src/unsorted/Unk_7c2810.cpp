// Scope: common
// The game's language: its object keeps which one it is, picked from the
// console's when it is made.
#include <types.h>

#include "unsorted/Unk_2771620.h"

namespace nn {
namespace settings {
enum Language {
    Language_Japanese,
    Language_AmericanEnglish,
    Language_French,
    Language_German,
    Language_Italian,
    Language_Spanish,
    Language_Chinese,
    Language_Korean,
    Language_Dutch,
    Language_Portuguese,
    Language_Russian,
    Language_Taiwanese,
    Language_BritishEnglish,
    Language_CanadianFrench,
    Language_LatinAmericanSpanish,
    Language_SimplifiedChinese,
    Language_TraditionalChinese,
};
struct LanguageCode {
    char string[8];
};
bool operator==(const LanguageCode& left, const Language& right);
}  // namespace settings
namespace oe {
settings::LanguageCode GetDesiredLanguage();
}  // namespace oe
}  // namespace nn

void Unk_130b6a0(u32);

// Set once there is one.
extern bool Unk_27ceaf9;

struct Unk_23aa4e8 {
    Unk_23aa4e8() { Unk_27ceaf9 = true; }
    virtual void vf0();
    virtual void vf3();
};

class Unk_23aa4b8 : public Unk_236d378, public Unk_23aa4e8 {
public:
    Unk_23aa4b8();
    ~Unk_23aa4b8() override;
    virtual void vf2();
    void vf3() override;

    u8 field_50;  // the language
};
PKMN_OFFSET_ASSERT(Unk_23aa4b8, field_50, 0x50);
PKMN_SIZE_ASSERT(Unk_23aa4b8, 0x58);

// The game's number for the language `code` is, of `languages` (Japanese where
// it's none of them).
template <u32 N>
static inline u8 Unk_7c2810_GetLanguage(const nn::settings::LanguageCode& code,
                                        const nn::settings::Language (&languages)[N]) {
    for (const nn::settings::Language& language : languages) {
        if (code == language) {
            switch (language) {
                case nn::settings::Language_Japanese:
                    return 1;
                case nn::settings::Language_French:
                case nn::settings::Language_CanadianFrench:
                    return 3;
                case nn::settings::Language_German:
                    return 5;
                case nn::settings::Language_Italian:
                    return 4;
                case nn::settings::Language_Spanish:
                case nn::settings::Language_LatinAmericanSpanish:
                    return 7;
                case nn::settings::Language_Korean:
                    return 8;
                case nn::settings::Language_SimplifiedChinese:
                    return 9;
                case nn::settings::Language_TraditionalChinese:
                    return 10;
                default:
                    return 2;
            }
        }
    }
    return 1;
}

// The message files' number for one of the game's (as Unk_7c2af0).
static inline u32 Unk_7c2810_GetMessageLanguage(u8 language, bool kanji) {
    switch (language) {
        default:
            return 2;
        case 1:
            return kanji;
        case 3:
            return 3;
        case 4:
            return 4;
        case 5:
            return 5;
        case 7:
            return 6;
        case 8:
            return 7;
        case 9:
            return 8;
        case 10:
            return 9;
    }
}

// 0x71007c2810
Unk_23aa4b8::Unk_23aa4b8() {
    const nn::settings::Language languages[] = {
        nn::settings::Language_Japanese,
        nn::settings::Language_AmericanEnglish,
        nn::settings::Language_French,
        nn::settings::Language_German,
        nn::settings::Language_Italian,
        nn::settings::Language_Spanish,
        nn::settings::Language_SimplifiedChinese,
        nn::settings::Language_Korean,
        nn::settings::Language_Dutch,
        nn::settings::Language_Portuguese,
        nn::settings::Language_Russian,
        nn::settings::Language_TraditionalChinese,
        nn::settings::Language_BritishEnglish,
        nn::settings::Language_CanadianFrench,
        nn::settings::Language_LatinAmericanSpanish,
    };
    const nn::settings::LanguageCode code = nn::oe::GetDesiredLanguage();
    field_50 = Unk_7c2810_GetLanguage(code, languages);
    Unk_130b6a0(Unk_7c2810_GetMessageLanguage(field_50, false));
}
