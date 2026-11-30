// Scope: common
// gflib3's ui2d binder (src/unsorted/Unk_6818f0.h): ui2d's callbacks, its
// constructor and destructor. Placeholder names: rename once the classes are known.
#include "unsorted/Unk_6818f0.h"

#include "unsorted/Unk_2771620.h"

namespace {

// The binder alive, what ui2d's callbacks allocate through.
Unk_23a1170* Unk_2778958;

}  // namespace

// 0x7100681da0: ui2d's allocate (the binder's allocator; no user data).
void* Unk_681da0(size_t size, size_t alignment, void* userData) {
    return Unk_2778958->field_8->vf2(size, alignment);
}

// 0x7100681dc0: ui2d's free.
void Unk_681dc0(void* ptr, void* userData) {
    Unk_2778958->field_8->vf3(reinterpret_cast<u64>(ptr), 0, 0);
}

// 0x7100681df0
Unk_23a1170::Unk_23a1170() {
    Unk_2778958 = this;
    Unk_179cc70(Unk_681da0, Unk_681dc0, nullptr);
}

// 0x7100681ea0, 0x7100681f20 (the D0: the family's operator delete is
// empty); their thunks from +0x48, 0x7100681ee0 and 0x7100681f60
Unk_23a1170::~Unk_23a1170() {
    Unk_179cc70(nullptr, nullptr, nullptr);
    Unk_2778958 = nullptr;
}
