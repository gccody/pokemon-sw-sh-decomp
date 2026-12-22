// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Allocator;
struct Unk_7c20_Interface;
namespace nn {
namespace fs {
struct FileHandle;
}
}  // namespace nn
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_24ba100_Data_0_8;
struct Unk_236d838 {
    virtual void vf0();
    Unk_24ba100_Data_0_8* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u8 field_48[0x8];
};
PKMN_OFFSET_ASSERT(Unk_236d838, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_236d838, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_236d838, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_236d838, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_236d838, field_48, 0x48);
struct Unk_24ba100_Data_0_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_5df9a0_Self {
    u64 _0[0x1d];
    void* field_e8;
};
PKMN_OFFSET_ASSERT(Unk_5df9a0_Self, field_e8, 0xe8);
struct Unk_5e6040_Self {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_5e6040_Self, field_10, 0x10);
struct nn::fs::FileHandle {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(nn::fs::FileHandle, field_0, 0x0);
struct Unk_5e60a0_Self {
    s64 field_0;
    s64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_5e60a0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5e60a0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5e60a0_Self, field_10, 0x10);
void Unk_5cf9c0(Unk_7c20_Interface*);
extern Unk_236d838* Unk_24ba100;
namespace nn {
namespace fs {
u64 OpenFile(nn::fs::FileHandle*, const char*, s32);
}
}  // namespace nn
namespace nn {
namespace fs {
u64 GetFileSize(s64*, nn::fs::FileHandle);
}
}  // namespace nn
namespace nn {
namespace fs {
u64 ReadFile(nn::fs::FileHandle, s64, void*, u64);
}
}  // namespace nn

// 0x71005df9a0
void Unk_5df9a0(void* a0) {
    Unk_5df9a0_Self* self = static_cast<Unk_5df9a0_Self*>(a0);
    Unk_236d838* r0 =
        Unk_New().Create<Unk_236d838>(static_cast<Unk_239a418_Allocator*>(self->field_e8));
    Unk_236d838* p0 = Unk_24ba100;
    Unk_24ba100 = r0;
    if (p0 != nullptr) {
        Unk_24ba100_Data_0_8* p1 = p0->field_8;
        u64 v0 = p0->field_10;
        u64 v1 = p0->field_18;
        u64 v2 = p0->field_20;
        p0->vf0();
        p1->vf3(v0, v1, v2);
    }
    Unk_236d838* p2 = Unk_24ba100;
    Unk_5cf9c0(static_cast<Unk_7c20_Interface*>(p2 == nullptr ? nullptr
                                                              : static_cast<void*>(p2->field_48)));
}

// 0x71005e6040
u64 Unk_5e6040(void* a0, void* a1, u32) {
    Unk_5e6040_Self* self = static_cast<Unk_5e6040_Self*>(a0);
    u64 r0 = nn::fs::OpenFile(reinterpret_cast<nn::fs::FileHandle*>(&self->field_10),
                              static_cast<const char*>(a1), 1);
    if (static_cast<u32>(r0) != 0) {
        return r0 & 0xffffffff;
    }
    return nn::fs::GetFileSize(reinterpret_cast<s64*>(self), nn::fs::FileHandle{self->field_10}) &
           0xffffffff;
}

// 0x71005e60a0
u64 Unk_5e60a0(void* a0, u64 a1, u64 a2) {
    Unk_5e60a0_Self* self = static_cast<Unk_5e60a0_Self*>(a0);
    u64 r0 = nn::fs::ReadFile(nn::fs::FileHandle{self->field_10}, self->field_8,
                              reinterpret_cast<void*>(a1), a2);
    if (static_cast<u32>(r0) != 0) {
        return r0 & 0xffffffff;
    }
    s64 v0 = self->field_0;
    u64 v1 = self->field_8 + a2;
    self->field_8 = v0 < static_cast<s64>(v1) ? v0 : v1;
    return r0 & 0xffffffff;
}
