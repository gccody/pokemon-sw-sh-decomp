// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_685250;
template <typename R, typename... Args>
inline R Unk_Invoke(void* callable, Args... args) {
    void** f = static_cast<void**>(callable);
    return reinterpret_cast<R (*)(void*, Args*...)>(f[0])(f + 4, &args...);
}
template <class T, u64 Offset>
struct Unk_ItemsAt {
    template <class Index>
    T& Unk_At(Index at) {
        return items[at];
    }
    u8 _0[Offset];
    T items[1];
};
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_685250_Result {
    u64 _0[0xb];
    union {
        u8 field_58;
        struct {
            u8 field_58_0 : 1, : 7;
        };
    };
};
struct Unk_14b71a0_Self_388;
struct Unk_14b71a0_Self {
    u64 _0[0x18];
    void* field_c0;
    u8 _c8[0x2c0];
    Unk_14b71a0_Self_388* field_388;
    u8 _390[0x4];
    u32 field_394;
};
PKMN_OFFSET_ASSERT(Unk_14b71a0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_14b71a0_Self, field_388, 0x388);
PKMN_OFFSET_ASSERT(Unk_14b71a0_Self, field_394, 0x394);
struct Unk_14b71a0_Self_388 {
    u64 _0[0xb];
    union {
        u8 field_58;
        struct {
            u8 field_58_0 : 1, : 7;
        };
    };
};
struct Unk_14bab40_Self_18;
struct Unk_14bab40_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u32 field_8;
    u8 _c[0xc];
    Unk_14bab40_Self_18* field_18;
    s32 field_20;
    u8 _24[0x2cc];
    u8 field_2f0;
    u8 field_2f1;
    u8 _2f2[0x46];
    u32 field_338;
    u8 _33c[0x4];
    u64 field_340;
};
PKMN_OFFSET_ASSERT(Unk_14bab40_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14bab40_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_14bab40_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_14bab40_Self, field_2f0, 0x2f0);
PKMN_OFFSET_ASSERT(Unk_14bab40_Self, field_2f1, 0x2f1);
PKMN_OFFSET_ASSERT(Unk_14bab40_Self, field_338, 0x338);
PKMN_OFFSET_ASSERT(Unk_14bab40_Self, field_340, 0x340);
struct Unk_14bab40_S1 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_14bab40_S1, field_8, 0x8);
struct Unk_14bab40_Self_18 {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_14bab40_Self_18, field_58, 0x58);
struct Unk_14bab40_S2 {
    u64 _0[0x4];
    u64 field_20;
    u8 _28[0x138];
};
PKMN_OFFSET_ASSERT(Unk_14bab40_S2, field_20, 0x20);
struct Unk_14bab40_S3 {
    u64 _0[0x2b];
    void* field_158;
};
PKMN_OFFSET_ASSERT(Unk_14bab40_S3, field_158, 0x158);
struct Unk_14bab40_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_14bab40_S8;
struct Unk_14bab40_S7 {
    u64 _0[0x1];
    Unk_14bab40_S8* field_8;
    u8 _10[0x150];
};
PKMN_OFFSET_ASSERT(Unk_14bab40_S7, field_8, 0x8);
struct Unk_14bab40_S9 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14bab40_S10 {
    u64 _0[0x7];
    u64 field_38;
    u8 _40[0x120];
};
PKMN_OFFSET_ASSERT(Unk_14bab40_S10, field_38, 0x38);
struct Unk_14bab40_S0 {
    u64 _0[0x4];
    u64 field_20;
    u8 _28[0x138];
};
PKMN_OFFSET_ASSERT(Unk_14bab40_S0, field_20, 0x20);
struct Unk_14bab40_S4 {
    Unk_14bab40_S5* field_0;
    u64 field_8;
    u64 field_10;
    u8 _18[0x148];
};
PKMN_OFFSET_ASSERT(Unk_14bab40_S4, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14bab40_S4, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14bab40_S4, field_10, 0x10);
struct Unk_14bab40_S6 {
    u64 _0[0x9];
    void* field_48;
    u8 _50[0x110];
};
PKMN_OFFSET_ASSERT(Unk_14bab40_S6, field_48, 0x48);
struct Unk_17ac6a0_Result {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_17ac6a0_Result, field_18, 0x18);
struct Unk_14bab40_S8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14bab40_S8, field_48, 0x48);
Unk_685250_Result* Unk_685250_call(const Unk_685250*, u64);
void Unk_6855a0(void*, u32, const char*, bool);
Unk_14b71a0_Self_388* Unk_685360(void*, const char*);
void Unk_6856d0(void*, void*, u32, const char*, bool);
extern u8 Unk_1ac8a33 __attribute__((visibility("hidden")));
Unk_17ac6a0_Result* Unk_17ac6a0(void*);
void Unk_682dd0(void*);
void Unk_5e2bc0(Unk_239a418*, void*);

// 0x71014b71a0
void Unk_14b71a0(void* a0) {
    Unk_14b71a0_Self* self = static_cast<Unk_14b71a0_Self*>(a0);
    void* p0 = self->field_c0;
    Unk_685250_call(static_cast<const Unk_685250*>(p0), reinterpret_cast<u64>(&Unk_1ac8a33))
        ->field_58_0 = false;
    u32 v0 = self->field_394;
    void* p1 = self->field_c0;
    if (v0 != 0) {
        Unk_6855a0(p1, 0, "msg_sys_03_in.bflan", false);
    } else {
        Unk_6855a0(p1, 0, "msg_sys_00_in.bflan", false);
    }
    u32 v1 = self->field_394;
    void* p3 = self->field_c0;
    if (v1 != 0) {
        Unk_6855a0(p3, 1, "msg_sys_03_out.bflan", false);
    } else {
        Unk_6855a0(p3, 1, "msg_sys_00_out.bflan", false);
    }
    u32 v2 = self->field_394;
    void* p5 = self->field_c0;
    if (v2 != 0) {
        Unk_6855a0(p5, 2, "msg_sys_03_ptn_pos.bflan", false);
    } else {
        Unk_6855a0(p5, 2, "msg_sys_00_ptn_pos.bflan", false);
    }
    void* p7 = self->field_c0;
    Unk_14b71a0_Self_388* r0 = Unk_685360(p7, "L_cursor_00");
    void* p8 = self->field_c0;
    Unk_6856d0(p8, r0, 3, "message_cursor_00_keep.bflan", false);
    void* p9 = self->field_c0;
    Unk_14b71a0_Self_388* r1 = Unk_685360(p9, "L_timer_00");
    void* p10 = self->field_c0;
    Unk_6856d0(p10, r1, 4, "common_timer_small_00_in.bflan", false);
    void* p11 = self->field_c0;
    Unk_6856d0(p11, r1, 5, "common_timer_small_00_keep.bflan", false);
    void* p12 = self->field_c0;
    Unk_6856d0(p12, r1, 6, "common_timer_small_00_out.bflan", false);
    self->field_388 = r1;
    r1->field_58_0 = false;
}

// 0x71014bab40
void Unk_14bab40(void* a0) {
    Unk_14bab40_Self* self = static_cast<Unk_14bab40_Self*>(a0);
    u8 v0 = self->field_2f0;
    u8 v1 = self->field_2f1;
    if (v0 == v1) {
        u64 v2 = reinterpret_cast<Unk_ItemsAt<Unk_14bab40_S0, 0x160>*>(self)->Unk_At(v0).field_20;
        if (v2 == static_cast<u64>(-1)) {
            self->field_8 = 0;
            return;
        }
        Unk_14bab40_Self_18* p0 = self->field_18;
        Unk_17ac6a0_Result* r0 = Unk_17ac6a0(p0);
        s32 v3 = self->field_20;
        static_cast<Unk_14bab40_S1*>(r0->field_18)[v3].field_8 = reinterpret_cast<u64>(
            reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x160>*>(self) + v0) + 0x178);
        u8 v4 = self->field_2f1;
        self->field_2f1 = !((v4 & 1) != 0);
    }
    u32 v5 = self->field_338;
    if (v5 == 0) {
        Unk_14bab40_Self_18* p1 = self->field_18;
        u8 v6 = p1->field_58;
        p1->field_58 = v6 | 1;
    }
    self->vf3();
    u64 v7 = self->field_340;
    if (v7 != 0) {
        Unk_14bab40_Self_18* p2 = self->field_18;
        Unk_Invoke<void>(&self->field_340, p2);
    }
    u8 v8 = self->field_2f1;
    Unk_14bab40_S2* p3 = &reinterpret_cast<Unk_ItemsAt<Unk_14bab40_S2, 0x160>*>(self)->Unk_At(v8);
    u64 v9 = p3->field_20;
    if (v9 != static_cast<u64>(-1)) {
        p3->field_20 = static_cast<u64>(-1);
        Unk_14bab40_S3* p4 = &reinterpret_cast<Unk_14bab40_S3*>(self)[v8];
        void* p5 = p4->field_158;
        p4->field_158 = nullptr;
        if (p5 != nullptr) {
            Unk_682dd0(p5);
            Unk_14bab40_S4* p6 =
                &reinterpret_cast<Unk_ItemsAt<Unk_14bab40_S4, 0x160>*>(self)->Unk_At(v8);
            u64 v10 = p6->field_8;
            u64 v11 = p6->field_10;
            Unk_14bab40_S5* p7 = p6->field_0;
            p7->vf3(p5, v10, v11);
        }
    }
    void* p8 = reinterpret_cast<Unk_14bab40_S6*>(self)[v8].field_48;
    if (p8 == nullptr) {
        return;
    }
    Unk_14bab40_S7* p9 = &reinterpret_cast<Unk_ItemsAt<Unk_14bab40_S7, 0x40>*>(self)->Unk_At(v8);
    Unk_5e2bc0(static_cast<Unk_239a418*>(p8), p9);
    Unk_14bab40_S8* p10 = p9->field_8;
    p9->field_8 = nullptr;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_14bab40_S9*>(&p10->field_48)->vf3();
    }
    reinterpret_cast<Unk_14bab40_S10*>(self)[v8].field_38 = 0;
}
