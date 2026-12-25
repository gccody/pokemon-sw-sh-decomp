// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_34e250_Reader;
struct Unk_34e350_Self_30;
struct Unk_34e350_Self {
    void* field_0;
    void* field_8;
    u32 field_10;
    u32 field_14;
    u32 field_18;
    u8 _1c[0xc];
    void* field_28;
    Unk_34e350_Self_30* field_30;
    f32 field_38;
    u8 field_3c;
};
PKMN_OFFSET_ASSERT(Unk_34e350_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_34e350_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_34e350_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_34e350_Self, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_34e350_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_34e350_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_34e350_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_34e350_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_34e350_Self, field_3c, 0x3c);
struct Unk_34e350_Self_30 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual u64 vf7(void*, u32, u32, u8, void*, f32, f32);
    virtual void vf8();
    virtual void vf9(void*);
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual u32 vf13();
};
struct Unk_34e350_S0 {
    u32 _0[0x1];
};
extern "C" void* memcpy(void*, const void*, unsigned long);

// 0x710034e350
u64 Unk_34e350(Unk_34e250_Reader* a0, void* a1, u32 a2, u32* a3) {
    Unk_34e350_Self* self = reinterpret_cast<Unk_34e350_Self*>(a0);
    *a3 = 0;
    Unk_34e350_Self_30* p0 = self->field_30;
    u64 v1;
    if (p0 != nullptr) {
        u32 v0 = a2;
        void* p1 = a1;
        for (;;) {
            if (v0 == 0) {
                v1 = 1;
                break;
            }
            u32 v2 = *&self->field_10;
            u32 v6;
            void* p4;
            if (v2 != 0) {
                void* p2 = self->field_8;
                u32 v3 = v2 < v0 ? v2 : v0;
                memcpy(p1, static_cast<const void*>(p2), static_cast<u64>(v3));
                void* p3 = self->field_8;
                self->field_8 = static_cast<u8*>(p3) + static_cast<u64>(v3);
                u32 v4 = *a3;
                *a3 = v4 + v3;
                u32 v5 = self->field_10;
                p4 = static_cast<u8*>(p1) + static_cast<u64>(v3);
                self->field_10 = v5 - v3;
                v6 = v0 - v3;
            } else {
                u32 v7 = self->field_14;
                u32 v8 = self->field_18;
                if (v0 < v7) {
                    Unk_34e350_Self_30* p5 = self->field_30;
                    f32 v9 = self->field_38;
                    void* p6 = self->field_0;
                    u8 v10 = self->field_3c;
                    u32 v11 = v7 / v8 * v8;
                    u64 r0 = p5->vf7(p6, v11, 1, v10, &self->field_10, static_cast<f32>(v11) / v9, v9);
                    if (static_cast<u32>(r0) != 1) {
                        v1 = r0;
                        break;
                    }
                    Unk_34e350_Self_30* p7 = self->field_30;
                    if (p7->vf13() != 1) {
                        v1 = 1;
                        break;
                    }
                    void* p8 = self->field_0;
                    self->field_8 = p8;
                    u32 v12 = self->field_10;
                    if (v12 == 0) {
                        v1 = 1;
                        break;
                    }
                    v6 = v0;
                    p4 = p1;
                } else {
                    f32 v13 = self->field_38;
                    Unk_34e350_Self_30* p9 = self->field_30;
                    u8 v14 = self->field_3c;
                    u32 v15 = v0 / v8 * v8;
                    u32 l0;
                    u64 r1 = p9->vf7(p1, v15, 1, v14, &l0, static_cast<f32>(v15) / v13, v13);
                    if (static_cast<u32>(r1) != 1) {
                        v1 = r1;
                        break;
                    }
                    Unk_34e350_Self_30* p10 = self->field_30;
                    if (p10->vf13() != 1) {
                        v1 = 1;
                        break;
                    }
                    u32 v16 = l0;
                    u32 v17 = *a3;
                    *a3 = v17 + v16;
                    u32 v18 = self->field_14;
                    u32 v19 = v0 - v16;
                    if (v19 >= v18) {
                        Unk_34e350_Self_30* p11 = self->field_30;
                        Unk_34e350_S0 l1;
                        p11->vf9(&l1);
                        v1 = 2;
                        break;
                    }
                    v6 = v19;
                    p4 = static_cast<u8*>(p1) + static_cast<u64>(v16);
                }
            }
            v0 = v6;
            p1 = p4;
        }
    } else {
        u32 v20 = self->field_10;
        u32 v21 = v20 > a2 ? a2 : v20;
        *a3 = v21;
        u32 v22 = self->field_10;
        self->field_10 = v22 - v21;
        void* p12 = self->field_28;
        u32 v23 = *a3;
        memcpy(a1, static_cast<const void*>(p12), static_cast<u64>(v23));
        void* p13 = self->field_28;
        u32 v24 = *a3;
        self->field_28 = static_cast<u8*>(p13) + static_cast<u64>(v24);
        v1 = 1;
    }
    return v1;
}
