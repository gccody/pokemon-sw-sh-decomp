// Scope: common
#include "unsorted/Unk_23c9470.h"
void Unk_67d450(Unk_239a418* object, u64* key, Unk_239a418* arg);

static inline void Unk_ad0aa0_Send(Unk_239a418_Ref<Unk_239a418> target,
                                   u64 key,
                                   const Unk_239a418_Ref<Unk_239a418>& object) {
    Unk_67d450(target.m_ptr, &key, object.m_ptr);
}

// 0x7100ad0aa0
bool Unk_23c9470::Unk_ad0aa0(u32 kind, Unk_239a418_Ref<Unk_239a418> object) {
    bool sent = false;
    switch (kind) {
        case 0:
            Unk_ad0aa0_Send(field_5e8, 0xf2140bff1b7ad54c, object);
            sent = true;
            break;
        case 1:
            Unk_ad0aa0_Send(field_5e0, 0xcfb0da7f00da57ee, object);
            sent = true;
            break;
        case 3:
            Unk_ad0aa0_Send(field_5e8, 0x624e9779c17051ef, object);
            sent = true;
            break;
        case 4:
            Unk_ad0aa0_Send(field_5e8, 0x1d583f6a66bcf36e, object);
            sent = true;
            break;
    }
    return sent;
}
