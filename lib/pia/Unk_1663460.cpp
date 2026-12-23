// Scope: common
#include <types.h>
namespace pead {
class Heap;
}
void* operator new(size_t size, pead::Heap* heap) noexcept;
pead::Heap* Unk_1652bd0();
class Unk_1663600 {
public:
    explicit Unk_1663600(u32 count);
    u8 _0[0x18];
};
// 0x7101663460
Unk_1663600* Unk_1663460(void*, u16 count) {
    return new (Unk_1652bd0()) Unk_1663600(count != 0 ? static_cast<u8>(count) : 1);
}
