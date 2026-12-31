// Scope: common
//
// Showing the software keyboard (0x7100e7b290): the text entered, or that the player closed it.
// Placeholder names: rename once the classes are known.
#include "unsorted/unk_e66990/Unk_e7b290.h"

#include <nn/swkbd.h>

// The text's check that the keyboard has now, and what it takes (0x7100e7b5c0 calls it).
struct Unk_27e0570_Check {
    bool (*field_0)(void*, void*, void*, u64);
    void* field_8;
};
extern Unk_27e0570_Check Unk_27e0570 __attribute__((visibility("hidden")));

bool Unk_e7b5c0(u64 to, u64 size, u64 text) __attribute__((visibility("hidden")));
void Unk_67be60_call(Unk_23a0e68* self, const u16* text);
bool Unk_67bd70(void* self, void* other);

namespace {

// Memory that goes with it.
class Buffer {
public:
    Buffer(Unk_239a418_Allocator* heap, u64 size)
        : m_heap(heap), m_size(size), m_ptr(heap->vf2(size, 0x1000)) {}
    ~Buffer() {
        if (m_ptr != nullptr)
            m_heap->vf3(reinterpret_cast<u64>(m_ptr), m_size, 0x1000);
    }

    Unk_239a418_Allocator* m_heap;
    u64 m_size;
    void* m_ptr;
};

}  // namespace

// 0x7100e7b290
Unk_e7b290_Result Unk_e7b290(void* text, void* memory, void* arg) {
    Unk_239a418_Allocator* heap = static_cast<Unk_239a418_Allocator*>(memory);
    const Unk_e7b290_Options* options = static_cast<const Unk_e7b290_Options*>(arg);
    const u16* start =
        options->field_58 != nullptr ? options->field_58 : reinterpret_cast<const u16*>(u"");
    const Unk_239a4c0_Ref<Unk_23a0e68> before(Unk_New().Create<Unk_23a0e68>(heap, start));
    const Buffer buffer(heap, nn::swkbd::GetRequiredStringBufferSize());
    nn::swkbd::String entered = {static_cast<char16_t*>(buffer.m_ptr), buffer.m_size};

    nn::swkbd::ShowKeyboardArg show;
    nn::swkbd::MakePreset(&show.field_0, static_cast<nn::swkbd::Preset>(0));
    if (options->field_60 != nullptr && options->field_68 != 0)
        show.field_4d8 = nn::swkbd::GetRequiredWorkBufferSize(static_cast<int>(options->field_68));
    else
        show.field_4d8 = nn::swkbd::GetRequiredWorkBufferSize(false);
    show.field_4d0 = heap->vf2(show.field_4d8, 0x1000);
    nn::swkbd::SetUserWordList(&show, static_cast<const nn::swkbd::UserWord*>(options->field_60),
                               options->field_68);
    show.field_4e8 = nn::swkbd::GetRequiredTextCheckWorkBufferSize();
    show.field_4e0 = heap->vf2(show.field_4e8, 0x1000);
    show.field_0.field_0 = options->field_0;
    show.field_0.field_1a = false;
    show.field_0.field_1c = options->field_4;
    show.field_0.field_20 = 1;
    nn::swkbd::SetHeaderText(&show.field_0, reinterpret_cast<const char16_t*>(options->field_8));
    nn::swkbd::SetSubText(&show.field_0, reinterpret_cast<const char16_t*>(options->field_10));
    show.field_0.field_3ac = options->field_18;
    show.field_0.field_3b0 = options->field_1c;
    show.field_0.field_3b8 = options->field_20;
    show.field_0.field_3bc = false;
    show.field_0.field_3bd = false;
    show.field_0.field_3be = true;
    show.field_0.field_3e0[0] = options->field_24[0];
    show.field_0.field_3e0[1] = options->field_24[1];
    show.field_0.field_3e0[2] = options->field_24[2];
    show.field_0.field_3e0[3] = options->field_24[3];
    show.field_0.field_3e0[4] = options->field_24[4];
    show.field_0.field_3e0[5] = options->field_24[5];
    show.field_0.field_3e0[6] = options->field_24[6];
    show.field_0.field_3e0[7] = options->field_24[7];
    Unk_27e0570.field_0 = options->field_48;
    Unk_27e0570.field_8 = options->field_50;
    nn::swkbd::SetTextCheckCallback(
        &show, reinterpret_cast<nn::swkbd::TextCheckResult (*)(void*, size_t*, nn::swkbd::String*)>(
                   &Unk_e7b5c0));
    nn::swkbd::SetInitialText(&show, reinterpret_cast<const char16_t*>(options->field_58));
    const nn::Result result = nn::swkbd::ShowKeyboard(&entered, show);
    heap->vf3(reinterpret_cast<u64>(show.field_4e0), show.field_4e8, 0x1000);
    heap->vf3(reinterpret_cast<u64>(show.field_4d0), show.field_4d8, 0x1000);
    if (!result.IsSuccess())
        return {(result.field_0 & 0x3fffff) == 0x29f ? 0x80000001 : 0x80000002, false};
    Unk_67be60_call(static_cast<Unk_23a0e68*>(text), reinterpret_cast<const u16*>(entered.field_0));
    return {0, !Unk_67bd70(text, before.m_ptr)};
}
