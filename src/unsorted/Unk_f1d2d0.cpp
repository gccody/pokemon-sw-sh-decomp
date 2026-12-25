// Scope: common
#include <types.h>
#include <vector>

#include "unsorted/Unk_2771620.h"
// A value that may be missing: the flag comes first.
template <class T>
class Unk_f1d2d0_Optional {
public:
    Unk_f1d2d0_Optional() : field_0(false) {}
    Unk_f1d2d0_Optional(const Unk_f1d2d0_Optional& other) : field_0(false) {
        if (other.field_0) {
            ::new (static_cast<void*>(&field_4)) T(other.field_4);
            field_0 = true;
        }
    }
    ~Unk_f1d2d0_Optional() {
        if (field_0)
            field_0 = false;
    }

    bool field_0;
    union {
        T field_4;
    };
};

struct Unk_f1d2d0_Value {
    f32 field_0[7];
};

struct Unk_f1d2d0 {
    u8 field_0;
    Unk_f1d2d0_Optional<Unk_f1d2d0_Value> field_4;
    f32 field_24[9];
    bool field_48;
};
// 0x7100f176f0
// 0x7100f1d2d0
template void std::vector<Unk_f1d2d0, Unk_2771620_Allocator<Unk_f1d2d0>>::__push_back_slow_path<
    const Unk_f1d2d0&>(const Unk_f1d2d0&);
template void std::vector<Unk_f1d2d0, Unk_2771620_Allocator<Unk_f1d2d0>>::reserve(size_type);
