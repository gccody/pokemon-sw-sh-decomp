// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1072b20_Arg2 {
    u8 field_0;
    u8 field_1;
};
PKMN_OFFSET_ASSERT(Unk_1072b20_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1072b20_Arg2, field_1, 0x1);
struct Unk_1072d10_Arg2 {
    u8 field_0;
    u8 field_1;
};
PKMN_OFFSET_ASSERT(Unk_1072d10_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1072d10_Arg2, field_1, 0x1);
struct Unk_1072f00_Arg2 {
    u8 field_0;
    u8 field_1;
};
PKMN_OFFSET_ASSERT(Unk_1072f00_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1072f00_Arg2, field_1, 0x1);
struct Unk_10730f0_Arg2 {
    u8 field_0;
    u8 field_1;
};
PKMN_OFFSET_ASSERT(Unk_10730f0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10730f0_Arg2, field_1, 0x1);
struct Unk_10732e0_Arg2 {
    u8 field_0;
    u8 field_1;
};
PKMN_OFFSET_ASSERT(Unk_10732e0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10732e0_Arg2, field_1, 0x1);
struct Unk_10734d0_Arg2 {
    u8 field_0;
    u8 field_1;
};
PKMN_OFFSET_ASSERT(Unk_10734d0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10734d0_Arg2, field_1, 0x1);
struct Unk_10736c0_Arg2 {
    u8 field_0;
    u8 field_1;
};
PKMN_OFFSET_ASSERT(Unk_10736c0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10736c0_Arg2, field_1, 0x1);
struct Unk_10738b0_Arg2 {
    u8 field_0;
    u8 field_1;
};
PKMN_OFFSET_ASSERT(Unk_10738b0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10738b0_Arg2, field_1, 0x1);
struct Unk_1073aa0_Arg2 {
    u8 field_0;
    u8 field_1;
};
PKMN_OFFSET_ASSERT(Unk_1073aa0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1073aa0_Arg2, field_1, 0x1);
struct Unk_1073c90_Arg2 {
    u8 field_0;
    u8 field_1;
};
PKMN_OFFSET_ASSERT(Unk_1073c90_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1073c90_Arg2, field_1, 0x1);
struct Unk_1073e80_Arg2 {
    u8 field_0;
    u8 field_1;
};
PKMN_OFFSET_ASSERT(Unk_1073e80_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1073e80_Arg2, field_1, 0x1);
struct Unk_1074070_Arg2 {
    u8 field_0;
    u8 field_1;
};
PKMN_OFFSET_ASSERT(Unk_1074070_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1074070_Arg2, field_1, 0x1);
struct Unk_1074260_Arg2 {
    u8 field_0;
    u8 field_1;
};
PKMN_OFFSET_ASSERT(Unk_1074260_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1074260_Arg2, field_1, 0x1);
struct Unk_1074450_Arg2 {
    u8 field_0;
    u8 field_1;
};
PKMN_OFFSET_ASSERT(Unk_1074450_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1074450_Arg2, field_1, 0x1);
struct Unk_1074640_Arg2 {
    u8 field_0;
    u8 field_1;
};
PKMN_OFFSET_ASSERT(Unk_1074640_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1074640_Arg2, field_1, 0x1);
struct Unk_1074830_Arg2 {
    u8 field_0;
    u8 field_1;
};
PKMN_OFFSET_ASSERT(Unk_1074830_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1074830_Arg2, field_1, 0x1);
struct Unk_1074a20_Arg2 {
    u8 field_0;
    u8 field_1;
};
PKMN_OFFSET_ASSERT(Unk_1074a20_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1074a20_Arg2, field_1, 0x1);

// 0x7101072b20
bool Unk_1072b20(void* a0, void* a1, void* a2) {
    u64* p1_ = static_cast<u64*>(a1);
    Unk_1072b20_Arg2* p2_ = static_cast<Unk_1072b20_Arg2*>(a2);
    if (p2_->field_0 & 1) {
        u64 v0 = *p1_;
        u64 v1 = v0 >> 3;
        static_cast<u8*>(a0)[v1] |= 1 << (static_cast<u32>(v0) & 7);
    }
    u8 v2 = p2_->field_0;
    u32 v3;
    if (!(v2 & 2)) {
        v3 = v2;
    } else {
        u64 v4 = *p1_;
        u64 v5 = v4 + 1 >> 3;
        static_cast<u8*>(a0)[v5] |= 1 << (static_cast<u32>(v4 + 1) & 7);
        u8 v6 = p2_->field_0;
        v3 = v6;
    }
    u32 v7;
    if (!(v3 & 4)) {
        v7 = v3;
    } else {
        u64 v8 = *p1_;
        u64 v9 = v8 + 2 >> 3;
        static_cast<u8*>(a0)[v9] |= 1 << (static_cast<u32>(v8 + 2) & 7);
        u8 v10 = p2_->field_0;
        v7 = v10;
    }
    u32 v11;
    if (!(v7 & 8)) {
        v11 = v7;
    } else {
        u64 v12 = *p1_;
        u64 v13 = v12 + 3 >> 3;
        static_cast<u8*>(a0)[v13] |= 1 << (static_cast<u32>(v12 + 3) & 7);
        u8 v14 = p2_->field_0;
        v11 = v14;
    }
    u32 v15;
    if (!(v11 & 0x10)) {
        v15 = v11;
    } else {
        u64 v16 = *p1_;
        u64 v17 = v16 + 4 >> 3;
        static_cast<u8*>(a0)[v17] |= 1 << (static_cast<u32>(v16 + 4) & 7);
        u8 v18 = p2_->field_0;
        v15 = v18;
    }
    u32 v19;
    if (!(v15 & 0x20)) {
        v19 = v15;
    } else {
        u64 v20 = *p1_;
        u64 v21 = v20 + 5 >> 3;
        static_cast<u8*>(a0)[v21] |= 1 << (static_cast<u32>(v20 + 5) & 7);
        u8 v22 = p2_->field_0;
        v19 = v22;
    }
    u32 v23;
    if (!(v19 & 0x40)) {
        v23 = v19;
    } else {
        u64 v24 = *p1_;
        u64 v25 = v24 + 6 >> 3;
        static_cast<u8*>(a0)[v25] |= 1 << (static_cast<u32>(v24 + 6) & 7);
        u8 v26 = p2_->field_0;
        v23 = v26;
    }
    if (v23 & 0x80) {
        u64 v27 = *p1_;
        u64 v28 = v27 + 7 >> 3;
        static_cast<u8*>(a0)[v28] |= 1 << (static_cast<u32>(v27 + 7) & 7);
    }
    if (p2_->field_1 & 1) {
        u64 v29 = *p1_;
        u64 v30 = v29 + 8 >> 3;
        static_cast<u8*>(a0)[v30] |= 1 << (static_cast<u32>(v29 + 8) & 7);
    }
    if (!(p2_->field_1 & 2)) {
        return true;
    }
    u64 v31 = *p1_;
    u64 v32 = v31 + 9 >> 3;
    static_cast<u8*>(a0)[v32] |= 1 << (static_cast<u32>(v31 + 9) & 7);
    return true;
}

// 0x7101072d10
bool Unk_1072d10(void* a0, void* a1, void* a2) {
    u64* p1_ = static_cast<u64*>(a1);
    Unk_1072d10_Arg2* p2_ = static_cast<Unk_1072d10_Arg2*>(a2);
    if (p2_->field_0 & 1) {
        u64 v0 = *p1_;
        u64 v1 = v0 >> 3;
        static_cast<u8*>(a0)[v1] |= 1 << (static_cast<u32>(v0) & 7);
    }
    u8 v2 = p2_->field_0;
    u32 v3;
    if (!(v2 & 2)) {
        v3 = v2;
    } else {
        u64 v4 = *p1_;
        u64 v5 = v4 + 1 >> 3;
        static_cast<u8*>(a0)[v5] |= 1 << (static_cast<u32>(v4 + 1) & 7);
        u8 v6 = p2_->field_0;
        v3 = v6;
    }
    u32 v7;
    if (!(v3 & 4)) {
        v7 = v3;
    } else {
        u64 v8 = *p1_;
        u64 v9 = v8 + 2 >> 3;
        static_cast<u8*>(a0)[v9] |= 1 << (static_cast<u32>(v8 + 2) & 7);
        u8 v10 = p2_->field_0;
        v7 = v10;
    }
    u32 v11;
    if (!(v7 & 8)) {
        v11 = v7;
    } else {
        u64 v12 = *p1_;
        u64 v13 = v12 + 3 >> 3;
        static_cast<u8*>(a0)[v13] |= 1 << (static_cast<u32>(v12 + 3) & 7);
        u8 v14 = p2_->field_0;
        v11 = v14;
    }
    u32 v15;
    if (!(v11 & 0x10)) {
        v15 = v11;
    } else {
        u64 v16 = *p1_;
        u64 v17 = v16 + 4 >> 3;
        static_cast<u8*>(a0)[v17] |= 1 << (static_cast<u32>(v16 + 4) & 7);
        u8 v18 = p2_->field_0;
        v15 = v18;
    }
    u32 v19;
    if (!(v15 & 0x20)) {
        v19 = v15;
    } else {
        u64 v20 = *p1_;
        u64 v21 = v20 + 5 >> 3;
        static_cast<u8*>(a0)[v21] |= 1 << (static_cast<u32>(v20 + 5) & 7);
        u8 v22 = p2_->field_0;
        v19 = v22;
    }
    u32 v23;
    if (!(v19 & 0x40)) {
        v23 = v19;
    } else {
        u64 v24 = *p1_;
        u64 v25 = v24 + 6 >> 3;
        static_cast<u8*>(a0)[v25] |= 1 << (static_cast<u32>(v24 + 6) & 7);
        u8 v26 = p2_->field_0;
        v23 = v26;
    }
    if (v23 & 0x80) {
        u64 v27 = *p1_;
        u64 v28 = v27 + 7 >> 3;
        static_cast<u8*>(a0)[v28] |= 1 << (static_cast<u32>(v27 + 7) & 7);
    }
    if (p2_->field_1 & 1) {
        u64 v29 = *p1_;
        u64 v30 = v29 + 8 >> 3;
        static_cast<u8*>(a0)[v30] |= 1 << (static_cast<u32>(v29 + 8) & 7);
    }
    if (!(p2_->field_1 & 2)) {
        return true;
    }
    u64 v31 = *p1_;
    u64 v32 = v31 + 9 >> 3;
    static_cast<u8*>(a0)[v32] |= 1 << (static_cast<u32>(v31 + 9) & 7);
    return true;
}

// 0x7101072f00
bool Unk_1072f00(void* a0, void* a1, void* a2) {
    u64* p1_ = static_cast<u64*>(a1);
    Unk_1072f00_Arg2* p2_ = static_cast<Unk_1072f00_Arg2*>(a2);
    if (p2_->field_0 & 1) {
        u64 v0 = *p1_;
        u64 v1 = v0 >> 3;
        static_cast<u8*>(a0)[v1] |= 1 << (static_cast<u32>(v0) & 7);
    }
    u8 v2 = p2_->field_0;
    u32 v3;
    if (!(v2 & 2)) {
        v3 = v2;
    } else {
        u64 v4 = *p1_;
        u64 v5 = v4 + 1 >> 3;
        static_cast<u8*>(a0)[v5] |= 1 << (static_cast<u32>(v4 + 1) & 7);
        u8 v6 = p2_->field_0;
        v3 = v6;
    }
    u32 v7;
    if (!(v3 & 4)) {
        v7 = v3;
    } else {
        u64 v8 = *p1_;
        u64 v9 = v8 + 2 >> 3;
        static_cast<u8*>(a0)[v9] |= 1 << (static_cast<u32>(v8 + 2) & 7);
        u8 v10 = p2_->field_0;
        v7 = v10;
    }
    u32 v11;
    if (!(v7 & 8)) {
        v11 = v7;
    } else {
        u64 v12 = *p1_;
        u64 v13 = v12 + 3 >> 3;
        static_cast<u8*>(a0)[v13] |= 1 << (static_cast<u32>(v12 + 3) & 7);
        u8 v14 = p2_->field_0;
        v11 = v14;
    }
    u32 v15;
    if (!(v11 & 0x10)) {
        v15 = v11;
    } else {
        u64 v16 = *p1_;
        u64 v17 = v16 + 4 >> 3;
        static_cast<u8*>(a0)[v17] |= 1 << (static_cast<u32>(v16 + 4) & 7);
        u8 v18 = p2_->field_0;
        v15 = v18;
    }
    u32 v19;
    if (!(v15 & 0x20)) {
        v19 = v15;
    } else {
        u64 v20 = *p1_;
        u64 v21 = v20 + 5 >> 3;
        static_cast<u8*>(a0)[v21] |= 1 << (static_cast<u32>(v20 + 5) & 7);
        u8 v22 = p2_->field_0;
        v19 = v22;
    }
    u32 v23;
    if (!(v19 & 0x40)) {
        v23 = v19;
    } else {
        u64 v24 = *p1_;
        u64 v25 = v24 + 6 >> 3;
        static_cast<u8*>(a0)[v25] |= 1 << (static_cast<u32>(v24 + 6) & 7);
        u8 v26 = p2_->field_0;
        v23 = v26;
    }
    if (v23 & 0x80) {
        u64 v27 = *p1_;
        u64 v28 = v27 + 7 >> 3;
        static_cast<u8*>(a0)[v28] |= 1 << (static_cast<u32>(v27 + 7) & 7);
    }
    if (p2_->field_1 & 1) {
        u64 v29 = *p1_;
        u64 v30 = v29 + 8 >> 3;
        static_cast<u8*>(a0)[v30] |= 1 << (static_cast<u32>(v29 + 8) & 7);
    }
    if (!(p2_->field_1 & 2)) {
        return true;
    }
    u64 v31 = *p1_;
    u64 v32 = v31 + 9 >> 3;
    static_cast<u8*>(a0)[v32] |= 1 << (static_cast<u32>(v31 + 9) & 7);
    return true;
}

// 0x71010730f0
bool Unk_10730f0(void* a0, void* a1, void* a2) {
    u64* p1_ = static_cast<u64*>(a1);
    Unk_10730f0_Arg2* p2_ = static_cast<Unk_10730f0_Arg2*>(a2);
    if (p2_->field_0 & 1) {
        u64 v0 = *p1_;
        u64 v1 = v0 >> 3;
        static_cast<u8*>(a0)[v1] |= 1 << (static_cast<u32>(v0) & 7);
    }
    u8 v2 = p2_->field_0;
    u32 v3;
    if (!(v2 & 2)) {
        v3 = v2;
    } else {
        u64 v4 = *p1_;
        u64 v5 = v4 + 1 >> 3;
        static_cast<u8*>(a0)[v5] |= 1 << (static_cast<u32>(v4 + 1) & 7);
        u8 v6 = p2_->field_0;
        v3 = v6;
    }
    u32 v7;
    if (!(v3 & 4)) {
        v7 = v3;
    } else {
        u64 v8 = *p1_;
        u64 v9 = v8 + 2 >> 3;
        static_cast<u8*>(a0)[v9] |= 1 << (static_cast<u32>(v8 + 2) & 7);
        u8 v10 = p2_->field_0;
        v7 = v10;
    }
    u32 v11;
    if (!(v7 & 8)) {
        v11 = v7;
    } else {
        u64 v12 = *p1_;
        u64 v13 = v12 + 3 >> 3;
        static_cast<u8*>(a0)[v13] |= 1 << (static_cast<u32>(v12 + 3) & 7);
        u8 v14 = p2_->field_0;
        v11 = v14;
    }
    u32 v15;
    if (!(v11 & 0x10)) {
        v15 = v11;
    } else {
        u64 v16 = *p1_;
        u64 v17 = v16 + 4 >> 3;
        static_cast<u8*>(a0)[v17] |= 1 << (static_cast<u32>(v16 + 4) & 7);
        u8 v18 = p2_->field_0;
        v15 = v18;
    }
    u32 v19;
    if (!(v15 & 0x20)) {
        v19 = v15;
    } else {
        u64 v20 = *p1_;
        u64 v21 = v20 + 5 >> 3;
        static_cast<u8*>(a0)[v21] |= 1 << (static_cast<u32>(v20 + 5) & 7);
        u8 v22 = p2_->field_0;
        v19 = v22;
    }
    u32 v23;
    if (!(v19 & 0x40)) {
        v23 = v19;
    } else {
        u64 v24 = *p1_;
        u64 v25 = v24 + 6 >> 3;
        static_cast<u8*>(a0)[v25] |= 1 << (static_cast<u32>(v24 + 6) & 7);
        u8 v26 = p2_->field_0;
        v23 = v26;
    }
    if (v23 & 0x80) {
        u64 v27 = *p1_;
        u64 v28 = v27 + 7 >> 3;
        static_cast<u8*>(a0)[v28] |= 1 << (static_cast<u32>(v27 + 7) & 7);
    }
    if (p2_->field_1 & 1) {
        u64 v29 = *p1_;
        u64 v30 = v29 + 8 >> 3;
        static_cast<u8*>(a0)[v30] |= 1 << (static_cast<u32>(v29 + 8) & 7);
    }
    if (!(p2_->field_1 & 2)) {
        return true;
    }
    u64 v31 = *p1_;
    u64 v32 = v31 + 9 >> 3;
    static_cast<u8*>(a0)[v32] |= 1 << (static_cast<u32>(v31 + 9) & 7);
    return true;
}

// 0x71010732e0
bool Unk_10732e0(void* a0, void* a1, void* a2) {
    u64* p1_ = static_cast<u64*>(a1);
    Unk_10732e0_Arg2* p2_ = static_cast<Unk_10732e0_Arg2*>(a2);
    if (p2_->field_0 & 1) {
        u64 v0 = *p1_;
        u64 v1 = v0 >> 3;
        static_cast<u8*>(a0)[v1] |= 1 << (static_cast<u32>(v0) & 7);
    }
    u8 v2 = p2_->field_0;
    u32 v3;
    if (!(v2 & 2)) {
        v3 = v2;
    } else {
        u64 v4 = *p1_;
        u64 v5 = v4 + 1 >> 3;
        static_cast<u8*>(a0)[v5] |= 1 << (static_cast<u32>(v4 + 1) & 7);
        u8 v6 = p2_->field_0;
        v3 = v6;
    }
    u32 v7;
    if (!(v3 & 4)) {
        v7 = v3;
    } else {
        u64 v8 = *p1_;
        u64 v9 = v8 + 2 >> 3;
        static_cast<u8*>(a0)[v9] |= 1 << (static_cast<u32>(v8 + 2) & 7);
        u8 v10 = p2_->field_0;
        v7 = v10;
    }
    u32 v11;
    if (!(v7 & 8)) {
        v11 = v7;
    } else {
        u64 v12 = *p1_;
        u64 v13 = v12 + 3 >> 3;
        static_cast<u8*>(a0)[v13] |= 1 << (static_cast<u32>(v12 + 3) & 7);
        u8 v14 = p2_->field_0;
        v11 = v14;
    }
    u32 v15;
    if (!(v11 & 0x10)) {
        v15 = v11;
    } else {
        u64 v16 = *p1_;
        u64 v17 = v16 + 4 >> 3;
        static_cast<u8*>(a0)[v17] |= 1 << (static_cast<u32>(v16 + 4) & 7);
        u8 v18 = p2_->field_0;
        v15 = v18;
    }
    u32 v19;
    if (!(v15 & 0x20)) {
        v19 = v15;
    } else {
        u64 v20 = *p1_;
        u64 v21 = v20 + 5 >> 3;
        static_cast<u8*>(a0)[v21] |= 1 << (static_cast<u32>(v20 + 5) & 7);
        u8 v22 = p2_->field_0;
        v19 = v22;
    }
    u32 v23;
    if (!(v19 & 0x40)) {
        v23 = v19;
    } else {
        u64 v24 = *p1_;
        u64 v25 = v24 + 6 >> 3;
        static_cast<u8*>(a0)[v25] |= 1 << (static_cast<u32>(v24 + 6) & 7);
        u8 v26 = p2_->field_0;
        v23 = v26;
    }
    if (v23 & 0x80) {
        u64 v27 = *p1_;
        u64 v28 = v27 + 7 >> 3;
        static_cast<u8*>(a0)[v28] |= 1 << (static_cast<u32>(v27 + 7) & 7);
    }
    if (p2_->field_1 & 1) {
        u64 v29 = *p1_;
        u64 v30 = v29 + 8 >> 3;
        static_cast<u8*>(a0)[v30] |= 1 << (static_cast<u32>(v29 + 8) & 7);
    }
    if (!(p2_->field_1 & 2)) {
        return true;
    }
    u64 v31 = *p1_;
    u64 v32 = v31 + 9 >> 3;
    static_cast<u8*>(a0)[v32] |= 1 << (static_cast<u32>(v31 + 9) & 7);
    return true;
}

// 0x71010734d0
bool Unk_10734d0(void* a0, void* a1, void* a2) {
    u64* p1_ = static_cast<u64*>(a1);
    Unk_10734d0_Arg2* p2_ = static_cast<Unk_10734d0_Arg2*>(a2);
    if (p2_->field_0 & 1) {
        u64 v0 = *p1_;
        u64 v1 = v0 >> 3;
        static_cast<u8*>(a0)[v1] |= 1 << (static_cast<u32>(v0) & 7);
    }
    u8 v2 = p2_->field_0;
    u32 v3;
    if (!(v2 & 2)) {
        v3 = v2;
    } else {
        u64 v4 = *p1_;
        u64 v5 = v4 + 1 >> 3;
        static_cast<u8*>(a0)[v5] |= 1 << (static_cast<u32>(v4 + 1) & 7);
        u8 v6 = p2_->field_0;
        v3 = v6;
    }
    u32 v7;
    if (!(v3 & 4)) {
        v7 = v3;
    } else {
        u64 v8 = *p1_;
        u64 v9 = v8 + 2 >> 3;
        static_cast<u8*>(a0)[v9] |= 1 << (static_cast<u32>(v8 + 2) & 7);
        u8 v10 = p2_->field_0;
        v7 = v10;
    }
    u32 v11;
    if (!(v7 & 8)) {
        v11 = v7;
    } else {
        u64 v12 = *p1_;
        u64 v13 = v12 + 3 >> 3;
        static_cast<u8*>(a0)[v13] |= 1 << (static_cast<u32>(v12 + 3) & 7);
        u8 v14 = p2_->field_0;
        v11 = v14;
    }
    u32 v15;
    if (!(v11 & 0x10)) {
        v15 = v11;
    } else {
        u64 v16 = *p1_;
        u64 v17 = v16 + 4 >> 3;
        static_cast<u8*>(a0)[v17] |= 1 << (static_cast<u32>(v16 + 4) & 7);
        u8 v18 = p2_->field_0;
        v15 = v18;
    }
    u32 v19;
    if (!(v15 & 0x20)) {
        v19 = v15;
    } else {
        u64 v20 = *p1_;
        u64 v21 = v20 + 5 >> 3;
        static_cast<u8*>(a0)[v21] |= 1 << (static_cast<u32>(v20 + 5) & 7);
        u8 v22 = p2_->field_0;
        v19 = v22;
    }
    u32 v23;
    if (!(v19 & 0x40)) {
        v23 = v19;
    } else {
        u64 v24 = *p1_;
        u64 v25 = v24 + 6 >> 3;
        static_cast<u8*>(a0)[v25] |= 1 << (static_cast<u32>(v24 + 6) & 7);
        u8 v26 = p2_->field_0;
        v23 = v26;
    }
    if (v23 & 0x80) {
        u64 v27 = *p1_;
        u64 v28 = v27 + 7 >> 3;
        static_cast<u8*>(a0)[v28] |= 1 << (static_cast<u32>(v27 + 7) & 7);
    }
    if (p2_->field_1 & 1) {
        u64 v29 = *p1_;
        u64 v30 = v29 + 8 >> 3;
        static_cast<u8*>(a0)[v30] |= 1 << (static_cast<u32>(v29 + 8) & 7);
    }
    if (!(p2_->field_1 & 2)) {
        return true;
    }
    u64 v31 = *p1_;
    u64 v32 = v31 + 9 >> 3;
    static_cast<u8*>(a0)[v32] |= 1 << (static_cast<u32>(v31 + 9) & 7);
    return true;
}

// 0x71010736c0
bool Unk_10736c0(void* a0, void* a1, void* a2) {
    u64* p1_ = static_cast<u64*>(a1);
    Unk_10736c0_Arg2* p2_ = static_cast<Unk_10736c0_Arg2*>(a2);
    if (p2_->field_0 & 1) {
        u64 v0 = *p1_;
        u64 v1 = v0 >> 3;
        static_cast<u8*>(a0)[v1] |= 1 << (static_cast<u32>(v0) & 7);
    }
    u8 v2 = p2_->field_0;
    u32 v3;
    if (!(v2 & 2)) {
        v3 = v2;
    } else {
        u64 v4 = *p1_;
        u64 v5 = v4 + 1 >> 3;
        static_cast<u8*>(a0)[v5] |= 1 << (static_cast<u32>(v4 + 1) & 7);
        u8 v6 = p2_->field_0;
        v3 = v6;
    }
    u32 v7;
    if (!(v3 & 4)) {
        v7 = v3;
    } else {
        u64 v8 = *p1_;
        u64 v9 = v8 + 2 >> 3;
        static_cast<u8*>(a0)[v9] |= 1 << (static_cast<u32>(v8 + 2) & 7);
        u8 v10 = p2_->field_0;
        v7 = v10;
    }
    u32 v11;
    if (!(v7 & 8)) {
        v11 = v7;
    } else {
        u64 v12 = *p1_;
        u64 v13 = v12 + 3 >> 3;
        static_cast<u8*>(a0)[v13] |= 1 << (static_cast<u32>(v12 + 3) & 7);
        u8 v14 = p2_->field_0;
        v11 = v14;
    }
    u32 v15;
    if (!(v11 & 0x10)) {
        v15 = v11;
    } else {
        u64 v16 = *p1_;
        u64 v17 = v16 + 4 >> 3;
        static_cast<u8*>(a0)[v17] |= 1 << (static_cast<u32>(v16 + 4) & 7);
        u8 v18 = p2_->field_0;
        v15 = v18;
    }
    u32 v19;
    if (!(v15 & 0x20)) {
        v19 = v15;
    } else {
        u64 v20 = *p1_;
        u64 v21 = v20 + 5 >> 3;
        static_cast<u8*>(a0)[v21] |= 1 << (static_cast<u32>(v20 + 5) & 7);
        u8 v22 = p2_->field_0;
        v19 = v22;
    }
    u32 v23;
    if (!(v19 & 0x40)) {
        v23 = v19;
    } else {
        u64 v24 = *p1_;
        u64 v25 = v24 + 6 >> 3;
        static_cast<u8*>(a0)[v25] |= 1 << (static_cast<u32>(v24 + 6) & 7);
        u8 v26 = p2_->field_0;
        v23 = v26;
    }
    if (v23 & 0x80) {
        u64 v27 = *p1_;
        u64 v28 = v27 + 7 >> 3;
        static_cast<u8*>(a0)[v28] |= 1 << (static_cast<u32>(v27 + 7) & 7);
    }
    if (p2_->field_1 & 1) {
        u64 v29 = *p1_;
        u64 v30 = v29 + 8 >> 3;
        static_cast<u8*>(a0)[v30] |= 1 << (static_cast<u32>(v29 + 8) & 7);
    }
    if (!(p2_->field_1 & 2)) {
        return true;
    }
    u64 v31 = *p1_;
    u64 v32 = v31 + 9 >> 3;
    static_cast<u8*>(a0)[v32] |= 1 << (static_cast<u32>(v31 + 9) & 7);
    return true;
}

// 0x71010738b0
bool Unk_10738b0(void* a0, void* a1, void* a2) {
    u64* p1_ = static_cast<u64*>(a1);
    Unk_10738b0_Arg2* p2_ = static_cast<Unk_10738b0_Arg2*>(a2);
    if (p2_->field_0 & 1) {
        u64 v0 = *p1_;
        u64 v1 = v0 >> 3;
        static_cast<u8*>(a0)[v1] |= 1 << (static_cast<u32>(v0) & 7);
    }
    u8 v2 = p2_->field_0;
    u32 v3;
    if (!(v2 & 2)) {
        v3 = v2;
    } else {
        u64 v4 = *p1_;
        u64 v5 = v4 + 1 >> 3;
        static_cast<u8*>(a0)[v5] |= 1 << (static_cast<u32>(v4 + 1) & 7);
        u8 v6 = p2_->field_0;
        v3 = v6;
    }
    u32 v7;
    if (!(v3 & 4)) {
        v7 = v3;
    } else {
        u64 v8 = *p1_;
        u64 v9 = v8 + 2 >> 3;
        static_cast<u8*>(a0)[v9] |= 1 << (static_cast<u32>(v8 + 2) & 7);
        u8 v10 = p2_->field_0;
        v7 = v10;
    }
    u32 v11;
    if (!(v7 & 8)) {
        v11 = v7;
    } else {
        u64 v12 = *p1_;
        u64 v13 = v12 + 3 >> 3;
        static_cast<u8*>(a0)[v13] |= 1 << (static_cast<u32>(v12 + 3) & 7);
        u8 v14 = p2_->field_0;
        v11 = v14;
    }
    u32 v15;
    if (!(v11 & 0x10)) {
        v15 = v11;
    } else {
        u64 v16 = *p1_;
        u64 v17 = v16 + 4 >> 3;
        static_cast<u8*>(a0)[v17] |= 1 << (static_cast<u32>(v16 + 4) & 7);
        u8 v18 = p2_->field_0;
        v15 = v18;
    }
    u32 v19;
    if (!(v15 & 0x20)) {
        v19 = v15;
    } else {
        u64 v20 = *p1_;
        u64 v21 = v20 + 5 >> 3;
        static_cast<u8*>(a0)[v21] |= 1 << (static_cast<u32>(v20 + 5) & 7);
        u8 v22 = p2_->field_0;
        v19 = v22;
    }
    u32 v23;
    if (!(v19 & 0x40)) {
        v23 = v19;
    } else {
        u64 v24 = *p1_;
        u64 v25 = v24 + 6 >> 3;
        static_cast<u8*>(a0)[v25] |= 1 << (static_cast<u32>(v24 + 6) & 7);
        u8 v26 = p2_->field_0;
        v23 = v26;
    }
    if (v23 & 0x80) {
        u64 v27 = *p1_;
        u64 v28 = v27 + 7 >> 3;
        static_cast<u8*>(a0)[v28] |= 1 << (static_cast<u32>(v27 + 7) & 7);
    }
    if (p2_->field_1 & 1) {
        u64 v29 = *p1_;
        u64 v30 = v29 + 8 >> 3;
        static_cast<u8*>(a0)[v30] |= 1 << (static_cast<u32>(v29 + 8) & 7);
    }
    if (!(p2_->field_1 & 2)) {
        return true;
    }
    u64 v31 = *p1_;
    u64 v32 = v31 + 9 >> 3;
    static_cast<u8*>(a0)[v32] |= 1 << (static_cast<u32>(v31 + 9) & 7);
    return true;
}

// 0x7101073aa0
bool Unk_1073aa0(void* a0, void* a1, void* a2) {
    u64* p1_ = static_cast<u64*>(a1);
    Unk_1073aa0_Arg2* p2_ = static_cast<Unk_1073aa0_Arg2*>(a2);
    if (p2_->field_0 & 1) {
        u64 v0 = *p1_;
        u64 v1 = v0 >> 3;
        static_cast<u8*>(a0)[v1] |= 1 << (static_cast<u32>(v0) & 7);
    }
    u8 v2 = p2_->field_0;
    u32 v3;
    if (!(v2 & 2)) {
        v3 = v2;
    } else {
        u64 v4 = *p1_;
        u64 v5 = v4 + 1 >> 3;
        static_cast<u8*>(a0)[v5] |= 1 << (static_cast<u32>(v4 + 1) & 7);
        u8 v6 = p2_->field_0;
        v3 = v6;
    }
    u32 v7;
    if (!(v3 & 4)) {
        v7 = v3;
    } else {
        u64 v8 = *p1_;
        u64 v9 = v8 + 2 >> 3;
        static_cast<u8*>(a0)[v9] |= 1 << (static_cast<u32>(v8 + 2) & 7);
        u8 v10 = p2_->field_0;
        v7 = v10;
    }
    u32 v11;
    if (!(v7 & 8)) {
        v11 = v7;
    } else {
        u64 v12 = *p1_;
        u64 v13 = v12 + 3 >> 3;
        static_cast<u8*>(a0)[v13] |= 1 << (static_cast<u32>(v12 + 3) & 7);
        u8 v14 = p2_->field_0;
        v11 = v14;
    }
    u32 v15;
    if (!(v11 & 0x10)) {
        v15 = v11;
    } else {
        u64 v16 = *p1_;
        u64 v17 = v16 + 4 >> 3;
        static_cast<u8*>(a0)[v17] |= 1 << (static_cast<u32>(v16 + 4) & 7);
        u8 v18 = p2_->field_0;
        v15 = v18;
    }
    u32 v19;
    if (!(v15 & 0x20)) {
        v19 = v15;
    } else {
        u64 v20 = *p1_;
        u64 v21 = v20 + 5 >> 3;
        static_cast<u8*>(a0)[v21] |= 1 << (static_cast<u32>(v20 + 5) & 7);
        u8 v22 = p2_->field_0;
        v19 = v22;
    }
    u32 v23;
    if (!(v19 & 0x40)) {
        v23 = v19;
    } else {
        u64 v24 = *p1_;
        u64 v25 = v24 + 6 >> 3;
        static_cast<u8*>(a0)[v25] |= 1 << (static_cast<u32>(v24 + 6) & 7);
        u8 v26 = p2_->field_0;
        v23 = v26;
    }
    if (v23 & 0x80) {
        u64 v27 = *p1_;
        u64 v28 = v27 + 7 >> 3;
        static_cast<u8*>(a0)[v28] |= 1 << (static_cast<u32>(v27 + 7) & 7);
    }
    if (p2_->field_1 & 1) {
        u64 v29 = *p1_;
        u64 v30 = v29 + 8 >> 3;
        static_cast<u8*>(a0)[v30] |= 1 << (static_cast<u32>(v29 + 8) & 7);
    }
    if (!(p2_->field_1 & 2)) {
        return true;
    }
    u64 v31 = *p1_;
    u64 v32 = v31 + 9 >> 3;
    static_cast<u8*>(a0)[v32] |= 1 << (static_cast<u32>(v31 + 9) & 7);
    return true;
}

// 0x7101073c90
bool Unk_1073c90(void* a0, void* a1, void* a2) {
    u64* p1_ = static_cast<u64*>(a1);
    Unk_1073c90_Arg2* p2_ = static_cast<Unk_1073c90_Arg2*>(a2);
    if (p2_->field_0 & 1) {
        u64 v0 = *p1_;
        u64 v1 = v0 >> 3;
        static_cast<u8*>(a0)[v1] |= 1 << (static_cast<u32>(v0) & 7);
    }
    u8 v2 = p2_->field_0;
    u32 v3;
    if (!(v2 & 2)) {
        v3 = v2;
    } else {
        u64 v4 = *p1_;
        u64 v5 = v4 + 1 >> 3;
        static_cast<u8*>(a0)[v5] |= 1 << (static_cast<u32>(v4 + 1) & 7);
        u8 v6 = p2_->field_0;
        v3 = v6;
    }
    u32 v7;
    if (!(v3 & 4)) {
        v7 = v3;
    } else {
        u64 v8 = *p1_;
        u64 v9 = v8 + 2 >> 3;
        static_cast<u8*>(a0)[v9] |= 1 << (static_cast<u32>(v8 + 2) & 7);
        u8 v10 = p2_->field_0;
        v7 = v10;
    }
    u32 v11;
    if (!(v7 & 8)) {
        v11 = v7;
    } else {
        u64 v12 = *p1_;
        u64 v13 = v12 + 3 >> 3;
        static_cast<u8*>(a0)[v13] |= 1 << (static_cast<u32>(v12 + 3) & 7);
        u8 v14 = p2_->field_0;
        v11 = v14;
    }
    u32 v15;
    if (!(v11 & 0x10)) {
        v15 = v11;
    } else {
        u64 v16 = *p1_;
        u64 v17 = v16 + 4 >> 3;
        static_cast<u8*>(a0)[v17] |= 1 << (static_cast<u32>(v16 + 4) & 7);
        u8 v18 = p2_->field_0;
        v15 = v18;
    }
    u32 v19;
    if (!(v15 & 0x20)) {
        v19 = v15;
    } else {
        u64 v20 = *p1_;
        u64 v21 = v20 + 5 >> 3;
        static_cast<u8*>(a0)[v21] |= 1 << (static_cast<u32>(v20 + 5) & 7);
        u8 v22 = p2_->field_0;
        v19 = v22;
    }
    u32 v23;
    if (!(v19 & 0x40)) {
        v23 = v19;
    } else {
        u64 v24 = *p1_;
        u64 v25 = v24 + 6 >> 3;
        static_cast<u8*>(a0)[v25] |= 1 << (static_cast<u32>(v24 + 6) & 7);
        u8 v26 = p2_->field_0;
        v23 = v26;
    }
    if (v23 & 0x80) {
        u64 v27 = *p1_;
        u64 v28 = v27 + 7 >> 3;
        static_cast<u8*>(a0)[v28] |= 1 << (static_cast<u32>(v27 + 7) & 7);
    }
    if (p2_->field_1 & 1) {
        u64 v29 = *p1_;
        u64 v30 = v29 + 8 >> 3;
        static_cast<u8*>(a0)[v30] |= 1 << (static_cast<u32>(v29 + 8) & 7);
    }
    if (!(p2_->field_1 & 2)) {
        return true;
    }
    u64 v31 = *p1_;
    u64 v32 = v31 + 9 >> 3;
    static_cast<u8*>(a0)[v32] |= 1 << (static_cast<u32>(v31 + 9) & 7);
    return true;
}

// 0x7101073e80
bool Unk_1073e80(void* a0, void* a1, void* a2) {
    u64* p1_ = static_cast<u64*>(a1);
    Unk_1073e80_Arg2* p2_ = static_cast<Unk_1073e80_Arg2*>(a2);
    if (p2_->field_0 & 1) {
        u64 v0 = *p1_;
        u64 v1 = v0 >> 3;
        static_cast<u8*>(a0)[v1] |= 1 << (static_cast<u32>(v0) & 7);
    }
    u8 v2 = p2_->field_0;
    u32 v3;
    if (!(v2 & 2)) {
        v3 = v2;
    } else {
        u64 v4 = *p1_;
        u64 v5 = v4 + 1 >> 3;
        static_cast<u8*>(a0)[v5] |= 1 << (static_cast<u32>(v4 + 1) & 7);
        u8 v6 = p2_->field_0;
        v3 = v6;
    }
    u32 v7;
    if (!(v3 & 4)) {
        v7 = v3;
    } else {
        u64 v8 = *p1_;
        u64 v9 = v8 + 2 >> 3;
        static_cast<u8*>(a0)[v9] |= 1 << (static_cast<u32>(v8 + 2) & 7);
        u8 v10 = p2_->field_0;
        v7 = v10;
    }
    u32 v11;
    if (!(v7 & 8)) {
        v11 = v7;
    } else {
        u64 v12 = *p1_;
        u64 v13 = v12 + 3 >> 3;
        static_cast<u8*>(a0)[v13] |= 1 << (static_cast<u32>(v12 + 3) & 7);
        u8 v14 = p2_->field_0;
        v11 = v14;
    }
    u32 v15;
    if (!(v11 & 0x10)) {
        v15 = v11;
    } else {
        u64 v16 = *p1_;
        u64 v17 = v16 + 4 >> 3;
        static_cast<u8*>(a0)[v17] |= 1 << (static_cast<u32>(v16 + 4) & 7);
        u8 v18 = p2_->field_0;
        v15 = v18;
    }
    u32 v19;
    if (!(v15 & 0x20)) {
        v19 = v15;
    } else {
        u64 v20 = *p1_;
        u64 v21 = v20 + 5 >> 3;
        static_cast<u8*>(a0)[v21] |= 1 << (static_cast<u32>(v20 + 5) & 7);
        u8 v22 = p2_->field_0;
        v19 = v22;
    }
    u32 v23;
    if (!(v19 & 0x40)) {
        v23 = v19;
    } else {
        u64 v24 = *p1_;
        u64 v25 = v24 + 6 >> 3;
        static_cast<u8*>(a0)[v25] |= 1 << (static_cast<u32>(v24 + 6) & 7);
        u8 v26 = p2_->field_0;
        v23 = v26;
    }
    if (v23 & 0x80) {
        u64 v27 = *p1_;
        u64 v28 = v27 + 7 >> 3;
        static_cast<u8*>(a0)[v28] |= 1 << (static_cast<u32>(v27 + 7) & 7);
    }
    if (p2_->field_1 & 1) {
        u64 v29 = *p1_;
        u64 v30 = v29 + 8 >> 3;
        static_cast<u8*>(a0)[v30] |= 1 << (static_cast<u32>(v29 + 8) & 7);
    }
    if (!(p2_->field_1 & 2)) {
        return true;
    }
    u64 v31 = *p1_;
    u64 v32 = v31 + 9 >> 3;
    static_cast<u8*>(a0)[v32] |= 1 << (static_cast<u32>(v31 + 9) & 7);
    return true;
}

// 0x7101074070
bool Unk_1074070(void* a0, void* a1, void* a2) {
    u64* p1_ = static_cast<u64*>(a1);
    Unk_1074070_Arg2* p2_ = static_cast<Unk_1074070_Arg2*>(a2);
    if (p2_->field_0 & 1) {
        u64 v0 = *p1_;
        u64 v1 = v0 >> 3;
        static_cast<u8*>(a0)[v1] |= 1 << (static_cast<u32>(v0) & 7);
    }
    u8 v2 = p2_->field_0;
    u32 v3;
    if (!(v2 & 2)) {
        v3 = v2;
    } else {
        u64 v4 = *p1_;
        u64 v5 = v4 + 1 >> 3;
        static_cast<u8*>(a0)[v5] |= 1 << (static_cast<u32>(v4 + 1) & 7);
        u8 v6 = p2_->field_0;
        v3 = v6;
    }
    u32 v7;
    if (!(v3 & 4)) {
        v7 = v3;
    } else {
        u64 v8 = *p1_;
        u64 v9 = v8 + 2 >> 3;
        static_cast<u8*>(a0)[v9] |= 1 << (static_cast<u32>(v8 + 2) & 7);
        u8 v10 = p2_->field_0;
        v7 = v10;
    }
    u32 v11;
    if (!(v7 & 8)) {
        v11 = v7;
    } else {
        u64 v12 = *p1_;
        u64 v13 = v12 + 3 >> 3;
        static_cast<u8*>(a0)[v13] |= 1 << (static_cast<u32>(v12 + 3) & 7);
        u8 v14 = p2_->field_0;
        v11 = v14;
    }
    u32 v15;
    if (!(v11 & 0x10)) {
        v15 = v11;
    } else {
        u64 v16 = *p1_;
        u64 v17 = v16 + 4 >> 3;
        static_cast<u8*>(a0)[v17] |= 1 << (static_cast<u32>(v16 + 4) & 7);
        u8 v18 = p2_->field_0;
        v15 = v18;
    }
    u32 v19;
    if (!(v15 & 0x20)) {
        v19 = v15;
    } else {
        u64 v20 = *p1_;
        u64 v21 = v20 + 5 >> 3;
        static_cast<u8*>(a0)[v21] |= 1 << (static_cast<u32>(v20 + 5) & 7);
        u8 v22 = p2_->field_0;
        v19 = v22;
    }
    u32 v23;
    if (!(v19 & 0x40)) {
        v23 = v19;
    } else {
        u64 v24 = *p1_;
        u64 v25 = v24 + 6 >> 3;
        static_cast<u8*>(a0)[v25] |= 1 << (static_cast<u32>(v24 + 6) & 7);
        u8 v26 = p2_->field_0;
        v23 = v26;
    }
    if (v23 & 0x80) {
        u64 v27 = *p1_;
        u64 v28 = v27 + 7 >> 3;
        static_cast<u8*>(a0)[v28] |= 1 << (static_cast<u32>(v27 + 7) & 7);
    }
    if (p2_->field_1 & 1) {
        u64 v29 = *p1_;
        u64 v30 = v29 + 8 >> 3;
        static_cast<u8*>(a0)[v30] |= 1 << (static_cast<u32>(v29 + 8) & 7);
    }
    if (!(p2_->field_1 & 2)) {
        return true;
    }
    u64 v31 = *p1_;
    u64 v32 = v31 + 9 >> 3;
    static_cast<u8*>(a0)[v32] |= 1 << (static_cast<u32>(v31 + 9) & 7);
    return true;
}

// 0x7101074260
bool Unk_1074260(void* a0, void* a1, void* a2) {
    u64* p1_ = static_cast<u64*>(a1);
    Unk_1074260_Arg2* p2_ = static_cast<Unk_1074260_Arg2*>(a2);
    if (p2_->field_0 & 1) {
        u64 v0 = *p1_;
        u64 v1 = v0 >> 3;
        static_cast<u8*>(a0)[v1] |= 1 << (static_cast<u32>(v0) & 7);
    }
    u8 v2 = p2_->field_0;
    u32 v3;
    if (!(v2 & 2)) {
        v3 = v2;
    } else {
        u64 v4 = *p1_;
        u64 v5 = v4 + 1 >> 3;
        static_cast<u8*>(a0)[v5] |= 1 << (static_cast<u32>(v4 + 1) & 7);
        u8 v6 = p2_->field_0;
        v3 = v6;
    }
    u32 v7;
    if (!(v3 & 4)) {
        v7 = v3;
    } else {
        u64 v8 = *p1_;
        u64 v9 = v8 + 2 >> 3;
        static_cast<u8*>(a0)[v9] |= 1 << (static_cast<u32>(v8 + 2) & 7);
        u8 v10 = p2_->field_0;
        v7 = v10;
    }
    u32 v11;
    if (!(v7 & 8)) {
        v11 = v7;
    } else {
        u64 v12 = *p1_;
        u64 v13 = v12 + 3 >> 3;
        static_cast<u8*>(a0)[v13] |= 1 << (static_cast<u32>(v12 + 3) & 7);
        u8 v14 = p2_->field_0;
        v11 = v14;
    }
    u32 v15;
    if (!(v11 & 0x10)) {
        v15 = v11;
    } else {
        u64 v16 = *p1_;
        u64 v17 = v16 + 4 >> 3;
        static_cast<u8*>(a0)[v17] |= 1 << (static_cast<u32>(v16 + 4) & 7);
        u8 v18 = p2_->field_0;
        v15 = v18;
    }
    u32 v19;
    if (!(v15 & 0x20)) {
        v19 = v15;
    } else {
        u64 v20 = *p1_;
        u64 v21 = v20 + 5 >> 3;
        static_cast<u8*>(a0)[v21] |= 1 << (static_cast<u32>(v20 + 5) & 7);
        u8 v22 = p2_->field_0;
        v19 = v22;
    }
    u32 v23;
    if (!(v19 & 0x40)) {
        v23 = v19;
    } else {
        u64 v24 = *p1_;
        u64 v25 = v24 + 6 >> 3;
        static_cast<u8*>(a0)[v25] |= 1 << (static_cast<u32>(v24 + 6) & 7);
        u8 v26 = p2_->field_0;
        v23 = v26;
    }
    if (v23 & 0x80) {
        u64 v27 = *p1_;
        u64 v28 = v27 + 7 >> 3;
        static_cast<u8*>(a0)[v28] |= 1 << (static_cast<u32>(v27 + 7) & 7);
    }
    if (p2_->field_1 & 1) {
        u64 v29 = *p1_;
        u64 v30 = v29 + 8 >> 3;
        static_cast<u8*>(a0)[v30] |= 1 << (static_cast<u32>(v29 + 8) & 7);
    }
    if (!(p2_->field_1 & 2)) {
        return true;
    }
    u64 v31 = *p1_;
    u64 v32 = v31 + 9 >> 3;
    static_cast<u8*>(a0)[v32] |= 1 << (static_cast<u32>(v31 + 9) & 7);
    return true;
}

// 0x7101074450
bool Unk_1074450(void* a0, void* a1, void* a2) {
    u64* p1_ = static_cast<u64*>(a1);
    Unk_1074450_Arg2* p2_ = static_cast<Unk_1074450_Arg2*>(a2);
    if (p2_->field_0 & 1) {
        u64 v0 = *p1_;
        u64 v1 = v0 >> 3;
        static_cast<u8*>(a0)[v1] |= 1 << (static_cast<u32>(v0) & 7);
    }
    u8 v2 = p2_->field_0;
    u32 v3;
    if (!(v2 & 2)) {
        v3 = v2;
    } else {
        u64 v4 = *p1_;
        u64 v5 = v4 + 1 >> 3;
        static_cast<u8*>(a0)[v5] |= 1 << (static_cast<u32>(v4 + 1) & 7);
        u8 v6 = p2_->field_0;
        v3 = v6;
    }
    u32 v7;
    if (!(v3 & 4)) {
        v7 = v3;
    } else {
        u64 v8 = *p1_;
        u64 v9 = v8 + 2 >> 3;
        static_cast<u8*>(a0)[v9] |= 1 << (static_cast<u32>(v8 + 2) & 7);
        u8 v10 = p2_->field_0;
        v7 = v10;
    }
    u32 v11;
    if (!(v7 & 8)) {
        v11 = v7;
    } else {
        u64 v12 = *p1_;
        u64 v13 = v12 + 3 >> 3;
        static_cast<u8*>(a0)[v13] |= 1 << (static_cast<u32>(v12 + 3) & 7);
        u8 v14 = p2_->field_0;
        v11 = v14;
    }
    u32 v15;
    if (!(v11 & 0x10)) {
        v15 = v11;
    } else {
        u64 v16 = *p1_;
        u64 v17 = v16 + 4 >> 3;
        static_cast<u8*>(a0)[v17] |= 1 << (static_cast<u32>(v16 + 4) & 7);
        u8 v18 = p2_->field_0;
        v15 = v18;
    }
    u32 v19;
    if (!(v15 & 0x20)) {
        v19 = v15;
    } else {
        u64 v20 = *p1_;
        u64 v21 = v20 + 5 >> 3;
        static_cast<u8*>(a0)[v21] |= 1 << (static_cast<u32>(v20 + 5) & 7);
        u8 v22 = p2_->field_0;
        v19 = v22;
    }
    u32 v23;
    if (!(v19 & 0x40)) {
        v23 = v19;
    } else {
        u64 v24 = *p1_;
        u64 v25 = v24 + 6 >> 3;
        static_cast<u8*>(a0)[v25] |= 1 << (static_cast<u32>(v24 + 6) & 7);
        u8 v26 = p2_->field_0;
        v23 = v26;
    }
    if (v23 & 0x80) {
        u64 v27 = *p1_;
        u64 v28 = v27 + 7 >> 3;
        static_cast<u8*>(a0)[v28] |= 1 << (static_cast<u32>(v27 + 7) & 7);
    }
    if (p2_->field_1 & 1) {
        u64 v29 = *p1_;
        u64 v30 = v29 + 8 >> 3;
        static_cast<u8*>(a0)[v30] |= 1 << (static_cast<u32>(v29 + 8) & 7);
    }
    if (!(p2_->field_1 & 2)) {
        return true;
    }
    u64 v31 = *p1_;
    u64 v32 = v31 + 9 >> 3;
    static_cast<u8*>(a0)[v32] |= 1 << (static_cast<u32>(v31 + 9) & 7);
    return true;
}

// 0x7101074640
bool Unk_1074640(void* a0, void* a1, void* a2) {
    u64* p1_ = static_cast<u64*>(a1);
    Unk_1074640_Arg2* p2_ = static_cast<Unk_1074640_Arg2*>(a2);
    if (p2_->field_0 & 1) {
        u64 v0 = *p1_;
        u64 v1 = v0 >> 3;
        static_cast<u8*>(a0)[v1] |= 1 << (static_cast<u32>(v0) & 7);
    }
    u8 v2 = p2_->field_0;
    u32 v3;
    if (!(v2 & 2)) {
        v3 = v2;
    } else {
        u64 v4 = *p1_;
        u64 v5 = v4 + 1 >> 3;
        static_cast<u8*>(a0)[v5] |= 1 << (static_cast<u32>(v4 + 1) & 7);
        u8 v6 = p2_->field_0;
        v3 = v6;
    }
    u32 v7;
    if (!(v3 & 4)) {
        v7 = v3;
    } else {
        u64 v8 = *p1_;
        u64 v9 = v8 + 2 >> 3;
        static_cast<u8*>(a0)[v9] |= 1 << (static_cast<u32>(v8 + 2) & 7);
        u8 v10 = p2_->field_0;
        v7 = v10;
    }
    u32 v11;
    if (!(v7 & 8)) {
        v11 = v7;
    } else {
        u64 v12 = *p1_;
        u64 v13 = v12 + 3 >> 3;
        static_cast<u8*>(a0)[v13] |= 1 << (static_cast<u32>(v12 + 3) & 7);
        u8 v14 = p2_->field_0;
        v11 = v14;
    }
    u32 v15;
    if (!(v11 & 0x10)) {
        v15 = v11;
    } else {
        u64 v16 = *p1_;
        u64 v17 = v16 + 4 >> 3;
        static_cast<u8*>(a0)[v17] |= 1 << (static_cast<u32>(v16 + 4) & 7);
        u8 v18 = p2_->field_0;
        v15 = v18;
    }
    u32 v19;
    if (!(v15 & 0x20)) {
        v19 = v15;
    } else {
        u64 v20 = *p1_;
        u64 v21 = v20 + 5 >> 3;
        static_cast<u8*>(a0)[v21] |= 1 << (static_cast<u32>(v20 + 5) & 7);
        u8 v22 = p2_->field_0;
        v19 = v22;
    }
    u32 v23;
    if (!(v19 & 0x40)) {
        v23 = v19;
    } else {
        u64 v24 = *p1_;
        u64 v25 = v24 + 6 >> 3;
        static_cast<u8*>(a0)[v25] |= 1 << (static_cast<u32>(v24 + 6) & 7);
        u8 v26 = p2_->field_0;
        v23 = v26;
    }
    if (v23 & 0x80) {
        u64 v27 = *p1_;
        u64 v28 = v27 + 7 >> 3;
        static_cast<u8*>(a0)[v28] |= 1 << (static_cast<u32>(v27 + 7) & 7);
    }
    if (p2_->field_1 & 1) {
        u64 v29 = *p1_;
        u64 v30 = v29 + 8 >> 3;
        static_cast<u8*>(a0)[v30] |= 1 << (static_cast<u32>(v29 + 8) & 7);
    }
    if (!(p2_->field_1 & 2)) {
        return true;
    }
    u64 v31 = *p1_;
    u64 v32 = v31 + 9 >> 3;
    static_cast<u8*>(a0)[v32] |= 1 << (static_cast<u32>(v31 + 9) & 7);
    return true;
}

// 0x7101074830
bool Unk_1074830(void* a0, void* a1, void* a2) {
    u64* p1_ = static_cast<u64*>(a1);
    Unk_1074830_Arg2* p2_ = static_cast<Unk_1074830_Arg2*>(a2);
    if (p2_->field_0 & 1) {
        u64 v0 = *p1_;
        u64 v1 = v0 >> 3;
        static_cast<u8*>(a0)[v1] |= 1 << (static_cast<u32>(v0) & 7);
    }
    u8 v2 = p2_->field_0;
    u32 v3;
    if (!(v2 & 2)) {
        v3 = v2;
    } else {
        u64 v4 = *p1_;
        u64 v5 = v4 + 1 >> 3;
        static_cast<u8*>(a0)[v5] |= 1 << (static_cast<u32>(v4 + 1) & 7);
        u8 v6 = p2_->field_0;
        v3 = v6;
    }
    u32 v7;
    if (!(v3 & 4)) {
        v7 = v3;
    } else {
        u64 v8 = *p1_;
        u64 v9 = v8 + 2 >> 3;
        static_cast<u8*>(a0)[v9] |= 1 << (static_cast<u32>(v8 + 2) & 7);
        u8 v10 = p2_->field_0;
        v7 = v10;
    }
    u32 v11;
    if (!(v7 & 8)) {
        v11 = v7;
    } else {
        u64 v12 = *p1_;
        u64 v13 = v12 + 3 >> 3;
        static_cast<u8*>(a0)[v13] |= 1 << (static_cast<u32>(v12 + 3) & 7);
        u8 v14 = p2_->field_0;
        v11 = v14;
    }
    u32 v15;
    if (!(v11 & 0x10)) {
        v15 = v11;
    } else {
        u64 v16 = *p1_;
        u64 v17 = v16 + 4 >> 3;
        static_cast<u8*>(a0)[v17] |= 1 << (static_cast<u32>(v16 + 4) & 7);
        u8 v18 = p2_->field_0;
        v15 = v18;
    }
    u32 v19;
    if (!(v15 & 0x20)) {
        v19 = v15;
    } else {
        u64 v20 = *p1_;
        u64 v21 = v20 + 5 >> 3;
        static_cast<u8*>(a0)[v21] |= 1 << (static_cast<u32>(v20 + 5) & 7);
        u8 v22 = p2_->field_0;
        v19 = v22;
    }
    u32 v23;
    if (!(v19 & 0x40)) {
        v23 = v19;
    } else {
        u64 v24 = *p1_;
        u64 v25 = v24 + 6 >> 3;
        static_cast<u8*>(a0)[v25] |= 1 << (static_cast<u32>(v24 + 6) & 7);
        u8 v26 = p2_->field_0;
        v23 = v26;
    }
    if (v23 & 0x80) {
        u64 v27 = *p1_;
        u64 v28 = v27 + 7 >> 3;
        static_cast<u8*>(a0)[v28] |= 1 << (static_cast<u32>(v27 + 7) & 7);
    }
    if (p2_->field_1 & 1) {
        u64 v29 = *p1_;
        u64 v30 = v29 + 8 >> 3;
        static_cast<u8*>(a0)[v30] |= 1 << (static_cast<u32>(v29 + 8) & 7);
    }
    if (!(p2_->field_1 & 2)) {
        return true;
    }
    u64 v31 = *p1_;
    u64 v32 = v31 + 9 >> 3;
    static_cast<u8*>(a0)[v32] |= 1 << (static_cast<u32>(v31 + 9) & 7);
    return true;
}

// 0x7101074a20
bool Unk_1074a20(void* a0, void* a1, void* a2) {
    u64* p1_ = static_cast<u64*>(a1);
    Unk_1074a20_Arg2* p2_ = static_cast<Unk_1074a20_Arg2*>(a2);
    if (p2_->field_0 & 1) {
        u64 v0 = *p1_;
        u64 v1 = v0 >> 3;
        static_cast<u8*>(a0)[v1] |= 1 << (static_cast<u32>(v0) & 7);
    }
    u8 v2 = p2_->field_0;
    u32 v3;
    if (!(v2 & 2)) {
        v3 = v2;
    } else {
        u64 v4 = *p1_;
        u64 v5 = v4 + 1 >> 3;
        static_cast<u8*>(a0)[v5] |= 1 << (static_cast<u32>(v4 + 1) & 7);
        u8 v6 = p2_->field_0;
        v3 = v6;
    }
    u32 v7;
    if (!(v3 & 4)) {
        v7 = v3;
    } else {
        u64 v8 = *p1_;
        u64 v9 = v8 + 2 >> 3;
        static_cast<u8*>(a0)[v9] |= 1 << (static_cast<u32>(v8 + 2) & 7);
        u8 v10 = p2_->field_0;
        v7 = v10;
    }
    u32 v11;
    if (!(v7 & 8)) {
        v11 = v7;
    } else {
        u64 v12 = *p1_;
        u64 v13 = v12 + 3 >> 3;
        static_cast<u8*>(a0)[v13] |= 1 << (static_cast<u32>(v12 + 3) & 7);
        u8 v14 = p2_->field_0;
        v11 = v14;
    }
    u32 v15;
    if (!(v11 & 0x10)) {
        v15 = v11;
    } else {
        u64 v16 = *p1_;
        u64 v17 = v16 + 4 >> 3;
        static_cast<u8*>(a0)[v17] |= 1 << (static_cast<u32>(v16 + 4) & 7);
        u8 v18 = p2_->field_0;
        v15 = v18;
    }
    u32 v19;
    if (!(v15 & 0x20)) {
        v19 = v15;
    } else {
        u64 v20 = *p1_;
        u64 v21 = v20 + 5 >> 3;
        static_cast<u8*>(a0)[v21] |= 1 << (static_cast<u32>(v20 + 5) & 7);
        u8 v22 = p2_->field_0;
        v19 = v22;
    }
    u32 v23;
    if (!(v19 & 0x40)) {
        v23 = v19;
    } else {
        u64 v24 = *p1_;
        u64 v25 = v24 + 6 >> 3;
        static_cast<u8*>(a0)[v25] |= 1 << (static_cast<u32>(v24 + 6) & 7);
        u8 v26 = p2_->field_0;
        v23 = v26;
    }
    if (v23 & 0x80) {
        u64 v27 = *p1_;
        u64 v28 = v27 + 7 >> 3;
        static_cast<u8*>(a0)[v28] |= 1 << (static_cast<u32>(v27 + 7) & 7);
    }
    if (p2_->field_1 & 1) {
        u64 v29 = *p1_;
        u64 v30 = v29 + 8 >> 3;
        static_cast<u8*>(a0)[v30] |= 1 << (static_cast<u32>(v29 + 8) & 7);
    }
    if (!(p2_->field_1 & 2)) {
        return true;
    }
    u64 v31 = *p1_;
    u64 v32 = v31 + 9 >> 3;
    static_cast<u8*>(a0)[v32] |= 1 << (static_cast<u32>(v31 + 9) & 7);
    return true;
}
