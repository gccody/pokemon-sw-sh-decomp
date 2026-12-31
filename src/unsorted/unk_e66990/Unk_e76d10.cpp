// Scope: common
//
// The check of a name entered with the software keyboard (0x7100e76d10): it may not be blank, have
// characters that no font has, have a bad word or be a row of numbers. Placeholder names: rename
// once the classes are known.
#include "unsorted/unk_e66990/Unk_e7b290.h"

#include "unsorted/Unk_13e4580_Cache.h"

namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char* condition,
                            const char* function,
                            const char* file,
                            int line) noexcept;
}
}  // namespace diag
}  // namespace nn

struct Unk_67bdc0;
struct Unk_67bde0;
u32 Unk_67bdc0_getField7a(const Unk_67bdc0* self);
u32 Unk_67bde0_call(Unk_67bde0* self, u64 value, u32 size);
void Unk_67be60_call(Unk_23a0e68* self, const u16* text);
u32 Unk_67bfc0(void* text);
u64 Unk_7bf610(void* heap);
u32 Unk_7bf770(void* text, bool more);
void Unk_7bf6d0();
u32 Unk_7c2b60(void* language);
u32 Unk_130e1d0(u32 language);
Unk_239a4c0_Ref<Unk_23a0e68> Unk_130eab0(u64 self, void* heap, void* text, u32 language);
void Unk_1312f50(void* words);
void Unk_13133a0(void* self, u32 index, Unk_23a0e68& object, u32 a3, u32 a4);
struct Unk_1311c60;
void Unk_1311c60_call(Unk_1311c60* words, void* to, Unk_239a418& message);
extern void* Unk_24ba5c8;
extern void* Unk_24ba5d8;

// The text entered.
struct Unk_e76d10_Text {
    const u16* Get() const { return field_0; }

    const u16* field_0;
    u64 field_8;
};

namespace {

using Text = Unk_239a4c0_Ref<Unk_23a0e68>;

// Whether it's nothing but spaces.
inline bool Blank(const u16* text) {
    const u32 count = Unk_67bfc0(const_cast<u16*>(text));
    if (count != 0) {
        u64 i = 0;
        for (; i < count; ++i)
            if (!(text[i] == 0x3000 || text[i] == ' '))
                break;
        if (i != count)
            return false;
    }
    return true;
}

// 0x710130eab0: the first character that the fonts of a language don't have, as a text.
inline Text Find(void* self, Unk_239a418_Allocator* heap, Text text, u32 language) {
    return Unk_130eab0(reinterpret_cast<u64>(self), heap, &text, language);
}

// How many digits it has, wide ones as well.
inline u32 Digits(const u16* text) {
    u32 count = 0;
    for (; *text != 0; ++text)
        count += (*text >= '0' && *text <= '9') || (*text >= 0xff10 && *text <= 0xff19);
    return count;
}

}  // namespace

// 0x7100e76d10
bool Unk_e76d10(void* to, void* size, void* text, u64 data) {
    const Unk_e76d10_Data* self = reinterpret_cast<const Unk_e76d10_Data*>(data);
    if (self == nullptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    u64& length = *static_cast<u64*>(size);
    const Unk_e76d10_Text& entered = *static_cast<const Unk_e76d10_Text*>(text);
    length = 0;
    u64 name = 0;
    Text message;
    s32 unknown = 0;  // whether it has a character that no font has
    if (Blank(entered.Get())) {
        if ((self->field_0 & 4) == 0)
            return false;
        name = self->field_18;
        goto show;
    }
    if ((self->field_0 & 8) != 0) {
        void* const all = Unk_24ba5c8;
        const Text before(Unk_New().Create<Unk_23a0e68>(self->field_10, entered.Get()));
        const u32 language = Unk_130e1d0(Unk_7c2b60(Unk_24ba5d8));
        const Text found = Find(all, self->field_10, before, language);
        if (found.m_ptr != nullptr) {
            const Text whole(Unk_New().Create<Unk_23a0e68>(self->field_10, 0x80u));
            const Unk_239a418_Ref<Unk_239a418> format(reinterpret_cast<Unk_239a418*>(
                Unk_New().Create<Unk_23a0e68>(self->field_10, 0x40u)));
            Unk_239a418* const messages = self->field_8.m_ptr;
            u64 id = 0xb9e4e26c5c7aa236;
            Unk_67d450(messages, &id, reinterpret_cast<Unk_239a418*>(format.m_ptr));
            const Unk_239a4c0_Ref<Unk_242f860> words(
                Unk_New().Create<Unk_242f860>(self->field_10, self->field_10));
            Unk_1312f50(words.m_ptr);
            Unk_13133a0(words.m_ptr, 0, *found.m_ptr, 0, 0);
            Unk_1311c60_call(reinterpret_cast<Unk_1311c60*>(words.m_ptr), whole.m_ptr,
                             *format.m_ptr);
            message = whole;
            unknown = 1;
        }
    }
    if (unknown)
        goto show;
    if ((self->field_0 & 2) != 0) {
        Unk_7bf610(self->field_10);
        if (Unk_7bf770(const_cast<u16*>(entered.Get()), (self->field_0 & 0x10) != 0) != 0) {
            name = self->field_20;
            Unk_7bf6d0();
            goto show;
        }
        Unk_7bf6d0();
    }
    if ((self->field_0 & 0x20) != 0 && Digits(entered.Get()) > 5) {
        const Text whole(Unk_New().Create<Unk_23a0e68>(self->field_10, 0x80u));
        Unk_239a418* const messages = self->field_8.m_ptr;
        u64 id = 0x4c3c73abc20b23ca;
        Unk_67d450(messages, &id, reinterpret_cast<Unk_239a418*>(whole.m_ptr));
        message = whole;
        goto show;
    }
    return false;
show:
    const Text shown(Unk_New().Create<Unk_23a0e68>(self->field_10, 0x40u));
    if (message.m_ptr != nullptr &&
        Unk_67bdc0_getField7a(reinterpret_cast<const Unk_67bdc0*>(message.m_ptr)) != 0)
        Unk_67be60_call(shown.m_ptr, Unk_e7b290_Characters(message.m_ptr));
    else
        Unk_67d450(self->field_8.m_ptr, &name, reinterpret_cast<Unk_239a418*>(shown.m_ptr));
    length =
        Unk_67bde0_call(reinterpret_cast<Unk_67bde0*>(shown.m_ptr), reinterpret_cast<u64>(to), 500);
    return true;
}
