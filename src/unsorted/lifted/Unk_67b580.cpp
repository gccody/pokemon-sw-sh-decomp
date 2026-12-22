// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1794730;
struct Unk_686fa0;
struct Unk_6870d0;
struct Unk_687290;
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
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_67b580_Arg1 {
    u64 _0[0x3];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_67b580_Arg1, field_18, 0x18);
struct Unk_67b580_Arg4 {
    u32 field_0;
    u8 _4[0x8];
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_67b580_Arg4, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_67b580_Arg4, field_c, 0xc);
struct nn::fs::FileHandle {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(nn::fs::FileHandle, field_0, 0x0);
struct Unk_67b5d0_Arg1 {
    u64 _0[0x3];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_67b5d0_Arg1, field_18, 0x18);
struct Unk_67b5d0_Arg4 {
    u32 field_0;
    u8 _4[0x8];
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_67b5d0_Arg4, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_67b5d0_Arg4, field_c, 0xc);
struct Unk_67b620_Local18 {
    u32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_67b620_Local18, field_0, 0x0);
struct Unk_67b620_Arg1 {
    u64 _0[0x3];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_67b620_Arg1, field_18, 0x18);
struct Unk_67b620_Arg4 {
    u32 field_0;
    u8 _4[0x8];
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_67b620_Arg4, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_67b620_Arg4, field_c, 0xc);
struct Unk_67b670_Local18 {
    u32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_67b670_Local18, field_0, 0x0);
struct Unk_67b670_Arg1 {
    u64 _0[0x3];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_67b670_Arg1, field_18, 0x18);
struct Unk_67b670_Arg4 {
    u32 field_0;
    u8 _4[0x8];
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_67b670_Arg4, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_67b670_Arg4, field_c, 0xc);
struct Unk_67b6c0_Arg1 {
    u64 _0[0x2];
    u32 field_10;
    u8 _14[0x4];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_67b6c0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_67b6c0_Arg1, field_18, 0x18);
struct Unk_67b700_Arg1 {
    u64 _0[0x2];
    u32 field_10;
    u8 _14[0x4];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_67b700_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_67b700_Arg1, field_18, 0x18);
struct Unk_687290_Result {
    u64 _0[0x4];
    u32 field_20;
};
PKMN_OFFSET_ASSERT(Unk_687290_Result, field_20, 0x20);
struct Unk_6859b0_Self {
    u64 _0[0x51];
    void* field_288;
    u8 _290[0x18];
    u32 field_2a8;
};
PKMN_OFFSET_ASSERT(Unk_6859b0_Self, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_6859b0_Self, field_2a8, 0x2a8);
namespace nn {
namespace fs {
u32 ReadFile(nn::fs::FileHandle, s64, void*, u64);
}
}  // namespace nn
namespace nn {
namespace fs {
u32 WriteFile(nn::fs::FileHandle, s64, const void*, u64, const nn::fs::WriteOption&);
}
}  // namespace nn
namespace nn {
namespace fs {
void FlushFile(nn::fs::FileHandle);
}
}  // namespace nn
namespace nn {
namespace fs {
void CloseFile(nn::fs::FileHandle);
}
}  // namespace nn
bool Unk_686fa0_getField0(const Unk_686fa0*);
void Unk_6870d0_call(Unk_6870d0*, bool);
void Unk_1794730_get(const Unk_1794730*);
Unk_687290_Result* Unk_687290_getField8(const Unk_687290*);

// 0x710067b580
u32 Unk_67b580(void*, void* a1, u64, u64 a3, void* a4) {
    Unk_67b580_Arg1* p1_ = static_cast<Unk_67b580_Arg1*>(a1);
    Unk_67b580_Arg4* p4_ = static_cast<Unk_67b580_Arg4*>(a4);
    u32 v0 = p4_->field_0;
    u32 v1 = p4_->field_c;
    return nn::fs::ReadFile(nn::fs::FileHandle{p1_->field_18}, static_cast<u64>(v0),
                            reinterpret_cast<void*>(a3), static_cast<u64>(v1)) != 0 ||
                   static_cast<u64>(v1) == 0
               ? 2
               : 1;
}

// 0x710067b5d0
u32 Unk_67b5d0(void*, void* a1, u64, u64 a3, void* a4) {
    Unk_67b5d0_Arg1* p1_ = static_cast<Unk_67b5d0_Arg1*>(a1);
    Unk_67b5d0_Arg4* p4_ = static_cast<Unk_67b5d0_Arg4*>(a4);
    u32 v0 = p4_->field_0;
    u32 v1 = p4_->field_c;
    return nn::fs::ReadFile(nn::fs::FileHandle{p1_->field_18}, static_cast<u64>(v0),
                            reinterpret_cast<void*>(a3), static_cast<u64>(v1)) != 0 ||
                   static_cast<u64>(v1) == 0
               ? 2
               : 1;
}

// 0x710067b620
u32 Unk_67b620(void*, void* a1, u64, u64 a3, void* a4) {
    Unk_67b620_Arg1* p1_ = static_cast<Unk_67b620_Arg1*>(a1);
    Unk_67b620_Arg4* p4_ = static_cast<Unk_67b620_Arg4*>(a4);
    u32 v0 = p4_->field_0;
    u32 v1 = p4_->field_c;
    u64 v2 = p1_->field_18;
    Unk_67b620_Local18 l0;
    l0.field_0 = 0;
    return nn::fs::WriteFile(nn::fs::FileHandle{v2}, static_cast<u64>(v0),
                             reinterpret_cast<const void*>(a3), static_cast<u64>(v1),
                             *reinterpret_cast<nn::fs::WriteOption*>(&l0)) != 0
               ? 2
               : 1;
}

// 0x710067b670
u32 Unk_67b670(void*, void* a1, u64, u64 a3, void* a4) {
    Unk_67b670_Arg1* p1_ = static_cast<Unk_67b670_Arg1*>(a1);
    Unk_67b670_Arg4* p4_ = static_cast<Unk_67b670_Arg4*>(a4);
    u32 v0 = p4_->field_0;
    u32 v1 = p4_->field_c;
    u64 v2 = p1_->field_18;
    Unk_67b670_Local18 l0;
    l0.field_0 = 0;
    return nn::fs::WriteFile(nn::fs::FileHandle{v2}, static_cast<u64>(v0),
                             reinterpret_cast<const void*>(a3), static_cast<u64>(v1),
                             *reinterpret_cast<nn::fs::WriteOption*>(&l0)) != 0
               ? 2
               : 1;
}

// 0x710067b6c0
bool Unk_67b6c0(u64, void* a1) {
    Unk_67b6c0_Arg1* p1_ = static_cast<Unk_67b6c0_Arg1*>(a1);
    u32 v0 = p1_->field_10;
    u64 v1 = p1_->field_18;
    if (v0 - 1 <= 1) {
        nn::fs::FlushFile(nn::fs::FileHandle{v1});
    }
    nn::fs::CloseFile(nn::fs::FileHandle{v1});
    return true;
}

// 0x710067b700
bool Unk_67b700(void*, void* a1) {
    Unk_67b700_Arg1* p1_ = static_cast<Unk_67b700_Arg1*>(a1);
    u32 v0 = p1_->field_10;
    u64 v1 = p1_->field_18;
    if (v0 - 1 <= 1) {
        nn::fs::FlushFile(nn::fs::FileHandle{v1});
    }
    nn::fs::CloseFile(nn::fs::FileHandle{v1});
    return true;
}

// 0x71006859b0
void Unk_6859b0(void* a0, u32 a1) {
    Unk_6859b0_Self* self = static_cast<Unk_6859b0_Self*>(a0);
    if (self->field_2a8 <= a1) {
        return;
    }
    if (!Unk_686fa0_getField0(reinterpret_cast<const Unk_686fa0*>(
            static_cast<Unk_Stride<0x40>*>(self->field_288) + a1))) {
        return;
    }
    Unk_6870d0_call(
        reinterpret_cast<Unk_6870d0*>(static_cast<Unk_Stride<0x40>*>(self->field_288) + a1), false);
    if (self->field_2a8 <= a1) {
        return;
    }
    if (!Unk_686fa0_getField0(reinterpret_cast<const Unk_686fa0*>(
            static_cast<Unk_Stride<0x40>*>(self->field_288) + a1))) {
        return;
    }
    u64 v0 = static_cast<u64>(a1) << 6;
    Unk_1794730_get(reinterpret_cast<const Unk_1794730*>(Unk_687290_getField8(
        reinterpret_cast<const Unk_687290*>(static_cast<u8*>(self->field_288) + v0))));
    Unk_687290_getField8(
        reinterpret_cast<const Unk_687290*>(static_cast<u8*>(self->field_288) + v0))
        ->field_20 = 0;
}
