// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_35f4e0_Self_18;
struct Unk_2380850_0 {
    virtual ~Unk_2380850_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_2380850 : Unk_2380850_0 {
    ~Unk_2380850();
    u8 _8[0x10];
    Unk_35f4e0_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_2380850, field_18, 0x18);
struct Unk_35f4e0_Self_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x10];
    Unk_35f4e0_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_35f4e0_Self_18, field_18, 0x18);
struct Unk_2380db0 {
    Unk_2380db0();
};
struct Unk_3631e0_Self_30;
struct Unk_3631e0_Self {
    u64 _0[0x6];
    Unk_3631e0_Self_30* field_30;
    u32 field_38;
    u8 _3c[0x4];
    u64 field_40;
    u32 field_48;
};
PKMN_OFFSET_ASSERT(Unk_3631e0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_3631e0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_3631e0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_3631e0_Self, field_48, 0x48);
struct Unk_3631e0_S0 {
    u64 _0[0x1];
    s32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_3631e0_S0, field_8, 0x8);
struct Unk_3631e0_S1 {
    u32 _0[0x1];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_3631e0_S1, field_4, 0x4);
struct Unk_3631e0_Arg1 {
    f32 field_0;
    f32 field_4;
    f32 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_3631e0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3631e0_Arg1, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_3631e0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3631e0_Arg1, field_c, 0xc);
struct Unk_3631e0_Self_30 {
    f32 field_0;
    f32 field_4;
    f32 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_3631e0_Self_30, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3631e0_Self_30, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_3631e0_Self_30, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3631e0_Self_30, field_c, 0xc);
void Unk_3b6b20(u64);

// 0x710035f4e0
Unk_2380850::~Unk_2380850() {
    Unk_3b6b20(reinterpret_cast<u64>(this));
    for (;;) {
        Unk_35f4e0_Self_18* p0 = field_18;
        if (p0 == nullptr) {
            break;
        }
        Unk_35f4e0_Self_18* p1 = p0->field_18;
        if (p1 != nullptr) {
            field_18 = p1;
            p0->vf3();
        } else {
            field_18 = nullptr;
            p0->vf3();
        }
    }
    field_18 = nullptr;
    new (this) Unk_2380db0();
}

// 0x71003631e0
bool Unk_3631e0(void* a0, void* a1, u32 a2, u64 a3, u32 a4) {
    Unk_3631e0_Self* self = static_cast<Unk_3631e0_Self*>(a0);
    Unk_3631e0_Arg1* p1_ = static_cast<Unk_3631e0_Arg1*>(a1);
    if (self->field_38 != a2) {
        return true;
    }
    if (self->field_48 != a4) {
        return true;
    }
    Unk_3631e0_Self_30* p0 = self->field_30;
    u32 v0 = 0;
    Unk_3631e0_Arg1* p1 = p1_;
    Unk_3631e0_Self_30* p2 = p0;
    while (v0 < a4) {
        s32 v1 = reinterpret_cast<Unk_3631e0_S0*>(static_cast<u8*>(reinterpret_cast<void*>(self->field_40)) + static_cast<u64>(v0) * static_cast<u64>(static_cast<u32>(0x18)))->field_8;
        if (v1 != static_cast<s32>(static_cast<Unk_3631e0_S1*>(reinterpret_cast<void*>(a3))[v0].field_4)) {
            return true;
        }
        Unk_3631e0_Arg1* p7;
        Unk_3631e0_Self_30* p8;
        if (v1 != 0) {
            f32 v2 = p1->field_0;
            u32 v3 = v2 != p2->field_0;
            bool v8;
            Unk_3631e0_Arg1* p5;
            Unk_3631e0_Self_30* p6;
            if (v1 >= 2) {
                bool v4 = v3 != 0;
                Unk_3631e0_Arg1* p3 = p1;
                Unk_3631e0_Self_30* p4 = p2;
                s32 v5 = 0;
                do {
                    if (v4) {
                        return true;
                    }
                    if (p3->field_4 != p4->field_4) {
                        return true;
                    }
                    if (p3->field_8 != p4->field_8) {
                        return true;
                    }
                    if (p3->field_c != p4->field_c) {
                        return true;
                    }
                    s32 v6 = v5 + 1;
                    u32 v7 = p3[1].field_0 != p4[1].field_0;
                    v8 = v7 != 0;
                    p5 = p3 + 1;
                    p6 = p4 + 1;
                    v4 = v7 != 0;
                    p3 = p3 + 1;
                    p4 = p4 + 1;
                    v5 = v6;
                } while (v5 < v1 - 1);
            } else {
                v8 = v3 != 0;
                p5 = p1;
                p6 = p2;
            }
            if (v8) {
                return true;
            }
            if (p5->field_4 != p6->field_4) {
                return true;
            }
            if (p5->field_8 != p6->field_8) {
                return true;
            }
            p7 = p5 + 1;
            p8 = p6 + 1;
        } else {
            p7 = p1;
            p8 = p2;
        }
        v0 = v0 + 1;
        p1 = p7;
        p2 = p8;
    }
    return false;
}
