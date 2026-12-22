// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_355bf0;
struct Unk_35b640;
struct Unk_35f4e0_Item;
struct Unk_3936b0;
struct Unk_3bd6b0;
struct Unk_3bd790;
struct Unk_3bdca0;
struct Unk_3bdca0_User;
struct Unk_3be190_arg1;
struct Unk_NodeTarget;
namespace nn { namespace os { struct MutexType; } }
struct Unk_33e810_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_357b70_Self {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_357b70_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_357b70_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_357b70_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_357b70_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_357b70_Self, field_20, 0x20);
struct Unk_35a060_Self {
    u8 _0[0x20];
    u8 field_20[0x18];
    void* field_38;
    u32 field_40;
    u32 field_44;
    u8 field_48[0x8];
    void* field_50;
    u32 field_58;
    u32 field_5c;
    u8 field_60[0x18];
    void* field_78;
    u32 field_80;
    u32 field_84;
    u8 field_88[0x8];
    void* field_90;
    u32 field_98;
    u32 field_9c;
    u8 field_a0[0x8];
    void* field_a8;
    u32 field_b0;
    u32 field_b4;
    u8 _b8[0x1];
    bool field_b9;
};
PKMN_OFFSET_ASSERT(Unk_35a060_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_35a060_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_35a060_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_35a060_Self, field_44, 0x44);
PKMN_OFFSET_ASSERT(Unk_35a060_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_35a060_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_35a060_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_35a060_Self, field_5c, 0x5c);
PKMN_OFFSET_ASSERT(Unk_35a060_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_35a060_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_35a060_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_35a060_Self, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_35a060_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_35a060_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_35a060_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_35a060_Self, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_35a060_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_35a060_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_35a060_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_35a060_Self, field_b4, 0xb4);
PKMN_OFFSET_ASSERT(Unk_35a060_Self, field_b9, 0xb9);
struct Unk_35ab00_Self {
    u8 _0[0x20];
    u8 field_20[0x98];
    u8 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_35ab00_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_35ab00_Self, field_b8, 0xb8);
struct Unk_35aec0_Self {
    u8 _0[0x40];
    u32 field_40;
    u8 _44[0x14];
    u32 field_58;
    u8 _5c[0x5c];
    bool field_b8;
};
PKMN_OFFSET_ASSERT(Unk_35aec0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_35aec0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_35aec0_Self, field_b8, 0xb8);
struct Unk_35b3a0_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_35b3a0_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual Unk_35b3a0_Self_8* vf4(u32);
};
struct Unk_35b3a0_Self_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_35b3a0_Self {
    Unk_35b3a0_Self_0* field_0;
    Unk_35b3a0_Self_8* field_8;
    u16 field_10;
    u8 field_12;
    u8 _13[0x5];
    Unk_35b3a0_Self_18* field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_35b3a0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_35b3a0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_35b3a0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_35b3a0_Self, field_12, 0x12);
PKMN_OFFSET_ASSERT(Unk_35b3a0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_35b3a0_Self, field_20, 0x20);
struct Unk_3045e0_Result {
    u64 field_0;
    u64 field_8;
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_3045e0_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3045e0_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3045e0_Result, field_10, 0x10);
struct Unk_2380db0 {
    Unk_2380db0();
    u8 _0[0x18];
    u8 field_18[0x18];
    void* field_30;
    void* field_38;
};
PKMN_OFFSET_ASSERT(Unk_2380db0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2380db0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_2380db0, field_38, 0x38);
struct Unk_2380688 {
    virtual ~Unk_2380688();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    Unk_2380688() {}
};
struct Unk_35c7d0_Arg1;
struct Unk_35c7d0_Self {
    u8 _0[0x50];
    Unk_35c7d0_Arg1* field_50;
};
PKMN_OFFSET_ASSERT(Unk_35c7d0_Self, field_50, 0x50);
struct Unk_35c7d0_Arg1 {
    u8 _0[0x50];
    u32 field_50;
};
PKMN_OFFSET_ASSERT(Unk_35c7d0_Arg1, field_50, 0x50);
struct Unk_35c9f0_Self {
    u8 _0[0x48];
    u32 field_48;
    u8 _4c[0xc];
    u32* field_58;
    u8 _60[0xc];
    u32 field_6c;
    u8 _70[0x30];
    u32* field_a0;
    u32 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_35c9f0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_35c9f0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_35c9f0_Self, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_35c9f0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_35c9f0_Self, field_a8, 0xa8);
struct Unk_35d050_Self {
    u8 _0[0x48];
    u32 field_48;
    u8 _4c[0x4];
    u64 field_50;
    u8 _58[0x14];
    u32 field_6c;
    u8 _70[0x8];
    u32 field_78;
    u8 _7c[0x14];
    u32 field_90;
    u8 _94[0x14];
    u32 field_a8;
    u32 field_ac;
};
PKMN_OFFSET_ASSERT(Unk_35d050_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_35d050_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_35d050_Self, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_35d050_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_35d050_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_35d050_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_35d050_Self, field_ac, 0xac);
struct Unk_3351b0_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24bbbc0_Data_0 {
    u8 _0[0x78];
    u32 field_78;
};
PKMN_OFFSET_ASSERT(Unk_24bbbc0_Data_0, field_78, 0x78);
struct Unk_35d3d0_Self {
    u8 _0[0x18];
    u8 field_18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_35d3d0_Self, field_18, 0x18);
struct Unk_35d3e0_Self {
    u8 _0[0x18];
    u8 field_18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_35d3e0_Self, field_18, 0x18);
struct Unk_35d580_Self {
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
    virtual void vf21(u32, s32);
    u8 _8[0x8];
    u8 field_10[0x1d0];
    void* field_1e0;
    void* field_1e8;
    u8 _1f0[0x7a];
    u8 field_26a;
    u8 _26b[0x19];
    u32 field_284;
};
PKMN_OFFSET_ASSERT(Unk_35d580_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_35d580_Self, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_35d580_Self, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_35d580_Self, field_26a, 0x26a);
PKMN_OFFSET_ASSERT(Unk_35d580_Self, field_284, 0x284);
struct Unk_35d7f0_Self_310;
struct Unk_35d7f0_Self {
    u8 _0[0x2c0];
    void* field_2c0;
    u8 _2c8[0x48];
    Unk_35d7f0_Self_310* field_310;
};
PKMN_OFFSET_ASSERT(Unk_35d7f0_Self, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_35d7f0_Self, field_310, 0x310);
struct Unk_35d7f0_Self_310 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23806d8_0 {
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
    u8 _8[0x8];
};
struct Unk_23806d8_10 {
    virtual void vf10_0();
};
struct Unk_23806d8_18 {
    virtual void vf18_0();
    virtual void vf18_1();
    virtual void vf18_2();
    virtual void vf18_3();
    virtual void vf18_4();
    virtual void vf18_5();
    virtual void vf18_6();
    virtual void vf18_7();
    virtual void vf18_8();
    virtual void vf18_9();
    virtual void vf18_10();
    virtual void vf18_11();
    virtual void vf18_12();
    virtual void vf18_13();
};
struct Unk_23806d8 : Unk_23806d8_0, Unk_23806d8_10, Unk_23806d8_18 {
    void vf0();
    Unk_23806d8() {}
};
struct Unk_35e710_Self {
    u8 _0[0x2c0];
    void* field_2c0;
    u8 _2c8[0x54];
    u32 field_31c;
    u8 field_320;
};
PKMN_OFFSET_ASSERT(Unk_35e710_Self, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_35e710_Self, field_31c, 0x31c);
PKMN_OFFSET_ASSERT(Unk_35e710_Self, field_320, 0x320);
struct Unk_3633e0_Self_60 {
    void* field_0;
    u32 field_8;
    u32 field_c;
    u16 field_10;
};
PKMN_OFFSET_ASSERT(Unk_3633e0_Self_60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3633e0_Self_60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3633e0_Self_60, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_3633e0_Self_60, field_10, 0x10);
struct Unk_3633e0_Self {
    u8 _0[0x60];
    Unk_3633e0_Self_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_3633e0_Self, field_60, 0x60);
struct Unk_3637a0_Self {
    u8 _0[0x18];
    u8 field_18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_3637a0_Self, field_18, 0x18);
struct Unk_365ee0_Self {
    u8 _0[0xb8];
    void* field_b8;
    u32 field_c0;
    u32 field_c4;
};
PKMN_OFFSET_ASSERT(Unk_365ee0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_365ee0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_365ee0_Self, field_c4, 0xc4);
struct Unk_237f858_0 {
    virtual ~Unk_237f858_0();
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
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    virtual void vf69();
    virtual void vf70();
    virtual void vf71();
    virtual void vf72();
    virtual void vf73();
    virtual void vf74();
    virtual void vf75();
    u8 _8[0x10];
};
struct Unk_237f858_18 {
    virtual void vf18_0();
    virtual void vf18_1();
    virtual void vf18_2();
    virtual void vf18_3();
    virtual void vf18_4();
    virtual void vf18_5();
    virtual void vf18_6();
    virtual void vf18_7();
    virtual void vf18_8();
    virtual void vf18_9();
    virtual void vf18_10();
    virtual void vf18_11();
    virtual void vf18_12();
    virtual void vf18_13();
    virtual void vf18_14();
    virtual void vf18_15();
    virtual void vf18_16();
    u8 _20[0x10];
};
struct Unk_237f858_30 {
    virtual void vf30_0();
    virtual void vf30_1();
    virtual void vf30_2();
};
struct Unk_237f858 : Unk_237f858_0, Unk_237f858_18, Unk_237f858_30 {
    ~Unk_237f858();
    Unk_237f858() {}
};
struct Unk_366400_Self;
struct Unk_366400_Self_30;
struct Unk_366400_Local28 {
    Unk_366400_Self* field_0;
    Unk_366400_Self_30* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_366400_Local28, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_366400_Local28, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_366400_Local28, field_10, 0x10);
struct Unk_366400_Self_30 {
    u8 _0[0xf0];
    u8 field_f0;
};
PKMN_OFFSET_ASSERT(Unk_366400_Self_30, field_f0, 0xf0);
struct Unk_366400_Self {
    u8 _0[0x30];
    Unk_366400_Self_30* field_30;
};
PKMN_OFFSET_ASSERT(Unk_366400_Self, field_30, 0x30);
struct Unk_37d640_Result {
    u8 _0[0x54];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_37d640_Result, field_54, 0x54);
Unk_33e810_Result* Unk_33e810(Unk_35f4e0_Item*);
void Unk_355bf0_call(Unk_355bf0*);
namespace nn { namespace os { void InitializeMutex(nn::os::MutexType*, bool, s32); }}
void Unk_304740(s32, void*);
extern u32 Unk_237e820;
extern Unk_35a060_Self* Unk_24bcaf8;
bool Unk_359930(void*, u64);
void Unk_35a2f0(void*);
u32 Unk_3936b0_call(const Unk_3936b0*);
Unk_3045e0_Result* Unk_3045e0(s32, u64);
void Unk_3047c0(s32, void*);
void Unk_35b640_call(const Unk_35b640*);
u32 Unk_35c7f0(void*, void*, void*);
void Unk_331150(void*);
u32 Unk_35cae0(void*, u32, u32, u32, u32);
void Unk_38ef70(void*, u32, u32, u64);
extern void* Unk_24bbc08;
void Unk_33a9e0(void*, u32);
Unk_3351b0_Result* Unk_3351b0(void*, u32, u32);
void Unk_382b10(void*, u64, u32, u32, u32);
extern Unk_24bbbc0_Data_0* Unk_24bbbc0;
extern void* Unk_24bbbb8;
void Unk_34fa00(void*, u32);
u32 Unk_38b400(void*);
u32 Unk_3be010(Unk_3bdca0*, Unk_3bd6b0*, Unk_3bdca0_User*);
bool Unk_3be190_check(void*, const Unk_3be190_arg1*);
bool Unk_3bd790_get(const Unk_3bd790*);
void Unk_3be1a0(u64, void*, void*);
extern void* Unk_24bbbe8;
void Unk_35b5d0(void*);
void Unk_38b5d0(void*);
void Unk_35d8d0(void*, u32);
void Unk_38c590(void*, u32, bool);
void Unk_3637d0(void*);
void Unk_3b3970(void*);
void Unk_37e0e0(void*);
void Unk_377930(void*, Unk_NodeTarget*, void*, void*);
extern void* Unk_24bbc18;
Unk_37d640_Result* Unk_37d640(u64);
void Unk_32c100();

// 0x7100357b30
bool Unk_357b30(void* a0) {
    Unk_33e810_Result* r0 = Unk_33e810(static_cast<Unk_35f4e0_Item*>(a0));
    if (r0 == nullptr) {
        return true;
    }
    Unk_355bf0_call(reinterpret_cast<Unk_355bf0*>(r0));
    r0->vf3();
    return true;
}

// 0x7100357b70
void Unk_357b70(void* a0) {
    Unk_357b70_Self* self = static_cast<Unk_357b70_Self*>(a0);
    self->field_10 = 0;
    self->field_18 = 0;
    self->field_0 = 0;
    self->field_8 = 0;
    nn::os::InitializeMutex(reinterpret_cast<nn::os::MutexType*>(self->field_20), true, 0);
}

// 0x710035a060
void Unk_35a060(void* a0) {
    Unk_35a060_Self* self = static_cast<Unk_35a060_Self*>(a0);
    void* p0 = self->field_38;
    if (p0 != nullptr) {
        self->field_40 = 0;
        if (self->field_20 != p0) {
            Unk_304740(Unk_237e820, p0);
        }
        self->field_38 = nullptr;
        self->field_44 = 0;
    }
    void* p1 = self->field_50;
    if (p1 != nullptr) {
        self->field_58 = 0;
        if (self->field_48 != p1) {
            Unk_304740(Unk_237e820, p1);
        }
        self->field_50 = nullptr;
        self->field_5c = 0;
    }
    void* p2 = self->field_78;
    if (p2 != nullptr) {
        self->field_80 = 0;
        if (self->field_60 != p2) {
            Unk_304740(Unk_237e820, p2);
        }
        self->field_78 = nullptr;
        self->field_84 = 0;
    }
    void* p3 = self->field_90;
    if (p3 != nullptr) {
        self->field_98 = 0;
        if (self->field_88 != p3) {
            Unk_304740(Unk_237e820, p3);
        }
        self->field_90 = nullptr;
        self->field_9c = 0;
    }
    void* p4 = self->field_a8;
    if (p4 != nullptr) {
        self->field_b0 = 0;
        if (self->field_a0 != p4) {
            Unk_304740(Unk_237e820, p4);
        }
        self->field_a8 = nullptr;
        self->field_b4 = 0;
    }
    self->field_b9 = Unk_24bcaf8 == self;
}

// 0x710035ab00
bool Unk_35ab00(void* a0, u64 a1) {
    Unk_35ab00_Self* self = static_cast<Unk_35ab00_Self*>(a0);
    self->field_b8 = 1;
    if (!Unk_359930(self->field_20, a1)) {
        return false;
    }
    Unk_35a2f0(self);
    return true;
}

// 0x710035aec0
bool Unk_35aec0(void* a0) {
    Unk_35aec0_Self* self = static_cast<Unk_35aec0_Self*>(a0);
    self->field_b8 = false;
    self->field_40 = 0;
    self->field_58 = 0;
    Unk_35a2f0(self);
    return true;
}

// 0x710035b3a0
Unk_35b3a0_Self* Unk_35b3a0(void* a0, void* a1) {
    Unk_35b3a0_Self* self = static_cast<Unk_35b3a0_Self*>(a0);
    Unk_35b3a0_Self* p1_ = static_cast<Unk_35b3a0_Self*>(a1);
    if (p1_ != self) {
        Unk_35b3a0_Self_0* p0 = p1_->field_0;
        if (p0 != nullptr) {
            p0->vf2();
        }
        Unk_35b3a0_Self_0* p1 = self->field_0;
        self->field_0 = p0;
        if (p1 != nullptr) {
            p1->vf3();
        }
        Unk_35b3a0_Self_8* p2 = p1_->field_8;
        Unk_35b3a0_Self_8* p3;
        if (p2 != nullptr) {
            Unk_35b3a0_Self_8* r0 = p2->vf4(Unk_3936b0_call(reinterpret_cast<const Unk_3936b0*>(self->field_0)));
            p3 = r0;
        } else {
            p3 = nullptr;
        }
        self->field_8 = p3;
        self->field_12 = p1_->field_12;
        self->field_10 = p1_->field_10;
        Unk_35b3a0_Self_18* p4 = p1_->field_18;
        if (p4 != nullptr) {
            p4->vf2();
        }
        Unk_35b3a0_Self_18* p5 = self->field_18;
        self->field_18 = p4;
        if (p5 != nullptr) {
            p5->vf3();
        }
        self->field_20 = p1_->field_20;
        return self;
    }
    return self;
}

// 0x710035b580
void Unk_35b580() {
    Unk_3045e0_Result* r0 = Unk_3045e0(Unk_237e820, 0x18);
    if (r0 == nullptr) {
        return;
    }
    r0->field_0 = 0;
    r0->field_8 = 0;
    r0->field_10 = 1;
}

// 0x710035c630
void Unk_35c630(void* a0) {
    void* p0 = static_cast<Unk_2380db0*>(a0)->field_38;
    new (a0) Unk_2380688;
    if (p0 != nullptr) {
        Unk_3047c0(Unk_237e820, p0);
    }
    void* p1 = static_cast<Unk_2380db0*>(a0)->field_30;
    static_cast<Unk_2380db0*>(a0)->field_38 = nullptr;
    if (p1 != nullptr) {
        Unk_3047c0(Unk_237e820, p1);
    }
    static_cast<Unk_2380db0*>(a0)->field_30 = nullptr;
    Unk_35b640_call(reinterpret_cast<const Unk_35b640*>(static_cast<Unk_2380db0*>(a0)->field_18));
    new (a0) Unk_2380db0();
    operator delete(a0);
}

// 0x710035c7d0
void Unk_35c7d0(void* a0, void* a1) {
    Unk_35c7d0_Self* self = static_cast<Unk_35c7d0_Self*>(a0);
    Unk_35c7d0_Arg1* p1_ = static_cast<Unk_35c7d0_Arg1*>(a1);
    self->field_50 = p1_;
    if (p1_ == nullptr) {
        return;
    }
    ++p1_->field_50;
}

// 0x710035c9f0
bool Unk_35c9f0(void* a0, u32 a1, u32 a2) {
    Unk_35c9f0_Self* self = static_cast<Unk_35c9f0_Self*>(a0);
    if ((self->field_48 | 2) != 2) {
        return true;
    }
    if (self->field_a8 != 0) {
        return true;
    }
    self->field_48 = 1;
    u32 l0;
    l0 = 0;
    for (;;) {
        u64 l1;
        l1 = 0;
        u32 r0 = Unk_35c7f0(self, &l0, &l1);
        u32* p0 = self->field_a0;
        u32* p1 = self->field_58;
        if (p1 != nullptr) {
            Unk_331150(p1);
        }
        if (p0 != nullptr) {
            ++*p0;
        }
        self->field_58 = p0;
        if (r0 == 0) {
            break;
        }
        if (Unk_35cae0(self, r0, l0, a1, a2) == 1) {
            return true;
        }
        Unk_38ef70(Unk_24bbc08, self->field_6c, r0, l1);
    }
    return true;
}

// 0x710035d050
bool Unk_35d050(void* a0, u32 a1, u32 a2) {
    Unk_35d050_Self* self = static_cast<Unk_35d050_Self*>(a0);
    if (self->field_48 == 0) {
        return true;
    }
    u32 v0 = self->field_a8;
    self->field_a8 = v0 + 1;
    if (v0 != 0) {
        return true;
    }
    Unk_24bbbc0_Data_0* p0 = Unk_24bbbc0;
    self->field_ac = p0->field_78;
    Unk_33a9e0(p0, self->field_6c);
    u32 v1 = self->field_78;
    if (v1 != 0) {
        Unk_3351b0_Result* r0 = Unk_3351b0(Unk_24bbbb8, v1, 0);
        if (r0 != nullptr) {
            Unk_382b10(r0, self->field_50, self->field_6c, a1, a2);
            r0->vf3();
        }
    }
    u32 v2 = self->field_90;
    if (v2 == 0) {
        return true;
    }
    Unk_3351b0_Result* r1 = Unk_3351b0(Unk_24bbbb8, v2, 0);
    if (r1 == nullptr) {
        return true;
    }
    Unk_382b10(r1, self->field_50, self->field_6c, a1, a2);
    r1->vf3();
    return true;
}

// 0x710035d3d0
void Unk_35d3d0(void* a0, u32 a1) {
    Unk_35d3d0_Self* self = static_cast<Unk_35d3d0_Self*>(a0);
    Unk_34fa00(self->field_18, a1 & 1);
}

// 0x710035d3e0
void Unk_35d3e0(void* a0, u32 a1) {
    Unk_35d3e0_Self* self = static_cast<Unk_35d3e0_Self*>(a0);
    Unk_34fa00(self->field_18, a1 & 1);
}

// 0x710035d580
u32 Unk_35d580(void* a0) {
    Unk_35d580_Self* self = static_cast<Unk_35d580_Self*>(a0);
    u32 r0;
    void* p0;
    void* p1;
    u32 r1;
    void* p2;
    void* p3;
    bool r2;
    void* p4;
    bool r3;
    u8 v0;
    void* p5;
    void* p6;
    u8 v1;
    void* p7;
    void* p8;
    u32 r4;
    void* p9;
    void* p10;
    bool r5;
    void* p11;
    bool r6;
    u8 v2;
    void* p12;
    void* p13;
    u8 v3;
    u32 v4;
    void* p14;
    r0 = Unk_38b400(self);
    if (r0 == 1) {
        p0 = self->field_1e0;
        if (p0 != nullptr) {
            p1 = Unk_24bbbe8;
            r1 = Unk_3be010(static_cast<Unk_3bdca0*>(p1), static_cast<Unk_3bd6b0*>(p0), reinterpret_cast<Unk_3bdca0_User*>(self->field_10));
            if (r1 == 1) {
                p2 = Unk_24bbbe8;
                p3 = self->field_1e0;
                r2 = Unk_3be190_check(p2, static_cast<const Unk_3be190_arg1*>(p3));
                if (!r2) {
                    self->vf21(0xe, -1);
                    goto label0;
                }
                p4 = self->field_1e0;
                r3 = Unk_3bd790_get(static_cast<const Unk_3bd790*>(p4));
                if (r3) {
                    v0 = self->field_26a;
                    self->field_26a = v0 & 0xf8 | 2;
                }
                p5 = Unk_24bbbe8;
                p6 = self->field_1e0;
                Unk_3be1a0(reinterpret_cast<u64>(p5), p6, self->field_10);
            } else {
                v1 = self->field_26a;
                self->field_26a = v1 & 0xf8 | 2;
            }
            self->field_1e0 = nullptr;
        }
        label0:;
        p7 = self->field_1e8;
        if (p7 != nullptr) {
            p8 = Unk_24bbbe8;
            r4 = Unk_3be010(static_cast<Unk_3bdca0*>(p8), static_cast<Unk_3bd6b0*>(p7), reinterpret_cast<Unk_3bdca0_User*>(self->field_10));
            if (r4 == 1) {
                p9 = Unk_24bbbe8;
                p10 = self->field_1e8;
                r5 = Unk_3be190_check(p9, static_cast<const Unk_3be190_arg1*>(p10));
                if (!r5) {
                    self->vf21(0xe, -1);
                    goto label1;
                }
                p11 = self->field_1e8;
                r6 = Unk_3bd790_get(static_cast<const Unk_3bd790*>(p11));
                if (r6) {
                    v2 = self->field_26a;
                    if ((v2 & 7) == 0) {
                        self->field_26a = v2 & 0xf8 | 1;
                    }
                }
                p12 = Unk_24bbbe8;
                p13 = self->field_1e8;
                Unk_3be1a0(reinterpret_cast<u64>(p12), p13, self->field_10);
            }
            self->field_1e8 = nullptr;
        }
        label1:;
        v3 = self->field_26a;
        if ((v3 & 7) != 0) {
            return r0;
        }
        v4 = self->field_284;
        if (v4 != 0) {
            p14 = self->field_1e8;
            if (p14 == nullptr) {
                self->field_26a = v3 & 0xf8 | 1;
                return r0;
            }
            return r0;
        }
        return r0;
    }
    return r0;
}

// 0x710035d7f0
void Unk_35d7f0(void* a0) {
    Unk_35d7f0_Self* self = static_cast<Unk_35d7f0_Self*>(a0);
    Unk_35d7f0_Self_310* p0 = self->field_310;
    new (self) Unk_23806d8;
    p0->vf3();
    void* p1 = self->field_2c0;
    if (p1 != nullptr) {
        Unk_35b5d0(p1);
        self->field_2c0 = nullptr;
    }
    Unk_38b5d0(self);
    operator delete(self);
}

// 0x710035dcc0
void Unk_35dcc0(u64 a0, u32 a1) {
    Unk_35d8d0(reinterpret_cast<void*>(a0 - 0x18), a1 & 1);
}

// 0x710035e710
void Unk_35e710(void* a0, u32 a1, u32 a2) {
    Unk_35e710_Self* self = static_cast<Unk_35e710_Self*>(a0);
    void* p0 = self->field_2c0;
    self->field_31c = 0;
    self->field_320 |= 0x40;
    self->field_2c0 = nullptr;
    if (p0 != nullptr) {
        Unk_35b5d0(p0);
    }
    Unk_38c590(self, a1, (a2 & 1) != 0);
}

// 0x71003633e0
void Unk_3633e0(void* a0) {
    Unk_3633e0_Self* self = static_cast<Unk_3633e0_Self*>(a0);
    Unk_3633e0_Self_60* p0 = self->field_60;
    if (p0 != nullptr) {
        if (p0->field_10 != 1) {
            --p0->field_10;
            self->field_60 = nullptr;
            return;
        }
        void* p1 = p0->field_0;
        if (p1 != nullptr) {
            p0->field_8 = 0;
            Unk_3047c0(Unk_237e820, p1);
            p0->field_0 = nullptr;
            p0->field_c = 0;
        }
        Unk_3047c0(Unk_237e820, p0);
    }
    self->field_60 = nullptr;
}

// 0x71003637a0
void Unk_3637a0(void* a0) {
    Unk_3637a0_Self* self = static_cast<Unk_3637a0_Self*>(a0);
    Unk_3637d0(self);
    Unk_3b3970(self->field_18);
}

// 0x7100365ee0
void Unk_365ee0(void* a0) {
    Unk_365ee0_Self* self = static_cast<Unk_365ee0_Self*>(a0);
    void* p0 = self->field_b8;
    new (self) Unk_237f858;
    if (p0 != nullptr) {
        self->field_c0 = 0;
        Unk_3047c0(Unk_237e820, p0);
        self->field_b8 = nullptr;
        self->field_c4 = 0;
    }
    Unk_37e0e0(self);
}

// 0x7100366400
void Unk_366400(void* a0, void* a1, void* a2) {
    Unk_366400_Self* self = static_cast<Unk_366400_Self*>(a0);
    Unk_366400_Self_30* p0 = self->field_30;
    if (p0->field_f0 != 0) {
        return;
    }
    Unk_366400_Local28 l0;
    l0.field_0 = self;
    l0.field_10 = 4;
    l0.field_8 = p0;
    Unk_377930(Unk_24bbc18, reinterpret_cast<Unk_NodeTarget*>(&l0), a1, a2);
}

// 0x7100368ac0
void Unk_368ac0(u64 a0, u32 a1) {
    Unk_37d640_Result* r0 = Unk_37d640(a0);
    if (r0 == nullptr) {
        return;
    }
    r0->field_54 = a1;
    Unk_32c100();
}
