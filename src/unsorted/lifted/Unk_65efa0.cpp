// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn {
namespace diag {
struct LogMetaData;
}
}  // namespace nn
struct Unk_65efa0_Self {
    u64 _0[0xa];
    u64 field_50;
    u64 field_58;
    u64 field_60;
    u8 field_68;
};
PKMN_OFFSET_ASSERT(Unk_65efa0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_65efa0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_65efa0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_65efa0_Self, field_68, 0x68);
struct Unk_65efa0_Local70 {
    u32 field_0;
    u8 _4[0x4];
    const char* field_8;
    const char* field_10;
    const char* field_18;
    u64 field_20;
    bool field_28;
    u8 _29[0x7];
    u64 field_30;
    u64 field_38;
};
PKMN_OFFSET_ASSERT(Unk_65efa0_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_65efa0_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_65efa0_Local70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_65efa0_Local70, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_65efa0_Local70, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_65efa0_Local70, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_65efa0_Local70, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_65efa0_Local70, field_38, 0x38);
void* Unk_65dbe0(void*);
u64 Unk_65dc90(void*);
void Unk_65ea10(void*, void*);
namespace nn {
namespace diag {
namespace detail {
void LogImpl(const nn::diag::LogMetaData&, const char*, ...);
}
}  // namespace diag
}  // namespace nn

// 0x710065efa0
void Unk_65efa0(void* a0, void* a1) {
    Unk_65efa0_Self* self = static_cast<Unk_65efa0_Self*>(a0);
    if (a1 == nullptr) {
        return;
    }
    void* r0 = Unk_65dbe0(a1);
    --self->field_50;
    u64 r1 = Unk_65dc90(r0);
    self->field_58 = self->field_58 - r1;
    Unk_65ea10(self, r0);
    if (self->field_68 == 0) {
        return;
    }
    Unk_65efa0_Local70 l0;
    l0.field_0 = 0xa3;
    l0.field_8 =
        "C:/jenkins/workspace/orion/RomBuild/program/lib/gflib3/src/mem/internal/tlsf_pool.cpp";
    l0.field_10 = "deactivate";
    l0.field_18 = "";
    l0.field_20 = 1;
    l0.field_28 = false;
    l0.field_30 = 0;
    l0.field_38 = 0;
    nn::diag::detail::LogImpl(
        *reinterpret_cast<nn::diag::LogMetaData*>(&l0), "[gfl::mem] %s deallocated. %zx\n",
        reinterpret_cast<const char*>(self->field_60), reinterpret_cast<u64>(a1));
}
