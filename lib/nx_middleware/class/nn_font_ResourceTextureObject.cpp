// Scope: common
// nn::font::ResourceTextureObject (its name is its RTTI's): vf2 is its key
// function, so the vtables and the deleting destructor are this TU's.
// Placeholder member names: vf<slot>.
#include "nx_middleware/font/Unk_177baf0.h"

namespace nn {
namespace font {

// 0x710177cd10 (D0 0x710177ccc0)
void* ResourceTextureObject::vf2() {
    return const_cast<void*>(field_28->field_88);
}

// 0x710177c110
void* ResourceTextureObject::vf3() {
    return const_cast<void*>(field_28->field_88);
}

}  // namespace font
}  // namespace nn
