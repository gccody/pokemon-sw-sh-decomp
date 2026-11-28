// Scope: common
// NEX 4.6.8's DataStore GetObject job (lib/nex/Unk_1580450.h): version 1's
// destructors. A TU of their own: with the class's vtable, which they need,
// clang would also instantiate the slots lib/nex/Unk_1580450.cpp defines.
#include "Unk_1580450.h"

namespace nn {
namespace nex {

// 0x7101580820 (D2), 0x7101580970 (D0), 0x7101580960 and 0x71015809a0 (D1 and
// D0 from the receiver base)
template <class Traits>
JobDataStoreGetObject<Traits>::~JobDataStoreGetObject() {
    delete field_b8;
}

template JobDataStoreGetObject<Unk_DataStoreApiV1>::~JobDataStoreGetObject();

}  // namespace nex
}  // namespace nn
