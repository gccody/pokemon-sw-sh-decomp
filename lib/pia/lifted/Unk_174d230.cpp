// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { namespace pia { namespace transport { struct ProtocolManager; } } }
struct nn::pia::transport::ProtocolManager {
    ~ProtocolManager();
};
struct Unk_27fc2d8_Data_0 {
    u64 _0[0x2];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_27fc2d8_Data_0, field_10, 0x10);
void Unk_174d290(void*);
void Unk_17163e0(void*);
void Unk_1716390(void*);
extern Unk_27fc2d8_Data_0* Unk_27fc2d8;
extern void* Unk_27fc2e0;

// 0x710174d230
void Unk_174d230() {
    Unk_27fc2d8_Data_0* p0 = Unk_27fc2d8;
    if (p0 != nullptr) {
        Unk_174d290(p0);
        reinterpret_cast<nn::pia::transport::ProtocolManager*>(Unk_27fc2d8->field_10)->~ProtocolManager();
        Unk_27fc2d8 = nullptr;
    }
    void* p1 = Unk_27fc2e0;
    if (p1 == nullptr) {
        return;
    }
    Unk_17163e0(p1);
    Unk_1716390(p1);
    Unk_27fc2e0 = nullptr;
}
