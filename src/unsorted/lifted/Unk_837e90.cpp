// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_8383b0_Record;
bool Unk_838600(const Unk_8383b0_Record*, u8);
u32 Unk_8385c0(const Unk_8383b0_Record*, u8);
u8 Unk_8385e0(const Unk_8383b0_Record*, u8);

// 0x7100837e90
void Unk_837e90(void* a0, void* a1, void* a2, void* a3) {
    u8* self = static_cast<u8*>(a0);
    u8* p1_ = static_cast<u8*>(a1);
    u32* p2_ = static_cast<u32*>(a2);
    *self = 0;
    *p1_ = 0x1f;
    *p2_ = 0;
    bool r0 = Unk_838600(static_cast<const Unk_8383b0_Record*>(a3), 0);
    u32 v0;
    bool v1;
    u32 v2;
    if (r0) {
        u32 r1 = Unk_8385c0(static_cast<const Unk_8383b0_Record*>(a3), 0);
        v0 = r1;
        v1 = true;
        v2 = 0;
    } else {
        v0 = 0;
        v1 = false;
        v2 = 5;
    }
    bool r2 = Unk_838600(static_cast<const Unk_8383b0_Record*>(a3), 1);
    u32 v3;
    u32 v4;
    u32 v5;
    if (r2) {
        u32 r3 = Unk_8385c0(static_cast<const Unk_8383b0_Record*>(a3), 1);
        v3 = v1 + 1;
        v4 = 1;
        v5 = r3;
    } else {
        v3 = v1;
        v4 = v2;
        v5 = v0;
    }
    bool r4 = Unk_838600(static_cast<const Unk_8383b0_Record*>(a3), 2);
    u32 v6;
    u32 v7;
    u32 v8;
    if (!r4) {
        v6 = v3;
        v7 = v4;
        v8 = v5;
    } else {
        u32 r5 = Unk_8385c0(static_cast<const Unk_8383b0_Record*>(a3), 2);
        v6 = v3 + 1;
        v7 = 2;
        v8 = r5;
    }
    bool r6 = Unk_838600(static_cast<const Unk_8383b0_Record*>(a3), 3);
    u32 v9;
    u32 v10;
    u32 v11;
    if (!r6) {
        v9 = v6;
        v10 = v7;
        v11 = v8;
    } else {
        u32 r7 = Unk_8385c0(static_cast<const Unk_8383b0_Record*>(a3), 3);
        v9 = v6 + 1;
        v10 = 3;
        v11 = r7;
    }
    bool r8 = Unk_838600(static_cast<const Unk_8383b0_Record*>(a3), 4);
    u32 v12;
    u32 v13;
    u32 v14;
    if (!r8) {
        v12 = v9;
        v13 = v10;
        v14 = v11;
    } else {
        u32 r9 = Unk_8385c0(static_cast<const Unk_8383b0_Record*>(a3), 4);
        v12 = v9 + 1;
        v13 = 4;
        v14 = r9;
    }
    *self = v12;
    if (v12 != 1) {
        return;
    }
    u8 r10 = Unk_8385e0(static_cast<const Unk_8383b0_Record*>(a3), static_cast<u8>(v13));
    *p1_ = r10;
    *p2_ = v14;
}
