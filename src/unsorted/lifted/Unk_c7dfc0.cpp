// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>
#include <vector>
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_d0c0.h"

struct Unk_Named : Unk_5cfaf0_Name {
    Unk_Named() : Unk_5cfaf0_Name("") {}
};
struct Unk_NamedMoved {
    Unk_NamedMoved()
        : field_0(Unk_5cfaf0_Name::Hash("")), field_8(""), field_10(0), field_18(nullptr) {}
    Unk_NamedMoved(const Unk_NamedMoved& other)
        : field_0(other.field_0),
          field_8(other.field_8),
          field_10(other.field_10),
          field_18(other.field_18) {
        if (field_18)
            static_cast<Unk_239a4f8*>(field_18)->vf3();
    }
    Unk_NamedMoved(Unk_NamedMoved&& other)
        : field_0(other.field_0),
          field_8(other.field_8),
          field_10(other.field_10),
          field_18(other.Release()) {}
    ~Unk_NamedMoved() {
        if (field_18) {
            static_cast<Unk_239a4f8*>(field_18)->vf4();
            field_18 = nullptr;
        }
    }
    Unk_2399470* Release() {
        Unk_2399470* string = field_18;
        field_18 = nullptr;
        return string;
    }
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_2399470* field_18;
};
struct Unk_c7dfc0_T {
    Unk_Named f0;
    u64 f1;
    u64 f2;
    u64 f3;
    u64 f4;
    u64 f5;
    u64 f6;
    float32x4_t f7;
};
struct Unk_c7efa0_T {
    Unk_NamedMoved f0;
    u64 f1;
    u64 f2;
    u64 f3;
    u64 f4;
    u64 f5;
    u64 f6;
    float32x4_t f7;
};

// 0x7100c7dfc0
template void std::vector<Unk_c7dfc0_T, Unk_2771620_Allocator<Unk_c7dfc0_T>>::__push_back_slow_path<
    const Unk_c7dfc0_T&>(const Unk_c7dfc0_T&);

// 0x7100c7efa0
template void std::vector<Unk_c7efa0_T, Unk_2771620_Allocator<Unk_c7efa0_T>>::__push_back_slow_path<
    Unk_c7efa0_T>(Unk_c7efa0_T&&);
