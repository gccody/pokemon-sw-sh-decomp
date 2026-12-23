// Scope: common
#include "gflib3/Unk_239aa40.h"
class Unk_239a9d0 : public Unk_239aa40 {
public:
    Unk_239a9d0(u64 size, u32 count, void* memory);
};
// 0x71005ecc50
Unk_239a9d0::Unk_239a9d0(u64 size, u32 count, void* memory)
    : Unk_239aa40(0x800, size, count, memory) {}
