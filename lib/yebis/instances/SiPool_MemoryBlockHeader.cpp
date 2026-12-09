// Scope: common
// SiSDK3::SiPool<SiFixedHeapAllocator2::MemoryBlockHeader, 16>'s return of a
// block header to the free list (SiCore_Pool.h): an explicit instantiation in
// a file of its own (SiFixedHeapAllocator2::vf9 calls it three times out of
// line; with its definition in that file, clang inlines it).
#include <yebis/sisdk/3.0/SDK/Core/Include/SiCore/SiCore_FixedHeapAllocator2.h>

using namespace SiSDK3;

// 0x71004be3f0 = _ZN6SiSDK36SiPoolINS_21SiFixedHeapAllocator217MemoryBlockHeaderELi16EE10Unk_4be3f0EPS2_
template void SiPool<SiFixedHeapAllocator2::MemoryBlockHeader, 16>::Unk_4be3f0(
    SiFixedHeapAllocator2::MemoryBlockHeader* item);
