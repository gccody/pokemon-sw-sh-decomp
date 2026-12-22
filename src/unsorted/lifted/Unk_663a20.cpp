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
struct Unk_66c4e0_Self_0;
struct Unk_66c4e0_Self {
    Unk_66c4e0_Self_0* field_0;
    u8 _8[0x8];
    void* field_10;
    u8 _18[0x28];
    u64 field_40;
    u64 field_48;
    s64 field_50;
    u64 field_58;
    u8 _60[0x48];
    u32 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_66c4e0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_66c4e0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_66c4e0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_66c4e0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_66c4e0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_66c4e0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_66c4e0_Self, field_a8, 0xa8);
struct Unk_66c4e0_Self_0 {
    u64 _0[0x2];
    s32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_66c4e0_Self_0, field_10, 0x10);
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

// 0x710066c4e0
u32 Unk_66c4e0(void* a0, u64 a1) {
    Unk_66c4e0_Self* self = static_cast<Unk_66c4e0_Self*>(a0);
    u64 v0 = self->field_40 + 0x80;
    u64 v1 = self->field_40;
    s64 v2 = self->field_50;
    if (static_cast<s64>(v0) > v2) {
        return 3;
    }
    void* p0 = self->field_10;
    void* p2;
    if (p0 == nullptr) {
        Unk_66c4e0_Self_0* p1 = self->field_0;
        p2 = reinterpret_cast<u8*>(p1) + p1->field_10;
    } else {
        p2 = p0;
    }
    self->field_50 = v2 - 8;
    ++self->field_a8;
    *reinterpret_cast<u64*>(static_cast<u8*>(p2) +
                            static_cast<s64>(static_cast<s32>(static_cast<u32>(v2 - 8)))) = a1;
    u64 v3 = self->field_58 - self->field_50;
    u64 v4 = self->field_40 - self->field_48;
    if (*reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x8c) < v3) {
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x8c) = v3;
    }
    if (*reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x94) >= v4) {
        return 0;
    }
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x94) = v4;
    return 0;
}
