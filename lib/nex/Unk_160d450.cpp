// Scope: common
//
// NEX: the constructor of the second kind of packet, which differs from the
// first's (Unk_2451a60.h) in how it gets the memory for the object of an answer.
#include "Unk_2451a60.h"

// The same, null where there's no memory for its object.
class Unk_2452778 : public Unk_2451a60 {
public:
    Unk_2452778(u64 a1, u32 a2, u32 a3, u64 a4, u32 a5);
    ~Unk_2452778() override;
};

// 0x71015d9c30
Unk_2452778::Unk_2452778(u64 a1, u32 a2, u32 a3, u64 a4, u32 a5) {
    Unk_Init(a1, a2, a3, a4, a5, a3 & 0x40 ? new (0u) Unk_2451b78 : nullptr);
}
