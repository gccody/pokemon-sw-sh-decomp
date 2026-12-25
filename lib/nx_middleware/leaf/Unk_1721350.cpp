// Scope: common
// Directly called leaf functions between two static initialisers (one or more
// TUs). Placeholder types: rename and move once the owning classes are known.
#include <types.h>

namespace pead { class Heap; }
struct Unk_27fc098_obj;
void Unk_1722130(Unk_27fc098_obj*, pead::Heap*);

// 0x7101721350
void Unk_1721350_call(void* self, void* value) {
    Unk_1722130(static_cast<Unk_27fc098_obj*>(self), static_cast<pead::Heap*>(value));
}

extern u64 Unk_27fc088;
namespace nn { namespace os { u64 GetSystemTickFrequency(); } }

// 0x71017214d0
void Unk_17214d0_call() {
    u64 r0 = nn::os::GetSystemTickFrequency();
    Unk_27fc088 = r0;
}
