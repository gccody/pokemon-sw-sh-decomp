// Scope: common
#include <nn/os.h>
#include <types.h>
#include <unordered_map>
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"

namespace nn {
namespace aoc {
int CountAddOnContent();
int ListAddOnContent(int* out, int offset, int count);
}  // namespace aoc
}  // namespace nn
struct Unk_5e5d80 {
    Unk_5e5d80() : field_0(0), field_8(0), field_10(0), field_18(0), field_20(0) {}
    Unk_5e5d80(const Unk_5e5d80& other)
        : field_0(other.field_0),
          field_8(other.field_8),
          field_10(other.field_10),
          field_18(other.field_18),
          field_20(other.field_20) {}

    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
};
struct Unk_5e4310_Self {
    u64 _0[0x19];
    Unk_2771620_Map<s32, Unk_5e5d80> field_c8;
};
// 0x71005e4310
void Unk_5e4310(Unk_5e4310_Self* self) {
    s32 count = nn::aoc::CountAddOnContent();
    self->field_c8.reserve(count);
    for (s32 i = 0; i < count; ++i) {
        s32 index = 0;
        nn::aoc::ListAddOnContent(&index, i, 1);
        self->field_c8.emplace(index, Unk_5e5d80());
    }
}
