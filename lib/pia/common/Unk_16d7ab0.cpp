// Scope: common
#include "pia/common/Unk_23a2c98.h"

namespace pead {
class Heap;
}
void* operator new(decltype(sizeof(0)), pead::Heap* heap) noexcept;
pead::Heap* Unk_1652bd0();

// 0x71016d7ab0
nn::pia::common::FixedString<16>* Unk_16d7ab0() {
    return new (Unk_1652bd0()) nn::pia::common::FixedString<16>;
}
