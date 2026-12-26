// Scope: common
//
// NEX 4.6.8's vector of bools: libc++'s std::vector<bool> with NEX's allocator.
// Instantiating reserve() brings the two functions it copies the bits with.
#include <nn/nex/qVector.h>

// 0x7101614ba0
// 0x7101614c70: __construct_at_end
// 0x7101614df0: std::__copy_unaligned
template void std::vector<bool, nn::nex::MemAllocator<bool>>::reserve(size_t);

// 0x71015f7b70
template void std::vector<bool, nn::nex::MemAllocator<bool>>::resize(size_t, bool);
