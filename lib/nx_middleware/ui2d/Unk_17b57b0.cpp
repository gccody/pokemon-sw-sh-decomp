// Scope: common
// nn::ui2d::TextBox: lays its text out, and says how much constant buffer memory the text needs.
// Placeholder names.
#include <types.h>

struct Unk_17b57b0_Stats {
    u64 field_0;
    u64 field_8;
};

struct Unk_17b57b0_Result {
    u64 field_0;
    u64 field_8;
    s32 field_10;
};

struct Unk_17b57b0_Self;

struct Unk_17b57b0_Info {
    u8 field_0_0 : 1;
    u8 field_0_1 : 1;
    u8 _1[7];
    void* field_8;
    struct Unk_17b57b0_B* field_10;
    u64 field_18;
    s32 field_20;
};
PKMN_OFFSET_ASSERT(Unk_17b57b0_Info, field_20, 0x20);

struct Unk_17b57b0_Info2 {
    u8 _0[0x10];
    struct Unk_17b57b0_A* field_10;
};
PKMN_OFFSET_ASSERT(Unk_17b57b0_Info2, field_10, 0x10);

struct Unk_17b57b0_Processor {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(Unk_17b57b0_Result* result, u64 a2, void* a3, Unk_17b57b0_Self* a4, void* a5);
    virtual void vf3(Unk_17b57b0_Result* result, u64 a2, void* a3, Unk_17b57b0_Self* a4, void* a5);
};

struct Unk_17b57b0_Build {
    u8 _0[0x18];
    Unk_17b57b0_Processor* field_18;
    void* field_20;
    u8 _28[0xa1];
    u8 field_c9;
};
PKMN_OFFSET_ASSERT(Unk_17b57b0_Build, field_c9, 0xc9);

struct Unk_17b57b0_Line {
    u8 _0[0x98];
    s32 field_98;
};

struct Unk_17b57b0_Args {
    u64 field_0;
    u64 field_8;
    u32 field_10;
    u8 field_14;
    u8 field_15;
    u8 field_16;
    u8 field_17;
};
PKMN_OFFSET_ASSERT(Unk_17b57b0_Args, field_17, 0x17);

struct Unk_17b57b0_Self {
#define V(n) virtual void vf##n();
    V(0)
    V(1) V(2) V(3) V(4) V(5) V(6) V(7) V(8) V(9) V(10) V(11) V(12) V(13) V(14) V(15) V(16) V(17)
        V(18) V(19) V(20) V(21) V(22) V(23) V(24) V(25) V(26) V(27)
            V(28) virtual void vf29(void* a1, u16 length);
    V(30) V(31) V(32) V(33) virtual void vf34(struct Unk_17b57b0_A* a1, u32 a2, u32 a3);
    virtual void vf35(struct Unk_17b57b0_B* a1, u32 a2, u32 a3);
    V(36) V(37) virtual bool vf38(void* a1, Unk_17b57b0_Build* a2, Unk_17b57b0_Result* a3);
    virtual bool vf39(void* a1, Unk_17b57b0_Build* a2, Unk_17b57b0_Result* a3);

#undef V
    u8 _8[0xd0];
    void* field_d8;
    u64 field_e0;
    u8 _e8[0x2c];
    u16 field_114_0 : 3;
    u16 field_114_3 : 1;
    u16 field_114_4 : 1;
    u16 field_114_5 : 1;
    u16 field_114_6 : 1;
    u16 field_114_7 : 1;
    u16 field_114_8 : 2;
    u16 field_114_10 : 1;
    u16 field_114_11 : 5;
    u8 _116[0x32];
    Unk_17b57b0_Line* field_148;
};
PKMN_OFFSET_ASSERT(Unk_17b57b0_Self, field_148, 0x148);
u64 Unk_17797d0(void*, void*);
u64 Unk_17b98c0(void*, u32, u64);

// 0x71017b57b0
void Unk_17b57b0(Unk_17b57b0_Self* self,
                 Unk_17b57b0_Stats* stats,
                 void* device,
                 Unk_17b57b0_Build* build,
                 const Unk_17b57b0_Info* info) {
    bool done = false;
    if (build->field_18 != nullptr) {
        if (build->field_c9) {
            Unk_17b57b0_Result result;
            result.field_0 = 0;
            result.field_8 = 0;
            result.field_10 = -1;
            if (info->field_0_1)
                result.field_10 = info->field_18;
            build->field_18->vf3(&result, self->field_e0, build->field_20, self, info->field_8);
            done = self->vf39(device, build, &result);
        } else {
            Unk_17b57b0_Result result;
            result.field_0 = 0;
            result.field_8 = 0;
            result.field_10 = -1;
            if (info->field_0_1)
                result.field_10 = info->field_18;
            build->field_18->vf2(&result, self->field_e0, build->field_20, self, info->field_8);
            done = self->vf38(device, build, &result);
        }
    }
    if (!done) {
        u64 length = info->field_20;
        self->vf29(device, info->field_18 < length ? length : info->field_18);
    }
    if (info->field_20 >= 1 && !(done | (self->field_d8 == nullptr))) {
        if (build->field_c9) {
            self->vf35(info->field_10, 0, info->field_20);
        } else {
            self->vf34(reinterpret_cast<const Unk_17b57b0_Info2*>(info)->field_10, 0,
                       info->field_20);
        }
    }
    Unk_17b57b0_Args args = {};
    args.field_10 = self->field_148 != nullptr ? self->field_148->field_98 : 0;
    args.field_14 = self->field_114_3;
    args.field_15 = self->field_114_5;
    args.field_16 = self->field_114_7;
    args.field_17 = self->field_114_10;
    u64 size = Unk_17797d0(device, &args);
    if (stats != nullptr) {
        stats->field_8 += Unk_17b98c0(device, 0x10, size);
    }
}
