#pragma once

// nn::swkbd (the software keyboard's applet), the parts that the game calls. As in nn/os.h, every
// function is an import of `main` and its name and parameter types come from the import's mangled
// name (_ZN2nn5swkbd10MakePresetEPNS0_14KeyboardConfigENS0_6PresetE and the others). The layouts
// are what their callers show (0x7100e7b290), so the fields have placeholder names.

#include <nn/os.h>

namespace nn {
namespace swkbd {

enum Preset : int32_t {};
enum TextCheckResult : int32_t {};

struct UserWord;

struct String {
    char16_t* field_0;
    size_t field_8;
};

struct KeyboardConfig {
    uint32_t field_0;  // which keyboard
    uint8_t _4[0x16];
    bool field_1a;
    uint32_t field_1c;  // the keys it doesn't have
    uint32_t field_20;
    uint8_t _24[0x388];
    int32_t field_3ac;  // the longest text
    int32_t field_3b0;  // the shortest text
    uint32_t field_3b4;
    uint32_t field_3b8;
    bool field_3bc;
    bool field_3bd;
    bool field_3be;
    uint8_t _3bf[0x21];
    int32_t field_3e0[8];
    uint8_t _400[0xd0];
};
static_assert(sizeof(KeyboardConfig) == 0x4d0, "KeyboardConfig");

struct ShowKeyboardArg {
    KeyboardConfig field_0;
    void* field_4d0;  // the memory it works in
    size_t field_4d8;
    void* field_4e0;  // the memory of the text's check
    size_t field_4e8;
    uint8_t _4f0[0x10];
};
static_assert(sizeof(ShowKeyboardArg) == 0x500, "ShowKeyboardArg");

size_t GetRequiredStringBufferSize() noexcept;
size_t GetRequiredWorkBufferSize(bool) noexcept;
size_t GetRequiredWorkBufferSize(int) noexcept;
size_t GetRequiredTextCheckWorkBufferSize() noexcept;
void MakePreset(KeyboardConfig* config, Preset preset) noexcept;
void SetHeaderText(KeyboardConfig* config, const char16_t* text) noexcept;
void SetSubText(KeyboardConfig* config, const char16_t* text) noexcept;
void SetUserWordList(ShowKeyboardArg* arg, const UserWord* words, int count) noexcept;
void SetTextCheckCallback(ShowKeyboardArg* arg,
                          TextCheckResult (*callback)(void*, size_t*, String*)) noexcept;
void SetInitialText(ShowKeyboardArg* arg, const char16_t* text) noexcept;
Result ShowKeyboard(String* text, const ShowKeyboardArg& arg) noexcept;

}  // namespace swkbd
}  // namespace nn
