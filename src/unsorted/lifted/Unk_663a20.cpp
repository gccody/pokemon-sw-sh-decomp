// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn {
namespace fs {
struct FileHandle;
}
}  // namespace nn
struct Unk_663a20_Self {
    u64 _0[0x1];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_663a20_Self, field_8, 0x8);
struct nn::fs::FileHandle {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(nn::fs::FileHandle, field_0, 0x0);
struct Unk_663a80_Self {
    u64 _0[0x1];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_663a80_Self, field_8, 0x8);

namespace nn {
namespace fs {
void ReadFile(u64*, nn::fs::FileHandle, s64, void*, u64);
}
}  // namespace nn
namespace nn {
namespace fs {
void CloseFile(nn::fs::FileHandle);
}
}  // namespace nn

// 0x7100663a20
u64 Unk_663a20(void* a0, void* a1, u64 a2, u64 a3, u64 a4) {
    Unk_663a20_Self* self = static_cast<Unk_663a20_Self*>(a0);
    void** p1_ = static_cast<void**>(a1);
    u64 l0;
    l0 = 0;
    if (p1_ == nullptr) {
        return 0;
    }
    if (static_cast<s64>(a2) < 0) {
        return 0;
    }
    if (a3 == 0) {
        return 0;
    }
    if (a4 == 0) {
        return 0;
    }
    void* p0 = *p1_;
    if (p0 != self->field_8) {
        return 0;
    }
    nn::fs::ReadFile(&l0, nn::fs::FileHandle{reinterpret_cast<u64>(p0)}, a2,
                     reinterpret_cast<void*>(a3), a4);
    return l0;
}

// 0x7100663a80
bool Unk_663a80(void* a0, void* a1) {
    Unk_663a80_Self* self = static_cast<Unk_663a80_Self*>(a0);
    void** p1_ = static_cast<void**>(a1);
    if (p1_ == nullptr) {
        return false;
    }
    void* p0 = *p1_;
    if (p0 != self->field_8) {
        return false;
    }
    nn::fs::CloseFile(nn::fs::FileHandle{reinterpret_cast<u64>(p0)});
    return true;
}
