// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <string.h>

namespace nn { namespace os { struct EventType; } }
struct Unk_237e948 {
    void Unk_334390();
};
struct Unk_24bbd88_Data {
    u64 field_0;
    u8 field_8[0xb];
    u8 field_13;
};
PKMN_OFFSET_ASSERT(Unk_24bbd88_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_24bbd88_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24bbd88_Data, field_13, 0x13);
void Unk_3c5360();
namespace nn { namespace os { void FinalizeEvent(nn::os::EventType*); }}
extern Unk_237e948 Unk_24bbde0;
extern Unk_24bbd88_Data Unk_24bbd88;

// 0x71003339a0
void Unk_3339a0() {
    (&Unk_24bbde0)->Unk_334390();
    Unk_3c5360();
    if (Unk_24bbd88.field_13 == 1) {
        nn::os::FinalizeEvent(reinterpret_cast<nn::os::EventType*>(&Unk_24bbd88));
    }
    Unk_24bbd88.field_0 = 0;
    memset(Unk_24bbd88.field_8, 0, 0x20);
}
