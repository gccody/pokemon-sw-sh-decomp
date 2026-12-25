// Scope: common
#include "gflib3/Unk_2399590.h"
// 0x71005d14a0
Unk_2399590_Group::Unk_2399590_Group() : field_88(false) {}
// 0x71005d12d0
Unk_2399590::Unk_2399590() : Unk_2399590(Unk_5d42e0_get()) {}
// 0x71005d13c0
Unk_2399590::Unk_2399590(void* registry)
    : field_130(0x4c), field_138(0), field_140(0), field_160(registry), field_288(0) {
    Unk_5d4d50(field_160, reinterpret_cast<u64>(this));
}
