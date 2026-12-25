// Scope: common
#include <types.h>
struct Unk_239a498;
struct Unk_23a8100_Self;
struct Unk_23ea898;
struct Unk_27771c8;
struct Unk_d4fb90;
struct Unk_d4fba0;
template <typename>
struct Unk_59bee0_Tag;
struct Unk_27d6158_Data_0_b0_0 {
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
    virtual bool vf17();
    u8 _8[0x48];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0_b0_0, field_50, 0x50);
struct Unk_986bc0_Result_c0;
struct Unk_23d19d8 {
    u64 _0[0x18];
    Unk_986bc0_Result_c0* field_c0;
};
PKMN_OFFSET_ASSERT(Unk_23d19d8, field_c0, 0xc0);
struct Unk_13af6e0_Local70_18;
struct Unk_13af6e0_Local70 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_13af6e0_Local70_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_13af6e0_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13af6e0_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13af6e0_Local70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13af6e0_Local70, field_18, 0x18);
struct Unk_13af6e0_Local70_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13af6e0_Self_84 {
    u64 _0[0x69];
    u32 field_348;
};
PKMN_OFFSET_ASSERT(Unk_13af6e0_Self_84, field_348, 0x348);
struct Unk_13af6e0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_27d6158_Data_0 {
    u64 _0[0x16];
    Unk_27d6158_Data_0_b0_0** field_b0;
    Unk_27d6158_Data_0_b0_0** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b8, 0xb8);
struct Unk_13af6e0_S0 {
    u64 _0[0x34];
    u64 field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_13af6e0_S0, field_1a0, 0x1a0);
struct Unk_13af6e0_Arg1 {
    u64 _0[0x1];
    u64 field_8;
    u32 field_10;
    u8 _14[0x4];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_13af6e0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13af6e0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13af6e0_Arg1, field_18, 0x18);
struct Unk_13af6e0_S1 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_13af6e0_S1, field_10, 0x10);
struct Unk_986bc0_Result_c0 {
    u64 _0[0xf];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_986bc0_Result_c0, field_78, 0x78);
struct Unk_13af6e0_Self;
struct Unk_13af6e0_S2 {
    u64 _0[0x9];
    Unk_13af6e0_S1* field_48;
};
PKMN_OFFSET_ASSERT(Unk_13af6e0_S2, field_48, 0x48);
struct Unk_13af6e0_Local70_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13af6e0_Local70_18, field_48, 0x48);
struct Unk_13af6e0_S4 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13af6e0_S4, field_48, 0x48);
struct Unk_24ba4f0_Data_0 {
    u64 _0[0x21];
    u8 field_108[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24ba4f0_Data_0, field_108, 0x108);
template <class T0>
bool Unk_61a530(Unk_239a498*);
u32 Unk_d4fb90_getField5bc(const Unk_d4fb90*);
u16 Unk_d4fba0_getField5c0(const Unk_d4fba0*);
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);
void Unk_b843f0(void*);
u32 Unk_12fef00(void*, u32, s32, s32);
void Unk_794330(Unk_23a8100_Self*, const void*);
u32 Unk_12fec50(u32, u32, u32, bool);
extern Unk_27d6158_Data_0* Unk_27d6158;
extern Unk_24ba4f0_Data_0* Unk_24ba4f0;

inline void* Unk_13af6e0_Find(u64 id) {
    Unk_27d6158_Data_0* p0 = Unk_27d6158;
    for (Unk_27d6158_Data_0_b0_0 **it = p0->field_b0, **end = p0->field_b8; it != end; ++it) {
        void* p4 = &(*it)->field_50;
        if (Unk_61a530<Unk_23ea898>(static_cast<Unk_239a498*>(p4)) &&
            reinterpret_cast<Unk_13af6e0_S0*>(reinterpret_cast<u8*>(p4) - 0x50)->field_1a0 == id &&
            !(*it)->vf17()) {
            return p4;
        }
    }
    return nullptr;
}

// 0x71013af6e0
u64 Unk_13af6e0(void* a0, void* a1) {
    Unk_13af6e0_Self* self = static_cast<Unk_13af6e0_Self*>(a0);
    Unk_13af6e0_Arg1* p1_ = static_cast<Unk_13af6e0_Arg1*>(a1);
    u64 v0 = p1_->field_8;
    u32 v1 = p1_->field_10;
    u64 v2 = p1_->field_18;
    u64 result = 0;
    void* p4 = Unk_13af6e0_Find(v0);
    if (p4 != nullptr) {
        reinterpret_cast<void (*)(void*)>(
            reinterpret_cast<Unk_13af6e0_S2*>(reinterpret_cast<u8*>(p4) - 0x50)
                ->field_48->field_10)(reinterpret_cast<u8*>(reinterpret_cast<u8*>(p4) - 0x50) +
                                      0x48);
        u32 r0 = Unk_d4fb90_getField5bc(
            reinterpret_cast<const Unk_d4fb90*>(reinterpret_cast<u8*>(p4) - 0x50));
        u32 v3 = Unk_d4fba0_getField5c0(
            reinterpret_cast<const Unk_d4fba0*>(reinterpret_cast<u8*>(p4) - 0x50));
        u32 v4;
        if (v2 != 0) {
            Unk_13af6e0_Local70 l0;
            Unk_23d19d8* r1 = Unk_59bee0<Unk_23d19d8>(
                reinterpret_cast<Unk_27771c8*>(reinterpret_cast<u8*>(p4) - 0x50),
                *reinterpret_cast<Unk_59bee0_Tag<Unk_23d19d8>*>(&l0));
            if (r1 != nullptr) {
                Unk_986bc0_Result_c0* p5 = r1->field_c0;
                Unk_b843f0(p5);
                u32 r2 = Unk_12fef00(p5->field_78, r0, v3, v1);
                void* p6 = Unk_24ba4f0->field_108;
                l0.field_0 = 0xde3844dede687170;
                l0.field_8 = "Set_State_Event_Off";
                l0.field_10 = 0x13;
                l0.field_18 = nullptr;
                Unk_794330(static_cast<Unk_23a8100_Self*>(p6), reinterpret_cast<const void*>(&l0));
                Unk_13af6e0_Local70_18* p7 = l0.field_18;
                if (p7 != nullptr) {
                    reinterpret_cast<Unk_13af6e0_Local70_18_48*>(&p7->field_48)->vf3();
                    l0.field_18 = nullptr;
                    v4 = r2;
                } else {
                    v4 = r2;
                }
            } else {
                v4 = 0;
            }
        } else {
            v4 = Unk_12fec50(r0, v3, v1, false);
        }
        (*reinterpret_cast<Unk_13af6e0_Self_84**>(reinterpret_cast<u8*>(self) + 0x84))->field_348 =
            v4;
        result = v4;
        reinterpret_cast<Unk_13af6e0_S3*>(reinterpret_cast<u8*>(reinterpret_cast<u8*>(p4) - 0x50) +
                                          0x48)
            ->vf3();
    }
    return result;
}
