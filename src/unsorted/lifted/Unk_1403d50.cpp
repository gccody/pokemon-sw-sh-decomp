// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_1253b10_Manager;
struct Unk_239a418_Allocator;
struct Unk_239a418_Handle;
struct Unk_23c1b18;
struct Unk_2438578;
struct Unk_5cfaf0_Name;
struct Unk_67bdc0;
struct Unk_767550;
struct Unk_eb8930_Params;
struct Unk_eb8ea0;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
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
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23a0e68;
struct Unk_1403d50_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23a0e68* vf2(u64, u64);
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
};
struct Unk_23a0e68 {
    Unk_23a0e68(u32);
    u64 _0[0x1];
    Unk_1403d50_Self_8* field_8;
    Unk_23a0e68* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_48, 0x48);
struct Unk_1403d50_Result1_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1403d50_Self {
    u64 _0[0x1];
    Unk_1403d50_Self_8* field_8;
    u8 _10[0x58];
    u32 field_68;
    u8 _6c[0x4];
    void* field_70;
    u8 _78[0x40];
    void* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_1403d50_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1403d50_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1403d50_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1403d50_Self, field_b8, 0xb8);
struct Unk_2437950;
struct Unk_1404980_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2437950* vf2(u64, u64);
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
};
struct Unk_2437950 {
    Unk_2437950(void*, void*);
    u64 _0[0x1];
    Unk_1404980_Arg1* field_8;
    Unk_2437950* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2437950, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2437950, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2437950, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2437950, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2437950, field_48, 0x48);
struct Unk_1404980_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_239a418_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    void vf0();
    Unk_239a418();
    u8 _58[0x8];
};
struct Unk_2437f70 : Unk_239a418 {
    virtual void vf6();
    virtual void vf7();
    void vf0();
    Unk_2437f70(u64, u64, void*, void*, u32);
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u32 field_80;
    u32 field_84;
};
PKMN_OFFSET_ASSERT(Unk_2437f70, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2437f70, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2437f70, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2437f70, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2437f70, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2437f70, field_84, 0x84);
struct Unk_1409dc0_Self_80 {
    u64 _0[0x5b];
    u64 field_2d8;
};
PKMN_OFFSET_ASSERT(Unk_1409dc0_Self_80, field_2d8, 0x2d8);
struct Unk_1409dc0_Self_98 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_1409dc0_Self_98, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1409dc0_Self_98, field_54, 0x54);
struct Unk_1409dc0_Self {
    u64 _0[0xd];
    u32 field_68;
    u8 _6c[0x4];
    u32 field_70;
    u32 field_74;
    u32 field_78;
    u8 _7c[0x4];
    Unk_1409dc0_Self_80* field_80;
    bool field_88;
    u8 field_89;
    u8 _8a[0x2];
    u32 field_8c;
    u32 field_90;
    u8 _94[0x4];
    Unk_1409dc0_Self_98* field_98;
};
PKMN_OFFSET_ASSERT(Unk_1409dc0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1409dc0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1409dc0_Self, field_74, 0x74);
PKMN_OFFSET_ASSERT(Unk_1409dc0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1409dc0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1409dc0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1409dc0_Self, field_89, 0x89);
PKMN_OFFSET_ASSERT(Unk_1409dc0_Self, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_1409dc0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1409dc0_Self, field_98, 0x98);
struct Unk_24ba5a8_Data_0_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1409dc0_Local28;
struct Unk_24ba5a8_Data_0_68_78 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_1409dc0_Local28 vf2();
};
struct Unk_1409dc0_Self_98_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_68;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xd];
    Unk_24ba5a8_Data_0_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_68, 0x68);
struct Unk_24ba5a8_Data_0_68 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x28];
    Unk_24ba5a8_Data_0_68_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_68, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_68, field_78, 0x78);
struct Unk_1409dc0_Local28 {
    Unk_1409dc0_Local28() {}
    Unk_1409dc0_Local28(const Unk_1409dc0_Local28&);
    Unk_1409dc0_Self_98* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1409dc0_Local28, field_0, 0x0);
struct Unk_140a450_Self {
    u64 _0[0xd];
    void* field_68;
    u32 field_70;
};
PKMN_OFFSET_ASSERT(Unk_140a450_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_140a450_Self, field_70, 0x70);
struct Unk_140a450_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_140a450_Local28_0;
struct Unk_140a450_Local28 {
    Unk_140a450_Local28() {}
    Unk_140a450_Local28(const Unk_140a450_Local28&);
    Unk_140a450_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_140a450_Local28, field_0, 0x0);
struct Unk_140a450_Local28_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x18];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_140a450_Local28_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_140a450_Local28_0, field_68, 0x68);
struct Unk_140cc50_Self_88 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_140cc50_Self_88, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_140cc50_Self_88, field_54, 0x54);
struct Unk_140cc50_Arg1_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
template <>
struct Unk_239a418_Ref<Unk_239a418_Handle> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    Unk_140cc50_Self_88* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_239a418_Handle>, field_0, 0x0);
struct Unk_140cc50_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_140cc50_Self {
    u64 _0[0xd];
    u32 field_68;
    u8 _6c[0x1c];
    Unk_140cc50_Self_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_140cc50_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_140cc50_Self, field_88, 0x88);
struct Unk_24ba560_Data_0 {
    u64 _0[0x4d];
    void* field_268;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_268, 0x268);
struct Unk_140cc50_Arg1_60;
struct Unk_140cc50_Arg1 {
    u64 _0[0xc];
    Unk_140cc50_Arg1_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_140cc50_Arg1, field_60, 0x60);
struct Unk_140cc50_Arg1_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_140cc50_Arg1_60, field_48, 0x48);
struct Unk_1414b60_Local48 {
    u64 field_0;
    u64 field_8;
    u16 field_10;
    bool field_12;
    u8 _13[0x5];
};
PKMN_OFFSET_ASSERT(Unk_1414b60_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1414b60_Local48, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1414b60_Local48, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1414b60_Local48, field_12, 0x12);
struct Unk_1414b60_Self_68_60 {
    virtual void* vf0();
};
struct Unk_1414b60_Local68_18;
struct Unk_1414b60_Local68 {
    u64 field_0;
    u8 _8[0x10];
    Unk_1414b60_Local68_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1414b60_Local68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1414b60_Local68, field_18, 0x18);
struct Unk_23f6218 {
    void Unk_eb8930(const Unk_eb8930_Params&);
};
struct Unk_5cfad0_Literal {
    Unk_1414b60_Local68 Unk_5cfad0() const;
};
struct Unk_1414b60_Local68_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1414b60_Self_68;
struct Unk_1414b60_Self {
    u64 _0[0xd];
    Unk_1414b60_Self_68* field_68;
    u8 _70[0x8];
    void* field_78;
    Unk_23f6218* field_80;
    u32 field_88;
};
PKMN_OFFSET_ASSERT(Unk_1414b60_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1414b60_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1414b60_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1414b60_Self, field_88, 0x88);
struct Unk_1414b60_Self_68 {
    u64 _0[0xc];
    Unk_1414b60_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1414b60_Self_68, field_60, 0x60);
struct Unk_1414b60_Local68_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1414b60_Local68_18, field_48, 0x48);
struct Unk_24384b0 {
    static void* Unk_GetType();
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_767550_call(const Unk_767550*, void*);
bool Unk_67bd90(void*, void*);
u32 Unk_67bdc0_getField7a(const Unk_67bdc0*);
extern const u32 Unk_1f34b90[] __attribute__((visibility("hidden")));
extern u32 Unk_2771620;
void Unk_5d99d0(Unk_239a418*, const Unk_239a418_Ref<Unk_23c1b18>&);
void Unk_efea30(void*, u64);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
Unk_140a450_Local28 Unk_13f9120(void*);
bool Unk_e3e3e0(void*);
void Unk_13f8d00(void*);
void Unk_14a91c0(void*, bool);
template <class T0, class... T1>
Unk_239a418_Ref<Unk_239a418_Handle> Unk_1253b10_Make(Unk_1253b10_Manager*,
                                                     Unk_239a418_Allocator*,
                                                     T1&&...);
extern Unk_24ba560_Data_0* Unk_24ba560;
bool Unk_eb8c60(u64);
u32 Unk_eb8ea0_get(const Unk_eb8ea0*);
void Unk_1414a40(void*);
void Unk_140dac0(void*, void*, void*, bool);
void Unk_1502120(const Unk_5cfaf0_Name&);
void Unk_1412130(void*, u32);
extern Unk_5cfad0_Literal Unk_2438aa8 __attribute__((visibility("hidden")));

// 0x7101403d50
bool Unk_1403d50(void* a0) {
    Unk_1403d50_Self* self = static_cast<Unk_1403d50_Self*>(a0);
    u32 v0 = self->field_68;
    Unk_1403d50_Self_8* p0 = self->field_8;
    u32 v1 = v0 - 1;
    u32 v3;
    if (v1 <= 5) {
        u32 v2 = Unk_1f34b90[static_cast<s32>(v1)];
        v3 = v2;
    } else {
        v3 = 0x11;
    }
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v4 = r0->field_80;
    if (v4 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v4] = reinterpret_cast<u64>(p0);
    ++r0->field_80;
    Unk_23a0e68* r1 = p0->vf2(0x80, 8);
    if (r1 == nullptr) {
        p0->vf23();
    }
    new (r1) Unk_23a0e68(v3);
    r1->field_8 = p0;
    r1->field_10 = r1;
    r1->field_18 = 0x80;
    r1->field_20 = 8;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_1403d50_Result1_48*>(&r1->field_48)->vf2();
    }
    Unk_767550_call(static_cast<const Unk_767550*>(self->field_b8), r1);
    bool r2 = Unk_67bd90(r1, self->field_70);
    bool v5;
    if (!r2 && Unk_67bdc0_getField7a(static_cast<const Unk_67bdc0*>(self->field_70)) != 0) {
        v5 = true;
    } else {
        v5 = false;
    }
    if (r1 == nullptr) {
        return v5;
    }
    reinterpret_cast<Unk_1403d50_Result1_48*>(&r1->field_48)->vf3();
    return v5;
}

// 0x7101404980
Unk_2437950* Unk_1404980(void* a0, void* a1, void* a2, void* a3) {
    Unk_1404980_Arg1* p1_ = static_cast<Unk_1404980_Arg1*>(a1);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_2437950* r1 = p1_->vf2(0xa8, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_2437950(a2, a3);
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0xa8;
    r1->field_20 = 8;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_1404980_Local48_0_48*>(&r1->field_48)->vf2();
    }
    Unk_2437950* l0;
    l0 = r1;
    Unk_5d99d0(static_cast<Unk_239a418*>(a0),
               *reinterpret_cast<Unk_239a418_Ref<Unk_23c1b18>*>(&l0));
    Unk_2437950* p0 = l0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1404980_Local48_0_48*>(&p0->field_48)->vf3();
        l0 = nullptr;
        return r1;
    }
    return r1;
}

// 0x7101409440
Unk_2437f70::Unk_2437f70(u64 a0, u64 a1, void* a2, void* a3, u32 a4) : Unk_239a418() {
    u64* p3_ = static_cast<u64*>(a2);
    u64* p4_ = static_cast<u64*>(a3);
    field_60 = a0;
    field_68 = a1;
    field_70 = *p3_;
    field_78 = *p4_;
    field_80 = a4;
    field_84 = 0;
}

// 0x7101409dc0
bool Unk_1409dc0(void* a0) {
    Unk_1409dc0_Self* self = static_cast<Unk_1409dc0_Self*>(a0);
    u32 v0 = self->field_68;
    if (v0 != 2) {
        if (v0 != 1) {
            if (v0 != 0) {
                return false;
            }
            Unk_24ba5a8_Data_0* p0 = Unk_24ba5a8;
            self->field_88 = self->field_70 == 0;
            void* p1 = &self->field_88;
            self->field_89 = self->field_74;
            self->field_8c = self->field_78;
            Unk_efea30(p0, reinterpret_cast<u64>(p1));
            Unk_24ba5a8_Data_0_68* p2 = p0->field_68;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_24ba5a8_Data_0_68_48*>(&p2->field_48)->vf2();
            }
            Unk_1409dc0_Local28 l0 = p2->field_78->vf2();
            Unk_1409dc0_Self_98* p3 = l0.field_0;
            Unk_1409dc0_Self_98* p4 = self->field_98;
            if (p4 != nullptr) {
                reinterpret_cast<Unk_1409dc0_Self_98_48*>(&p4->field_48)->vf3();
                self->field_98 = nullptr;
            }
            self->field_98 = p3;
            reinterpret_cast<Unk_24ba5a8_Data_0_68_48*>(&p2->field_48)->vf3();
            self->field_68 = 1;
            return false;
        }
        Unk_1409dc0_Self_98* p5 = self->field_98;
        if (p5 != nullptr) {
            if (__atomic_load_n(&p5->field_54, __ATOMIC_ACQUIRE) != 0) {
                return false;
            }
        }
        self->field_68 = 2;
        return false;
    }
    Unk_1409dc0_Self_80* p6 = self->field_80;
    if (p6 == nullptr) {
        return true;
    }
    u32 v1 = self->field_90;
    if (v1 != 0) {
        if (v1 != 1) {
            return true;
        }
        p6->field_2d8 = 1;
        return true;
    }
    p6->field_2d8 = 0;
    return true;
}

// 0x710140a450
u32 Unk_140a450(void* a0) {
    Unk_140a450_Self* self = static_cast<Unk_140a450_Self*>(a0);
    u32 v0 = self->field_70;
    Unk_140a450_Local28 l0 = Unk_13f9120(self->field_68);
    u32 v1;
    if (v0 != 0) {
        if (v0 == 1 && Unk_e3e3e0(l0.field_0)) {
            Unk_13f8d00(self->field_68);
            v1 = 1;
        } else {
            v1 = 0;
        }
    } else {
        Unk_14a91c0(l0.field_0->field_68, 1);
        self->field_70 = 1;
        v1 = v0;
    }
    Unk_140a450_Local28_0* p0 = l0.field_0;
    if (p0 == nullptr) {
        return v1;
    }
    reinterpret_cast<Unk_140a450_Local28_0_48*>(&p0->field_48)->vf3();
    l0.field_0 = nullptr;
    return v1;
}

// 0x710140cc50
bool Unk_140cc50(void* a0, void* a1) {
    Unk_140cc50_Self* self = static_cast<Unk_140cc50_Self*>(a0);
    Unk_140cc50_Arg1* p1_ = static_cast<Unk_140cc50_Arg1*>(a1);
    u32 v0 = self->field_68;
    if (v0 != 1) {
        if (v0 == 0) {
            void* p0 = Unk_24ba560->field_268;
            void* l0;
            l0 = p0;
            Unk_140cc50_Arg1_60* p1 = p1_->field_60;
            if (p1 != nullptr) {
                reinterpret_cast<Unk_140cc50_Arg1_60_48*>(&p1->field_48)->vf2();
            }
            Unk_239a418_Ref<Unk_239a418_Handle> l1 =
                Unk_1253b10_Make<Unk_2438578, Unk_239a418_Allocator*&>(
                    reinterpret_cast<Unk_1253b10_Manager*>(p1),
                    static_cast<Unk_239a418_Allocator*>(p0),
                    *reinterpret_cast<Unk_239a418_Allocator**>(&l0));
            Unk_140cc50_Self_88* p2 = self->field_88;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_140cc50_Self_88_48*>(&p2->field_48)->vf3();
                self->field_88 = nullptr;
            }
            Unk_140cc50_Self_88* p3 = l1.field_0;
            l1.field_0 = nullptr;
            self->field_88 = p3;
            if (p1 != nullptr) {
                reinterpret_cast<Unk_140cc50_Arg1_60_48*>(&p1->field_48)->vf3();
            }
            self->field_68 = 1;
            return false;
        }
    } else {
        Unk_140cc50_Self_88* p4 = self->field_88;
        if (p4 != nullptr) {
            return __atomic_load_n(&p4->field_54, __ATOMIC_ACQUIRE) == 0;
        }
    }
    return true;
}

// 0x7101414b60
bool Unk_1414b60(void* a0) {
    Unk_1414b60_Self* self = static_cast<Unk_1414b60_Self*>(a0);
    if (Unk_eb8c60(reinterpret_cast<u64>(self->field_80))) {
        u32 r0 = Unk_eb8ea0_get(reinterpret_cast<const Unk_eb8ea0*>(self->field_80));
        if (r0 != 0) {
            if (r0 == 1) {
                self->field_88 = 2;
                return r0;
            }
        } else {
            Unk_1414a40(self);
            Unk_1414b60_Local48 l0;
            l0.field_0 = 0;
            l0.field_8 = 0;
            l0.field_10 = 0x101;
            l0.field_12 = false;
            Unk_1414b60_Self_68* p0 = self->field_68;
            void* p2;
            if (p0 != nullptr) {
                Unk_1414b60_Self_68_60* p1 = p0->field_60;
                if (p1 != nullptr) {
                    void* r1 = p1->vf0();
                    void* r2 = Unk_24384b0::Unk_GetType();
                    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1),
                                    static_cast<Unk_239a418_Type*>(r2))) {
                        p2 = nullptr;
                    } else {
                        p2 = reinterpret_cast<u8*>(p1) - 0x50;
                    }
                } else {
                    p2 = nullptr;
                }
            } else {
                p2 = nullptr;
            }
            Unk_1414b60_Local68 l1;
            l1.field_0 = 0x95feb205f48f38f3;
            Unk_140dac0(p2, &l0, &l1, 0);
            self->field_80->Unk_eb8930(*reinterpret_cast<Unk_eb8930_Params*>(&l0));
            new (&l1) Unk_1414b60_Local68((&Unk_2438aa8)->Unk_5cfad0());
            Unk_1502120(*reinterpret_cast<Unk_5cfaf0_Name*>(&l1));
            Unk_1414b60_Local68_18* p3 = l1.field_18;
            if (p3 != nullptr) {
                reinterpret_cast<Unk_1414b60_Local68_18_48*>(&p3->field_48)->vf3();
                l1.field_18 = nullptr;
            }
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x88) = 0x100000001;
            Unk_1412130(self->field_78, 1);
        }
    }
    return false;
}
