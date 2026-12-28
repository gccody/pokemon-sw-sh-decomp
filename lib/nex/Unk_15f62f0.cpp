// Scope: common
#include "Unk_15f62f0.h"

// 0x71015f62f0
Unk_15f62f0_Pool::Unk_15f62f0_Pool(size_t count, size_t capacity) : field_8(0x200000, true), field_50(0) {
    field_0 = new nn::nex::qReservedQueue<nn::nex::Buffer*>(count);
    for (u32 i = 0; i < count; ++i) {
        nn::nex::Buffer* buffer = new nn::nex::Buffer(capacity, 0);
        field_0->Unk_Push(buffer);
    }
}
