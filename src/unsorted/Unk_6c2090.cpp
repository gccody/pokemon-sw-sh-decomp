// Scope: common
#include <types.h>
#include "gflnet3/src/p2p/sync/ping/Unk_6c2200.h"
class Unk_23a3db8 {
public:
    const u16& Unk_6c2b60();
};
struct Unk_6c2920 {
    Unk_23a3db8* field_0;
};
extern Unk_6c2920 Unk_27790f0;
extern Unk_6c2450_Id Unk_27790e8;
u16 Unk_65c700(const void*, s64);
struct Unk_6c2090_Header {
    u16 field_0;
    u8 field_2;
    u8 field_3 : 4;
};
inline u16 Unk_6c2090_Sum(const Unk_6c2090_Header* header) {
    return header != nullptr ? header->field_0 : 0;
}
inline Unk_6c2450_Id Unk_6c2090_Id(const Unk_6c2090_Header* header) {
    u16 id = header != nullptr ? header->field_2 | header->field_3 << 8 : 0;
    return reinterpret_cast<const Unk_6c2450_Id&>(id);
}
inline bool Unk_6c2090_Same(const Unk_6c2450_Id& a, const Unk_6c2450_Id& b) {
    return a.field_0 == b.field_0 && a.field_3 == b.field_3 && a.field_4 == b.field_4 &&
           a.field_8 == b.field_8;
}

// 0x71006c2090
bool Unk_6c2090(const Unk_23a3d58_Base* self) {
    if (Unk_27790f0.field_0 == nullptr) {
        return false;
    }
    if (Unk_6c2090_Sum(reinterpret_cast<const Unk_6c2090_Header*>(self->vf2())) !=
        Unk_65c700(reinterpret_cast<const void*>(reinterpret_cast<u64>(self->vf2()) + 2), 0x166)) {
        return false;
    }
    if (Unk_6c2090_Same(Unk_27790e8,
                        Unk_6c2090_Id(reinterpret_cast<const Unk_6c2090_Header*>(self->vf2())))) {
        return false;
    }
    Unk_6c2450_Id id = Unk_6c2090_Id(reinterpret_cast<const Unk_6c2090_Header*>(self->vf2()));
    const Unk_6c2450_Id& own =
        reinterpret_cast<const Unk_6c2450_Id&>(Unk_27790f0.field_0->Unk_6c2b60());
    if (own.field_0 != id.field_0 || own.field_3 != id.field_3) {
        return false;
    }
    if (own.field_4 != id.field_4) {
        return true;
    }
    return own.field_8 == id.field_8;
}
