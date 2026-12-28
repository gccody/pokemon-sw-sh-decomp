// Scope: common
// A movie's player: its constructor, the choice of its tracks and the start of its thread.
#include <types.h>

#include "gflib3/Unk_660b60.h"

extern "C" int strncasecmp(const char*, const char*, unsigned long);

namespace nn {
namespace os {
Result CreateThread(ThreadType* thread,
                    ThreadFunction function,
                    void* argument,
                    void* stack,
                    size_t stackSize,
                    int priority,
                    int idealCore) noexcept;
void SetThreadName(ThreadType* thread, const char* name) noexcept;
}  // namespace os
namespace settings {
enum Language {
    Language_0,   // "jpn"
    Language_1,   // "eng"
    Language_2,   // "fra"
    Language_3,   // "ger"
    Language_4,   // "ita"
    Language_5,   // "spa"
    Language_6,   // "chi"
    Language_7,   // "kor"
    Language_8,   // "nld"
    Language_9,   // "por"
    Language_10,  // "rus"
    Language_11,
    Language_12,
    Language_13,
    Language_14,
    Language_15,
    Language_16,
};
struct LanguageCode {
    char string[8];
};
PKMN_SIZE_ASSERT(LanguageCode, 0x8);
bool operator==(const LanguageCode& left, const Language& right);
}  // namespace settings
namespace oe {
settings::LanguageCode GetDesiredLanguage();
}
}  // namespace nn

void Unk_661690(void* self);  // its thread

static inline bool Unk_IsLanguage(const char* name, const char* language) {
    return strncasecmp(name, language, 3) == 0;
}

// Whether a track's language is the console's.
static inline bool Unk_IsDesiredLanguage(const char* language) {
    using namespace nn::settings;
    const LanguageCode code = nn::oe::GetDesiredLanguage();
    if (code == Language_0)
        return Unk_IsLanguage("jpn", language);
    if (code == Language_1 || code == Language_12)
        return Unk_IsLanguage("eng", language);
    if (code == Language_2 || code == Language_13)
        return Unk_IsLanguage("fra", language) || Unk_IsLanguage("fre", language);
    if (code == Language_3)
        return Unk_IsLanguage("ger", language) || Unk_IsLanguage("deu", language);
    if (code == Language_4)
        return Unk_IsLanguage("ita", language);
    if (code == Language_5 || code == Language_14)
        return Unk_IsLanguage("spa", language);
    if (code == Language_6 || code == Language_11 || code == Language_15 || code == Language_16)
        return Unk_IsLanguage("chi", language) || Unk_IsLanguage("zho", language);
    if (code == Language_7)
        return Unk_IsLanguage("kor", language);
    if (code == Language_8)
        return Unk_IsLanguage("nld", language) || Unk_IsLanguage("dut", language);
    if (code == Language_9)
        return Unk_IsLanguage("por", language);
    if (code == Language_10)
        return Unk_IsLanguage("rus", language);
    return false;
}

// 0x7100660b60
Unk_660b60::Unk_660b60() {
    nn::os::InitializeMutex(&field_7a0, true, 0);
    nn::os::InitializeMutex(&field_7c0, true, 0);
    field_7e0 = 0;
    field_7e8 = 1;
    field_7ec = 1;
    field_7f0 = 1;
    field_7f4 = 4;
    field_0 = Unk_2771620_Top();
}

// 0x71006634d0: 0x1000 when there's no video.
u32 Unk_6634d0(void* a0, void* a1) {
    Unk_660b60* self = static_cast<Unk_660b60*>(a0);
    s32* track = static_cast<s32*>(a1);
    nn::os::LockMutex(&self->field_7c0);
    u32 result;
    {
        movie::MediaData format;
        if (track == nullptr) {
            result = 0x100b;
        } else if (self->field_90 == nullptr) {
            result = 0x3003;
        } else {
            result = 0x1000;
            for (s32 i = 0; i < self->field_180; ++i) {
                self->field_90->vf5(i, &format);
                const char* mime;
                if (format.FindString("mime", &mime) && strncasecmp("video/", mime, 6) == 0) {
                    result = self->field_90->vf6(i);
                    *track = i;
                    self->field_190 = i;
                    format.FindInt32("width", &self->field_194);
                    format.FindInt32("height", &self->field_198);
                    break;
                }
            }
            format.Clear();
        }
    }
    nn::os::UnlockMutex(&self->field_7c0);
    return result;
}

// 0x7100662fb0: 0x1000 when there's no sound, 0x4000 or 0x4001 when it can't be played.
u32 Unk_662fb0(void* a0, void* a1) {
    Unk_660b60* self = static_cast<Unk_660b60*>(a0);
    s32* track = static_cast<s32*>(a1);
    nn::os::LockMutex(&self->field_7c0);
    u32 result;
    {
        movie::MediaData format;
        if (track == nullptr) {
            result = 0x100b;
        } else if (self->field_90 == nullptr) {
            result = 0x3003;
        } else {
            result = 0x1000;
            s32 chosen = -1;
            for (s32 i = 0; i < self->field_180; ++i) {
                self->field_90->vf5(i, &format);
                const char* mime;
                if (!format.FindString("mime", &mime) || strncasecmp("audio/", mime, 6) != 0)
                    continue;
                chosen = i;
                s32 channels = 0;
                s32 rate = 0;
                format.FindInt32("channel-count", &channels);
                format.FindInt32("sample-rate", &rate);
                if (rate > 48000) {
                    if (strncasecmp("audio/mp4a-latm", mime, 15) == 0) {
                        result = 0x4001;
                        chosen = -1;
                    }
                } else if (rate < 16000) {
                    result = 0x4000;
                    *track = -1;
                }
                if (channels > 6) {
                    result = 0x4000;
                    chosen = -1;
                }
                const char* language;
                if (format.FindString("media-language", &language) &&
                    Unk_IsDesiredLanguage(language))
                    break;
            }
            if (chosen >= 0) {
                result = self->field_90->vf6(chosen);
                *track = chosen;
                self->field_18c = chosen;
            }
            format.Clear();
        }
    }
    nn::os::UnlockMutex(&self->field_7c0);
    return result;
}

// 0x7100661290: starts its thread.
u32 Unk_661290(void* a0) {
    Unk_660b60* self = static_cast<Unk_660b60*>(a0);
    nn::os::LockMutex(&self->field_7c0);
    u32 result = 0;
    if (self->GetState() != 1) {
        if (!self->field_796) {
            nn::os::InitializeMultiWait(&self->field_558);
            nn::os::InitializeEvent(&self->field_220, false, nn::os::EventClearMode_0);
            nn::os::InitializeEvent(&self->field_1f8, false, nn::os::EventClearMode_0);
            nn::os::InitializeEvent(&self->field_1a8, false, nn::os::EventClearMode_0);
            nn::os::InitializeEvent(&self->field_1d0, false, nn::os::EventClearMode_0);
            nn::os::InitializeEvent(&self->field_588, false, nn::os::EventClearMode_0);
            nn::os::InitializeEvent(&self->field_5b0, false, nn::os::EventClearMode_0);
            nn::os::InitializeEvent(&self->field_5d8, false, nn::os::EventClearMode_0);
            nn::os::InitializeEvent(&self->field_600, false, nn::os::EventClearMode_0);
            nn::os::InitializeEvent(&self->field_628, false, nn::os::EventClearMode_0);
            self->field_808 = {&self->field_588, 1};
            self->Wait(&self->field_650, &self->field_808);
            self->field_818 = {&self->field_5b0, 2};
            self->Wait(&self->field_690, &self->field_818);
            self->field_828 = {&self->field_5d8, 3};
            self->Wait(&self->field_6d0, &self->field_828);
            self->field_838 = {&self->field_600, 4};
            self->Wait(&self->field_710, &self->field_838);
            self->field_848 = {&self->field_628, 5};
            self->Wait(&self->field_750, &self->field_848);
            self->field_300 = &self->field_220;
            self->field_2f8 = &self->field_1f8;
            self->field_2e8 = &self->field_1a8;
            self->field_2f0 = &self->field_1d0;
            nn::os::InitializeEvent(&self->field_2c0, false, nn::os::EventClearMode_0);
            nn::os::InitializeEvent(&self->field_298, false, nn::os::EventClearMode_0);
            nn::os::InitializeEvent(&self->field_248, false, nn::os::EventClearMode_0);
            nn::os::InitializeEvent(&self->field_270, false, nn::os::EventClearMode_0);
            self->field_320 = &self->field_2c0;
            self->field_318 = &self->field_298;
            self->field_308 = &self->field_248;
            self->field_310 = &self->field_270;
            self->field_796 = true;
        }
        if (!self->field_797) {
            self->field_530 = 0x20000;
            Unk_239a418_Allocator* allocator = self->field_0;
            self->field_538 = std::unique_ptr<u8, Unk_23f4660_Deleter>(
                static_cast<u8*>(allocator->vf2(0x20000, 0x1000)),
                Unk_23f4660_Deleter{allocator, 0x20000, 0x1000});
            if (self->field_538 != nullptr &&
                nn::os::CreateThread(&self->field_370, Unk_661690, self, self->field_538.get(),
                                     self->field_530, 16, 2)
                        .field_0 == 0) {
                self->field_797 = true;
                nn::os::SetThreadName(&self->field_370, "MoviePlayerThread");
                nn::os::StartThread(&self->field_370);
                self->field_798 = true;
            }
        }
        const u32 state = self->GetState();
        switch (state) {
            case 0:
            case 2:
                self->SetState(1);
                break;
            default:
                result = 0x100f;
                break;
        }
    }
    nn::os::UnlockMutex(&self->field_7c0);
    return result;
}
