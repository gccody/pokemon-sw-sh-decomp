// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn {
namespace fs {
struct FileHandle;
}
}  // namespace nn
namespace nn {
namespace fs {
struct WriteOption;
}
}  // namespace nn
struct Unk_5e8960_Self_8;
struct Unk_5e8960_Self {
    u64 _0[0x1];
    Unk_5e8960_Self_8* field_8;
    u8 _10[0x80];
    u64 field_90;
    s64 field_98;
    s64 field_a0;
    u8 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_5e8960_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5e8960_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_5e8960_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_5e8960_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_5e8960_Self, field_a8, 0xa8);
struct Unk_5e8960_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(s64, u32);
    virtual void vf3(void*, s64, u64);
};
struct Unk_5e8960_Local38 {
    u32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_5e8960_Local38, field_0, 0x0);
struct nn::fs::FileHandle {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(nn::fs::FileHandle, field_0, 0x0);
extern "C" void* memset(void*, int, unsigned long);
namespace nn {
namespace fs {
u32 WriteFile(nn::fs::FileHandle, s64, const void*, u64, const nn::fs::WriteOption&);
}
}  // namespace nn

// 0x71005e8960
void Unk_5e8960(void* a0, u64 a1, u32 a2) {
    Unk_5e8960_Self* self = static_cast<Unk_5e8960_Self*>(a0);
    s64 v0 = self->field_a0;
    s64 v1;
    s64 v2;
    switch (a2) {
        case 0: {
            v1 = a1;
            self->field_a0 = v1;
            v2 = v1;
            break;
        }
        case 1: {
            v1 = v0 + a1;
            self->field_a0 = v1;
            v2 = v1;
            break;
        }
        case 2: {
            v1 = self->field_98 + a1;
            self->field_a0 = v1;
            v2 = v1;
            break;
        }
        default: {
            v2 = v0;
            break;
        }
    }
    u8 v3 = self->field_a8;
    s64 v4 = self->field_98;
    if (v3 != 0) {
        if (v2 <= v4) {
            return;
        }
        Unk_5e8960_Self_8* p0 = self->field_8;
        void* r0 = p0->vf2(v2 - v4, 8);
        memset(r0, 0, v2 - v4);
        self->field_a0 = v0;
        Unk_5e8960_Local38 l0;
        l0.field_0 = 0;
        if (nn::fs::WriteFile(nn::fs::FileHandle{self->field_90}, v0, static_cast<const void*>(r0),
                              v2 - v4, *reinterpret_cast<nn::fs::WriteOption*>(&l0)) == 0) {
            s64 v5 = self->field_a0 + (v2 - v4);
            if (self->field_a8 != 0) {
                self->field_a0 = v5;
                if (v5 > self->field_98) {
                    self->field_98 = v5;
                }
            } else {
                s64 v6 = self->field_98;
                self->field_a0 = v6 < v5 ? v6 : v5;
            }
        }
        if (r0 == nullptr) {
            return;
        }
        p0->vf3(r0, v2 - v4, 8);
        return;
    }
    s64 v7 = v2 & ~(v2 >> 0x3f);
    self->field_a0 = v4 < v7 ? v4 : v7;
}
