// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_80e920_Self;
struct Unk_81a250_Arg;
struct Unk_82a9e0;
struct Unk_8530d0_Arg2 {
    u8 field_0;
    u8 field_1;
    u8 _2[0x6];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_8530d0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8530d0_Arg2, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_8530d0_Arg2, field_8, 0x8);
bool Unk_80f280(const Unk_80e920_Self*, u32, u32, u32);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);

// 0x71008530d0
void Unk_8530d0(void* a0, u64* a1, const Unk_81a250_Arg* a2) {
    bool* p1_ = reinterpret_cast<bool*>(a1);
    Unk_8530d0_Arg2* p2_ = reinterpret_cast<Unk_8530d0_Arg2*>(const_cast<Unk_81a250_Arg*>(a2));
    *p1_ = false;
    u32 v0 = p2_->field_0;
    u8 v1 = p2_->field_1;
    if (v0 == v1 || v1 == 2 || v0 == 2) {
        return;
    }
    u64 v2 = p2_->field_8;
    bool v3;
    if (!reinterpret_cast<bool (*)(u32)>(v2)(0)) {
        v3 = false;
    } else {
        v3 = Unk_80f280(static_cast<const Unk_80e920_Self*>(
                            Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
                        v0, v1, 0);
    }
    bool v4;
    if (!reinterpret_cast<bool (*)(u32)>(v2)(1)) {
        v4 = v3;
    } else {
        v4 = (v3 | Unk_80f280(static_cast<const Unk_80e920_Self*>(
                                  Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
                              v0, v1, 1)) != 0;
    }
    bool v5;
    if (!reinterpret_cast<bool (*)(u32)>(v2)(2)) {
        v5 = v4;
    } else {
        v5 = (v4 | Unk_80f280(static_cast<const Unk_80e920_Self*>(
                                  Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
                              v0, v1, 2)) != 0;
    }
    bool v6;
    if (!reinterpret_cast<bool (*)(u32)>(v2)(3)) {
        v6 = v5;
    } else {
        v6 = (v5 | Unk_80f280(static_cast<const Unk_80e920_Self*>(
                                  Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
                              v0, v1, 3)) != 0;
    }
    bool v7;
    if (!reinterpret_cast<bool (*)(u32)>(v2)(4)) {
        v7 = v6;
    } else {
        v7 = (v6 | Unk_80f280(static_cast<const Unk_80e920_Self*>(
                                  Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
                              v0, v1, 4)) != 0;
    }
    bool v8;
    if (!reinterpret_cast<bool (*)(u32)>(v2)(5)) {
        v8 = v7;
    } else {
        v8 = (v7 | Unk_80f280(static_cast<const Unk_80e920_Self*>(
                                  Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
                              v0, v1, 5)) != 0;
    }
    bool v9;
    if (!reinterpret_cast<bool (*)(u32)>(v2)(6)) {
        v9 = v8;
    } else {
        v9 = (v8 | Unk_80f280(static_cast<const Unk_80e920_Self*>(
                                  Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
                              v0, v1, 6)) != 0;
    }
    bool v10;
    if (!reinterpret_cast<bool (*)(u32)>(v2)(7)) {
        v10 = v9;
    } else {
        void* r0 = Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0));
        v10 = (v9 | Unk_80f280(static_cast<const Unk_80e920_Self*>(r0), v0, v1, 7)) != 0;
    }
    bool v11;
    if (!reinterpret_cast<bool (*)(u32)>(v2)(8)) {
        v11 = v10;
    } else {
        v11 = (v10 | Unk_80f280(static_cast<const Unk_80e920_Self*>(
                                    Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
                                v0, v1, 8)) != 0;
    }
    bool v12;
    if (!reinterpret_cast<bool (*)(u32)>(v2)(9)) {
        v12 = v11;
    } else {
        v12 = (v11 | Unk_80f280(static_cast<const Unk_80e920_Self*>(
                                    Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
                                v0, v1, 9)) != 0;
    }
    bool v13;
    if (!reinterpret_cast<bool (*)(u32)>(v2)(0xa)) {
        v13 = v12;
    } else {
        v13 = (v12 | Unk_80f280(static_cast<const Unk_80e920_Self*>(
                                    Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
                                v0, v1, 0xa)) != 0;
    }
    bool v14;
    if (!reinterpret_cast<bool (*)(u32)>(v2)(0xb)) {
        v14 = v13;
    } else {
        v14 = (v13 | Unk_80f280(static_cast<const Unk_80e920_Self*>(
                                    Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
                                v0, v1, 0xb)) != 0;
    }
    bool v15;
    if (!reinterpret_cast<bool (*)(u32)>(v2)(0xc)) {
        v15 = v14;
    } else {
        v15 = (v14 | Unk_80f280(static_cast<const Unk_80e920_Self*>(
                                    Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
                                v0, v1, 0xc)) != 0;
    }
    bool v16;
    if (!reinterpret_cast<bool (*)(u32)>(v2)(0xd)) {
        v16 = v15;
    } else {
        v16 = (v15 | Unk_80f280(static_cast<const Unk_80e920_Self*>(
                                    Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
                                v0, v1, 0xd)) != 0;
    }
    bool v17;
    if (!reinterpret_cast<bool (*)(u32)>(v2)(0xe)) {
        v17 = v16;
    } else {
        v17 = (v16 | Unk_80f280(static_cast<const Unk_80e920_Self*>(
                                    Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
                                v0, v1, 0xe)) != 0;
    }
    bool v18;
    if (!reinterpret_cast<bool (*)(u32)>(v2)(0xf)) {
        v18 = v17;
    } else {
        v18 = (v17 | Unk_80f280(static_cast<const Unk_80e920_Self*>(
                                    Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
                                v0, v1, 0xf)) != 0;
    }
    bool v19;
    if (!reinterpret_cast<bool (*)(u32)>(v2)(0x10)) {
        v19 = v18;
    } else {
        v19 = (v18 | Unk_80f280(static_cast<const Unk_80e920_Self*>(
                                    Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
                                v0, v1, 0x10)) != 0;
    }
    bool v20;
    if (!reinterpret_cast<bool (*)(u32)>(v2)(0x11)) {
        v20 = v19;
    } else {
        v20 = (v19 | Unk_80f280(static_cast<const Unk_80e920_Self*>(
                                    Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
                                v0, v1, 0x11)) != 0;
    }
    bool v21;
    if (!reinterpret_cast<bool (*)(u32)>(v2)(0x12)) {
        v21 = v20;
    } else {
        bool r1 = Unk_80f280(static_cast<const Unk_80e920_Self*>(
                                 Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
                             v0, v1, 0x12);
        v21 = (v20 | r1) != 0;
    }
    bool v22;
    if (!reinterpret_cast<bool (*)(u32)>(v2)(0x13)) {
        v22 = v21;
    } else {
        v22 = (v21 | Unk_80f280(static_cast<const Unk_80e920_Self*>(
                                    Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
                                v0, v1, 0x13)) != 0;
    }
    bool v23;
    if (!reinterpret_cast<bool (*)(u32)>(v2)(0x14)) {
        v23 = v22;
    } else {
        v23 = (v22 | Unk_80f280(static_cast<const Unk_80e920_Self*>(
                                    Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
                                v0, v1, 0x14)) != 0;
    }
    bool v24;
    if (reinterpret_cast<bool (*)(u32)>(v2)(0x15)) {
        v24 = (v23 | Unk_80f280(static_cast<const Unk_80e920_Self*>(
                                    Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
                                v0, v1, 0x15)) != 0;
    } else {
        v24 = v23;
    }
    *p1_ = v24;
}
