// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1354890;
struct Unk_14e62c0_Cell;
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_a8be70_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a8be70_S1 {
    u8 _0[0x3c1];
    bool field_3c1;
    u8 _3c2[0x6];
    bool field_3c8;
    u8 _3c9[0x17];
};
PKMN_OFFSET_ASSERT(Unk_a8be70_S1, field_3c1, 0x3c1);
PKMN_OFFSET_ASSERT(Unk_a8be70_S1, field_3c8, 0x3c8);
struct Unk_a8be70_Self_2b0;
struct Unk_a8be70_Self {
    u64 _0[0x56];
    Unk_a8be70_Self_2b0* field_2b0;
    u8 _2b8[0x210];
    void* field_4c8;
};
PKMN_OFFSET_ASSERT(Unk_a8be70_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_a8be70_Self, field_4c8, 0x4c8);
struct Unk_27d7008_Data_0 {
    u64 _0[0x5];
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_27d7008_Data_0, field_28, 0x28);
struct Unk_a8be70_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a8be70_Self_2b0, field_48, 0x48);
struct Unk_a8be70_S0 {
    u64 _0[0x8];
};
struct Unk_a91810_Self {
    u64 _0[0x1c];
    void* field_e0;
};
PKMN_OFFSET_ASSERT(Unk_a91810_Self, field_e0, 0xe0);
struct Unk_a99240_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a99240_Self_2b0_2e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a99240_Self_2b0;
struct Unk_a99240_Self {
    u64 _0[0x56];
    Unk_a99240_Self_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_a99240_Self, field_2b0, 0x2b0);
struct Unk_a99240_Self_2b0_2e0;
struct Unk_a99240_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x290];
    Unk_a99240_Self_2b0_2e0* field_2e0;
};
PKMN_OFFSET_ASSERT(Unk_a99240_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_a99240_Self_2b0, field_2e0, 0x2e0);
struct Unk_a99240_Self_2b0_2e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a99240_Self_2b0_2e0, field_48, 0x48);
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_228_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_aa0850_Self {
    u64 _0[0xbe];
    void* field_5f0;
    u8 _5f8[0xd8];
    void* field_6d0;
    u16 field_6d8;
    u16 field_6da;
};
PKMN_OFFSET_ASSERT(Unk_aa0850_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_aa0850_Self, field_6d0, 0x6d0);
PKMN_OFFSET_ASSERT(Unk_aa0850_Self, field_6d8, 0x6d8);
PKMN_OFFSET_ASSERT(Unk_aa0850_Self, field_6da, 0x6da);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba4e0_Data_0_228;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x45];
    Unk_24ba4e0_Data_0_228* field_228;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_228, 0x228);
struct Unk_aa0850_S1 {
    u8 _0[0x6];
    u16 field_6;
};
PKMN_OFFSET_ASSERT(Unk_aa0850_S1, field_6, 0x6);
struct Unk_aa0850_S0 {
    u32 _0[0x1];
    u16 field_4;
    u16 field_6;
};
PKMN_OFFSET_ASSERT(Unk_aa0850_S0, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_aa0850_S0, field_6, 0x6);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
struct Unk_24ba4e0_Data_0_228 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_228, field_48, 0x48);
struct Unk_aa76e0_Local70 {
    u32 field_0;
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_aa76e0_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_aa76e0_Local70, field_4, 0x4);
struct Unk_aa76e0_Local60 {
    s32 field_0;
    s32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_aa76e0_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_aa76e0_Local60, field_4, 0x4);
struct Unk_aa76e0_Local58 {
    s32 field_0;
    s32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_aa76e0_Local58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_aa76e0_Local58, field_4, 0x4);
struct Unk_aa76e0_Local68 {
    s32 field_0;
    s32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_aa76e0_Local68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_aa76e0_Local68, field_4, 0x4);
extern "C" int snprintf(char*, unsigned long, const char*, ...);
void Unk_14ba7b0(void*, u64, u64, u32);
u64 Unk_8f3180(void*, void*);
extern Unk_27d7008_Data_0* Unk_27d7008;
void Unk_1315270(void*, u32, u32, u32);
void Unk_a97450(void*, u64, u64);
u32 Unk_1354890_getField56e(const Unk_1354890*);
struct Unk_ab0c80_Self;
void Unk_ab2e90(Unk_ab0c80_Self*, u32, u32, u32);
void Unk_aaa220(void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
void* Unk_a94d30(void*);
u64 Unk_14e6540(void*);
void* Unk_14e6510(void*, void*);
void* Unk_a96210(void*, u64);
bool Unk_a96330(void*, u64);
void Unk_14e62c0(u64, const u64&, Unk_14e62c0_Cell*, Unk_14e62c0_Cell*);
void Unk_14e6d90(u64 handle, const Unk_14e62c0_Cell& cell, bool value);

// 0x7100a8be70
void Unk_a8be70(void* a0) {
    Unk_a8be70_Self* self = static_cast<Unk_a8be70_Self*>(a0);
    Unk_a8be70_Self_2b0* p0 = self->field_2b0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_a8be70_Self_2b0_48*>(&p0->field_48)->vf2();
    }
    void* p1 = self->field_4c8;
    u64 v0 = Unk_27d7008->field_28;
    u32 v1 = 0;
    do {
        Unk_a8be70_S0 l0;
        snprintf(reinterpret_cast<char*>(&l0), 0x40, "pane_L_btn_search_sub_%02d_P_icon_poke_00",
                 v1);
        void* p2 = static_cast<Unk_Stride<0x3e0>*>(p1) + v1;
        u64 v2 = Unk_Hash(reinterpret_cast<const char*>(&l0));
        u64 l1;
        l1 = v2;
        Unk_14ba7b0(p2, v0, Unk_8f3180(p0, &l1), 0);
        Unk_a8be70_S1* p3 = &static_cast<Unk_a8be70_S1*>(p1)[v1];
        u32 v3 = v1 + 1;
        p3->field_3c8 = false;
        p3->field_3c1 = 1 != 0;
        v1 = v3;
    } while (static_cast<u64>(v1) != 0xd);
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_a8be70_Self_2b0_48*>(&p0->field_48)->vf3();
}

// 0x7100a91810
void Unk_a91810(void* a0, u32 a1, u32 a2) {
    Unk_a91810_Self* self = static_cast<Unk_a91810_Self*>(a0);
    u64 v0 = static_cast<u64>(a1) << 3;
    void* p0 = self->field_e0;
    u64 v1 = static_cast<u64>(a2) << 3;
    u64 v2 = *reinterpret_cast<u64*>(static_cast<u8*>(p0) + v0);
    *reinterpret_cast<u64*>(static_cast<u8*>(p0) + v0) =
        *reinterpret_cast<u64*>(static_cast<u8*>(p0) + v1);
    *reinterpret_cast<u64*>(static_cast<u8*>(p0) + v1) = v2;
}

// 0x7100a99240
void Unk_a99240(void* a0, u16 a1) {
    Unk_a99240_Self* self = static_cast<Unk_a99240_Self*>(a0);
    u64 v1;
    if (static_cast<bool>(a1)) {
        Unk_a99240_Self_2b0* p0 = self->field_2b0;
        u32 v0 = a1;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_a99240_Self_2b0_48*>(&p0->field_48)->vf2();
        }
        Unk_a99240_Self_2b0_2e0* p1 = p0->field_2e0;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_a99240_Self_2b0_2e0_48*>(&p1->field_48)->vf2();
        }
        Unk_1315270(p1, 0, v0, 1);
        if (p1 != nullptr) {
            reinterpret_cast<Unk_a99240_Self_2b0_2e0_48*>(&p1->field_48)->vf3();
        }
        reinterpret_cast<Unk_a99240_Self_2b0_48*>(&p0->field_48)->vf3();
        v1 = 0xba831a1f4d00c6ef;
    } else {
        v1 = 0xcc31e1a7a9772dd4;
    }
    Unk_a97450(self, v1, 0xb8c7955ca9a80f7a);
}

// 0x7100aa0850
void Unk_aa0850(void* a0) {
    Unk_aa0850_Self* self = static_cast<Unk_aa0850_Self*>(a0);
    Unk_24ba5a8_Data_0_90* p0 = Unk_24ba5a8->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf2();
    }
    Unk_24ba4e0_Data_0_228* p1 = Unk_24ba4e0->field_228;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_228_48*>(&p1->field_48)->vf2();
    }
    u32 r0 = Unk_1354890_getField56e(reinterpret_cast<const Unk_1354890*>(p1));
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_228_48*>(&p1->field_48)->vf3();
    }
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf3();
    }
    if (self->field_6d8 != 0) {
        u64 v0 = 0;
        do {
            void* p2 = self->field_6d0;
            u32 v1 = *reinterpret_cast<u32*>(static_cast<u8*>(p2) + v0 * 8);
            if (v1 == 0) {
                Unk_aa0850_S0* p3 = &static_cast<Unk_aa0850_S0*>(p2)[v0];
                if (r0 == p3->field_4) {
                    Unk_ab2e90(static_cast<Unk_ab0c80_Self*>(self->field_5f0), 0, p3->field_6, 0);
                }
            } else {
                if (v1 == 1) {
                    Unk_ab2e90(static_cast<Unk_ab0c80_Self*>(self->field_5f0), 3,
                               static_cast<Unk_aa0850_S1*>(p2)[v0].field_6, 0);
                }
            }
            *reinterpret_cast<u32*>(static_cast<u8*>(self->field_6d0) + v0 * 8) = 2;
            v0 = v0 + 1;
        } while (v0 < static_cast<u64>(self->field_6d8));
    }
    self->field_6da = 0;
    Unk_aaa220(self);
}

// 0x7100aa76e0
void Unk_aa76e0(u64 a0, bool a1) {
    void* r0 = Unk_a94d30(reinterpret_cast<void*>(a0));
    u64 r1 = Unk_14e6540(r0);
    u64 v0 = r1 >> 0x20;
    if (static_cast<s32>(static_cast<u32>(v0)) < 1) {
        return;
    }
    if (static_cast<s32>(static_cast<u32>(r1)) < 1) {
        return;
    }
    u32 v1 = 0;
    do {
        u32 v2 = 0;
        do {
            Unk_aa76e0_Local58 l3;
            Unk_aa76e0_Local60 l2;
            Unk_aa76e0_Local68 l4;
            Unk_aa76e0_Local70 l0;
            l0.field_0 = v2;
            l0.field_4 = v1;
            void* r2 = Unk_14e6510(r0, &l0);
            void* l1;
            l1 = r2;
            void* r3 = Unk_a96210(r2, reinterpret_cast<u64>(r2));
            if (static_cast<u32>(reinterpret_cast<u64>(r3)) & 1 ||
                Unk_a96330(r3, reinterpret_cast<u64>(l1))) {
                *reinterpret_cast<u64*>(&l2) = 0;
                *reinterpret_cast<u64*>(&l3) = 0;
                Unk_14e62c0(reinterpret_cast<u64>(r0), *reinterpret_cast<u64*>(&l1),
                            reinterpret_cast<Unk_14e62c0_Cell*>(&l3),
                            reinterpret_cast<Unk_14e62c0_Cell*>(&l2));
                s32 v3 = l2.field_4;
                if (v3 >= 1) {
                    s32 v4 = l3.field_4;
                    s32 v5 = l2.field_0;
                    s32 v6 = v5;
                    s32 v7 = v4;
                    s32 v8 = l3.field_0;
                    s32 v9 = v4;
                    s32 v10 = v3;
                    do {
                        s32 v11;
                        s32 v12;
                        s32 v13;
                        s32 v14;
                        if (v6 < 1) {
                            v11 = v6;
                            v12 = v10;
                            v13 = v9;
                            v14 = v8;
                        } else {
                            s32 v15 = v8;
                            s32 v16;
                            s32 v17;
                            do {
                                l4.field_0 = v15;
                                l4.field_4 = v7;
                                Unk_14e6d90(reinterpret_cast<u64>(r0),
                                            *reinterpret_cast<Unk_14e62c0_Cell*>(&l4), a1);
                                v16 = l3.field_0;
                                v17 = l2.field_0;
                                s32 v18 = v15 + 1;
                                v15 = v18;
                            } while (v15 < v17 + v16);
                            s32 v19 = l3.field_4;
                            s32 v20 = l2.field_4;
                            v11 = v17;
                            v12 = v20;
                            v13 = v19;
                            v14 = v16;
                        }
                        s32 v21 = v7 + 1;
                        v6 = v11;
                        v7 = v21;
                        v8 = v14;
                        v9 = v13;
                        v10 = v12;
                    } while (v7 < v9 + v10);
                }
            }
            u32 v22 = v2 + 1;
            v2 = v22;
        } while (v2 != static_cast<u32>(r1));
        u32 v23 = v1 + 1;
        v1 = v23;
    } while (v1 != static_cast<u32>(v0));
}
