// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_10754f0_Arg2 {
    u8 field_0;
    u8 field_1;
};
PKMN_OFFSET_ASSERT(Unk_10754f0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10754f0_Arg2, field_1, 0x1);

// 0x71010754f0
bool Unk_10754f0(void* a0, void* a1, void* a2) {
    u64* p1_ = static_cast<u64*>(a1);
    Unk_10754f0_Arg2* p2_ = static_cast<Unk_10754f0_Arg2*>(a2);
    u16 v0 = *reinterpret_cast<u16*>(p2_);
    if (v0 != 0 && static_cast<u16>(v0 - 1) > 0x379) {
        return false;
    }
    u32 v1;
    u32 v2;
    if (!(v0 & 1)) {
        v1 = v0;
        v2 = static_cast<u8>(v0);
    } else {
        u64 v3 = *p1_;
        u64 v4 = v3 >> 3;
        static_cast<u8*>(a0)[v4] |= 1 << (static_cast<u32>(v3) & 7);
        u8 v5 = p2_->field_0;
        v1 = v5;
        v2 = v5;
    }
    u32 v9;
    if (v2 & 2) {
        u64 v6 = *p1_;
        u64 v7 = v6 + 1 >> 3;
        static_cast<u8*>(a0)[v7] |= 1 << (static_cast<u32>(v6 + 1) & 7);
        u8 v8 = p2_->field_0;
        v9 = v8;
    } else {
        v9 = v1;
    }
    u32 v10;
    if (!(v9 & 4)) {
        v10 = v9;
    } else {
        u64 v11 = *p1_;
        u64 v12 = v11 + 2 >> 3;
        static_cast<u8*>(a0)[v12] |= 1 << (static_cast<u32>(v11 + 2) & 7);
        u8 v13 = p2_->field_0;
        v10 = v13;
    }
    u32 v14;
    if (!(v10 & 8)) {
        v14 = v10;
    } else {
        u64 v15 = *p1_;
        u64 v16 = v15 + 3 >> 3;
        static_cast<u8*>(a0)[v16] |= 1 << (static_cast<u32>(v15 + 3) & 7);
        u8 v17 = p2_->field_0;
        v14 = v17;
    }
    u32 v18;
    if (!(v14 & 0x10)) {
        v18 = v14;
    } else {
        u64 v19 = *p1_;
        u64 v20 = v19 + 4 >> 3;
        static_cast<u8*>(a0)[v20] |= 1 << (static_cast<u32>(v19 + 4) & 7);
        u8 v21 = p2_->field_0;
        v18 = v21;
    }
    u64 v22;
    if (!(v18 & 0x20)) {
        v22 = v18;
    } else {
        u64 v23 = *p1_;
        u64 v24 = v23 + 5 >> 3;
        static_cast<u8*>(a0)[v24] |= 1 << (static_cast<u32>(v23 + 5) & 7);
        u8 v25 = p2_->field_0;
        v22 = v25;
    }
    u32 v26;
    if (!(v22 & 0x40)) {
        v26 = v22;
    } else {
        u64 v27 = *p1_;
        u64 v28 = v27 + 6 >> 3;
        static_cast<u8*>(a0)[v28] |= 1 << (static_cast<u32>(v27 + 6) & 7);
        u8 v29 = p2_->field_0;
        v26 = v29;
    }
    if (static_cast<s8>(v26) < 0) {
        u64 v30 = *p1_ + 7 >> 3;
        static_cast<u8*>(a0)[v30] |= 1 << (static_cast<u32>(*p1_ + 7) & 7);
        u64 v31 = *p1_;
    }
    if (p2_->field_1 & 1) {
        u64 v32 = *p1_;
        u64 v33 = v32 + 8 >> 3;
        static_cast<u8*>(a0)[v33] |= 1 << (static_cast<u32>(v32 + 8) & 7);
    }
    if (!(p2_->field_1 & 2)) {
        return true;
    }
    u64 v34 = *p1_;
    static_cast<u8*>(a0)[v34 + 9 >> 3] =
        static_cast<u8*>(a0)[v34 + 9 >> 3] | 1 << (static_cast<u32>(v34 + 9) & 7);
    return true;
}
