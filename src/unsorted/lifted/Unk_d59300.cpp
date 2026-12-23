// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_d59300_Self_208_0;
struct Unk_d59300_Self_8f8;
struct Unk_d59300_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50(void*, u32);
    virtual void vf51();
    virtual void vf52();
    virtual void vf53(void*, u32);
    u8 _8[0x1f0];
    void* field_1f8;
    u8 field_200[0x8];
    Unk_d59300_Self_208_0** field_208;
    Unk_d59300_Self_208_0** field_210;
    u8 _218[0x6e0];
    Unk_d59300_Self_8f8* field_8f8;
    u8 _900[0x4];
    bool field_904;
    u8 _905[0x1af];
    u32 field_ab4;
    u8 _ab8[0xe8];
    u8 field_ba0;
    u8 field_ba1;
    u8 field_ba2;
    u8 _ba3[0x5];
    u64 field_ba8;
    u8 field_bb0;
    u8 _bb1[0x7];
    u64 field_bb8;
    u8 field_bc0;
    u8 field_bc1;
    u8 _bc2[0x6];
    u8 field_bc8;
    u8 field_bc9;
    u8 field_bca;
    u8 field_bcb;
    u8 field_bcc;
};
PKMN_OFFSET_ASSERT(Unk_d59300_Self, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_d59300_Self, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_d59300_Self, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_d59300_Self, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_d59300_Self, field_8f8, 0x8f8);
PKMN_OFFSET_ASSERT(Unk_d59300_Self, field_904, 0x904);
PKMN_OFFSET_ASSERT(Unk_d59300_Self, field_ab4, 0xab4);
PKMN_OFFSET_ASSERT(Unk_d59300_Self, field_ba0, 0xba0);
PKMN_OFFSET_ASSERT(Unk_d59300_Self, field_ba1, 0xba1);
PKMN_OFFSET_ASSERT(Unk_d59300_Self, field_ba2, 0xba2);
PKMN_OFFSET_ASSERT(Unk_d59300_Self, field_ba8, 0xba8);
PKMN_OFFSET_ASSERT(Unk_d59300_Self, field_bb0, 0xbb0);
PKMN_OFFSET_ASSERT(Unk_d59300_Self, field_bb8, 0xbb8);
PKMN_OFFSET_ASSERT(Unk_d59300_Self, field_bc0, 0xbc0);
PKMN_OFFSET_ASSERT(Unk_d59300_Self, field_bc1, 0xbc1);
PKMN_OFFSET_ASSERT(Unk_d59300_Self, field_bc8, 0xbc8);
PKMN_OFFSET_ASSERT(Unk_d59300_Self, field_bc9, 0xbc9);
PKMN_OFFSET_ASSERT(Unk_d59300_Self, field_bca, 0xbca);
PKMN_OFFSET_ASSERT(Unk_d59300_Self, field_bcb, 0xbcb);
PKMN_OFFSET_ASSERT(Unk_d59300_Self, field_bcc, 0xbcc);
struct Unk_d59300_Self_8f8 {
    u64 _0[0x34];
    bool field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_d59300_Self_8f8, field_1a0, 0x1a0);
struct Unk_d59300_Self_208_0_50 {
    virtual void* vf0();
};
struct Unk_d59300_S0 {
    u8 _0[0x69];
    u8 field_69;
};
PKMN_OFFSET_ASSERT(Unk_d59300_S0, field_69, 0x69);
struct Unk_d59300_Local88 {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    bool field_3;
    u8 field_4;
    bool field_5;
    u8 _6[0x2];
    u32 field_8;
    u32 field_c;
    u32 field_10;
    u32 field_14;
    u32 field_18;
    u32 field_1c;
    u32 field_20;
    u32 field_24;
    u32 field_28;
    u32 field_2c;
    u32 field_30;
    u8 _34[0x4];
    u64 field_38;
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_d59300_Local88, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d59300_Local88, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_d59300_Local88, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_d59300_Local88, field_3, 0x3);
PKMN_OFFSET_ASSERT(Unk_d59300_Local88, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_d59300_Local88, field_5, 0x5);
PKMN_OFFSET_ASSERT(Unk_d59300_Local88, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d59300_Local88, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_d59300_Local88, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d59300_Local88, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_d59300_Local88, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_d59300_Local88, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_d59300_Local88, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_d59300_Local88, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_d59300_Local88, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_d59300_Local88, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_d59300_Local88, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_d59300_Local88, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_d59300_Local88, field_40, 0x40);
struct Unk_d59300_Self_208_0 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_d59300_Self_208_0, field_50, 0x50);
struct Unk_27effc0 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23e0920 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27effc0::Unk_GetType());
        return &type;
    }
};
void Unk_c9e820(void*);
void* Unk_d18370(void*, void*, u64, void*);
extern u8 Unk_27d9bb0;
extern u8 Unk_27dce00;
extern u8 Unk_27d9c30;
extern u8 Unk_27d9c70;

// 0x7100d59300
void Unk_d59300(void* a0, u32 a1) {
    Unk_d59300_Self* self = static_cast<Unk_d59300_Self*>(a0);
    self->vf50(&Unk_27d9bb0, a1);
    self->vf53(&Unk_27dce00, 0);
    switch (a1) {
        case 1:
        case 2: {
            self->vf50(&Unk_27d9c30, 0);
            self->vf50(&Unk_27d9c70, 0);
            Unk_d59300_Self_8f8* p0 = self->field_8f8;
            if (p0 != nullptr) {
                p0->field_1a0 = false;
            }
            Unk_d59300_Self_208_0** p1 = self->field_208;
            Unk_d59300_Self_208_0** p2 = self->field_210;
            self->field_904 = false;
            Unk_d59300_Self_208_0** p3 = p1;
            while (p3 != p2) {
                Unk_d59300_Self_208_0* p4 = *p3;
                void* r0 = reinterpret_cast<Unk_d59300_Self_208_0_50*>(&p4->field_50)->vf0();
                Unk_239a418_Type* p5 = Unk_23e0920::Unk_GetType();
                if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), p5)) {
                    return;
                }
                p3 = p3 + 1;
            }
            Unk_d59300_Local88 l0;
            l0.field_3 = false;
            u8 v0 = self->field_bca;
            l0.field_1c = v0;
            u8 v1 = self->field_bcb;
            l0.field_20 = v1;
            l0.field_24 = 0xd;
            u8 v2 = self->field_bc1;
            l0.field_10 = 0;
            l0.field_14 = v2;
            u8 v3 = self->field_ba0;
            l0.field_0 = v3;
            u8 v4 = self->field_ba1;
            l0.field_1 = v4;
            u8 v5 = self->field_ba2;
            l0.field_2 = v5;
            u8 v6 = self->field_bb0;
            l0.field_4 = v6;
            l0.field_5 = false;
            u8 v7 = self->field_bc0;
            l0.field_8 = v7;
            l0.field_c = 0;
            l0.field_18 = 1;
            u64 v8 = self->field_bb8;
            l0.field_38 = v8;
            u64 v9 = self->field_ba8;
            l0.field_40 = v9;
            u8 v10 = self->field_bc8;
            l0.field_28 = v10;
            u8 v11 = self->field_bc9;
            l0.field_2c = v11;
            u8 v12 = self->field_bcc;
            l0.field_30 = v12;
            void* p6 = self->field_1f8;
            if (p6 != nullptr) {
                Unk_c9e820(Unk_d18370(self->field_200, p6, reinterpret_cast<u64>(self), &l0));
                return;
            }
            Unk_c9e820(nullptr);
            return;
        }
        case 3: {
            self->vf50(&Unk_27d9c30, 1);
            u32 v13 = self->field_ab4;
            self->vf50(&Unk_27d9c70, v13);
            Unk_d59300_Self_8f8* p7 = self->field_8f8;
            if (p7 != nullptr) {
                p7->field_1a0 = true;
            }
            Unk_d59300_Self_208_0** p8 = self->field_208;
            Unk_d59300_Self_208_0** p9 = self->field_210;
            self->field_904 = true;
            Unk_d59300_Self_208_0** p10 = p8;
            Unk_d59300_Self_208_0_50* p12;
            void* r1;
            Unk_239a418_Type* p13;
            do {
                if (p10 == p9) {
                    return;
                }
                Unk_d59300_Self_208_0* p11 = *p10;
                p12 = reinterpret_cast<Unk_d59300_Self_208_0_50*>(&p11->field_50);
                r1 = p12->vf0();
                p13 = Unk_23e0920::Unk_GetType();
                p10 = p10 + 1;
            } while (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), p13));
            reinterpret_cast<Unk_d59300_S0*>(reinterpret_cast<u64>(p12) - 0x50)->field_69 = 1;
            return;
        }
        default:
            return;
    }
}
