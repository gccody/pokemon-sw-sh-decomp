// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14e62c0_Cell;
struct Unk_918f70_Self {
    u64 _0[0xc8];
    u64 field_640;
    u8 _648[0x8];
    void* field_650;
    u8 _658[0x25];
    u8 field_67d;
};
PKMN_OFFSET_ASSERT(Unk_918f70_Self, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_918f70_Self, field_650, 0x650);
PKMN_OFFSET_ASSERT(Unk_918f70_Self, field_67d, 0x67d);
struct Unk_918f70_Local40 {
    s32 field_0;
    s32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_918f70_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_918f70_Local40, field_4, 0x4);
struct Unk_918f70_Local38 {
    s32 field_0;
    s32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_918f70_Local38, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_918f70_Local38, field_4, 0x4);
struct Unk_918f70_Local48 {
    s32 field_0;
    s32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_918f70_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_918f70_Local48, field_4, 0x4);
struct Unk_9191b0_Self {
    u8 _0[0x61d];
    u8 field_61d;
    u8 _61e[0x42];
    u64 field_660;
};
PKMN_OFFSET_ASSERT(Unk_9191b0_Self, field_61d, 0x61d);
PKMN_OFFSET_ASSERT(Unk_9191b0_Self, field_660, 0x660);
void Unk_14e1a30(u64, bool);
void Unk_14e1a00(void*, bool);
f64 Unk_14e62c0(u64, const u64&, Unk_14e62c0_Cell*, Unk_14e62c0_Cell*);
f64 Unk_14e6d90(u64, const Unk_14e62c0_Cell&, bool);
extern u8 Unk_1f1ae80 __attribute__((visibility("hidden")));
void Unk_91b5c0(void*, u64, u64, u32);

// 0x7100918f70
f64 Unk_918f70(void* a0, u32 a1, u32 a2) {
    Unk_918f70_Self* self = static_cast<Unk_918f70_Self*>(a0);
    u32 v0 = a2 > 0x63 & a1;
    u32 v1 = a1 & 1;
    self->field_67d = v1;
    Unk_14e1a30(reinterpret_cast<u64>(self->field_650), v1);
    Unk_14e1a00(self->field_650, v0);
    u64 v2 = self->field_640;
    u8 v3 = self->field_67d;
    Unk_918f70_Local38 l1;
    Unk_918f70_Local40 l0;
    *reinterpret_cast<u64*>(&l0) = 0;
    *reinterpret_cast<u64*>(&l1) = 0;
    f64 r0 = Unk_14e62c0(v2, *reinterpret_cast<u64*>(&Unk_1f1ae80),
                         reinterpret_cast<Unk_14e62c0_Cell*>(&l1),
                         reinterpret_cast<Unk_14e62c0_Cell*>(&l0));
    s32 v4 = l0.field_4;
    if (v4 < 1) {
        return r0;
    }
    s32 v5 = l1.field_0;
    s32 v6 = l1.field_4;
    s32 v7 = l0.field_0;
    s32 v8 = v7;
    s32 v9 = v6;
    f64 v10 = r0;
    s32 v11 = v5;
    s32 v12 = v6;
    s32 v13 = v4;
    do {
        f64 v14;
        s32 v15;
        s32 v16;
        s32 v17;
        s32 v18;
        if (v8 < 1) {
            v14 = v10;
            v15 = v8;
            v16 = v13;
            v17 = v12;
            v18 = v11;
        } else {
            s32 v19 = v11;
            f64 r1;
            s32 v20;
            s32 v21;
            do {
                Unk_918f70_Local48 l2;
                l2.field_0 = v19;
                l2.field_4 = v9;
                r1 = Unk_14e6d90(v2, *reinterpret_cast<Unk_14e62c0_Cell*>(&l2), v3 != 0);
                v20 = l1.field_0;
                v21 = l0.field_0;
                s32 v22 = v19 + 1;
                v19 = v22;
            } while (v19 < v21 + v20);
            s32 v23 = l1.field_4;
            s32 v24 = l0.field_4;
            v14 = r1;
            v15 = v21;
            v16 = v24;
            v17 = v23;
            v18 = v20;
        }
        s32 v25 = v9 + 1;
        v8 = v15;
        v9 = v25;
        v10 = v14;
        v11 = v18;
        v12 = v17;
        v13 = v16;
    } while (v9 < v12 + v13);
    return v10;
}

// 0x71009191b0
void Unk_9191b0(void* a0, void* a1, bool a2) {
    Unk_9191b0_Self* self = static_cast<Unk_9191b0_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    u64 v0 = *p1_;
    self->field_660 = v0;
    if (!(a2 & 1)) {
        return;
    }
    Unk_91b5c0(self,
               *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) +
                                       (self->field_61d == 0 ? 0x640 : 0x648)),
               v0, 1);
}
