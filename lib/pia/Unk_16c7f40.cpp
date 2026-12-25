// Scope: common
// Pia: the text that NEX's ids are keyed with, from one of Pia's strings.
#include <nex/include/nn/nex/String.h>

struct Unk_165be70;
struct Unk_165c180;
// 0x710165be70: the string's text; 0x710165c180: its encoding (2: UTF-16).
u64 Unk_165be70_get(const Unk_165be70* self);
u32 Unk_165c180_get(const Unk_165c180* self);
void Unk_15a0eb0(const nn::nex::String& text);

// 0x71016c7f40
void Unk_16c7f40(u64 a0) {
    auto* text = reinterpret_cast<u8*>(a0) + 0x10;
    if (Unk_165c180_get(reinterpret_cast<const Unk_165c180*>(text)) == 2) {
        Unk_15a0eb0(nn::nex::String(reinterpret_cast<const char16_t*>(Unk_165be70_get(reinterpret_cast<const Unk_165be70*>(text)))));
    } else {
        Unk_15a0eb0(nn::nex::String(reinterpret_cast<const char*>(Unk_165be70_get(reinterpret_cast<const Unk_165be70*>(text)))));
    }
}
