// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <flatbuffers/flatbuffers.h>
#include <types.h>

struct Unk_14f7960;
struct Unk_611220;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
Unk_239a418_Type* Unk_14e8b30();
struct Unk_14fbac0_Table;
struct Unk_14fbac0_Table : flatbuffers::Table {
    u64 field_4() const { return GetField<u64>(4, 0); }
    u64 field_6() const { return GetField<u64>(6, 0); }
    u64 field_8() const { return GetField<u64>(8, 0); }
    u64 field_a() const { return GetField<u64>(10, 0); }
    u64 field_c() const { return GetField<u64>(12, 0); }
    u64 field_e() const { return GetField<u64>(14, 0); }
    u64 field_10() const { return GetField<u64>(16, 0); }
};
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
struct Unk_14f3f40_Self_0_770_0_50 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_14f3f40_Self_0_750;
struct Unk_14f3f40_Self_0_770_0;
struct Unk_14f3f40_Self_0 {
    u64 _0[0x48];
    u64 field_240;
    u8 _248[0x18];
    u8 field_260[0x478];
    u8 field_6d8[0x78];
    Unk_14f3f40_Self_0_750* field_750;
    u8 _758[0x18];
    Unk_14f3f40_Self_0_770_0** field_770;
    u8 _778[0x68];
    u32 field_7e0;
};
PKMN_OFFSET_ASSERT(Unk_14f3f40_Self_0, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_14f3f40_Self_0, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_14f3f40_Self_0, field_6d8, 0x6d8);
PKMN_OFFSET_ASSERT(Unk_14f3f40_Self_0, field_750, 0x750);
PKMN_OFFSET_ASSERT(Unk_14f3f40_Self_0, field_770, 0x770);
PKMN_OFFSET_ASSERT(Unk_14f3f40_Self_0, field_7e0, 0x7e0);
struct Unk_14f3f40_Self_0_750 {
    u64 _0[0x2];
    u32 field_10;
    u32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_14f3f40_Self_0_750, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14f3f40_Self_0_750, field_14, 0x14);
struct Unk_14f79b0_Result {
    u64 field_0;
    u8 _8[0x8];
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_14f79b0_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14f79b0_Result, field_10, 0x10);
struct Unk_14f3f40_Self_0_770_0 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_14f3f40_Self_0_770_0, field_50, 0x50);
struct Unk_24458e0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_14e8b30());
        return &type;
    }
};
struct Unk_14fbac0_Local40_0;
struct Unk_New {
    Unk_14fbac0_Local40_0* Unk_14fbc90(void*);
};
struct Unk_14fbac0_Local40_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_14fbac0_Local40_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    u64 field_60;
    u8 _68[0x20];
    u64 field_88;
    u64 field_90;
    u8 _98[0x8];
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_14fbac0_Local40_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_14fbac0_Local40_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_14fbac0_Local40_0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_14fbac0_Local40_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_14fbac0_Local40_0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_14fbac0_Local40_0, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_14fbac0_Local40_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_14fbac0_Local40_0, field_b8, 0xb8);
struct Unk_14fbac0_Arg2 {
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
    virtual void vf26(void*);
};
struct Unk_14fbac0_Self {
    u64 _0[0xc];
    const Unk_14fbac0_Table* field_60;
};
PKMN_OFFSET_ASSERT(Unk_14fbac0_Self, field_60, 0x60);
struct Unk_27f1a90_Data {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    const char* field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    const char* field_48;
    u64 field_50;
    u64 field_58;
    u64 field_60;
    const char* field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    const char* field_88;
    u64 field_90;
    u64 field_98;
    u64 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_27f1a90_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27f1a90_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27f1a90_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_27f1a90_Data, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_27f1a90_Data, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_27f1a90_Data, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_27f1a90_Data, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_27f1a90_Data, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_27f1a90_Data, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_27f1a90_Data, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_27f1a90_Data, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_27f1a90_Data, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_27f1a90_Data, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_27f1a90_Data, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_27f1a90_Data, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_27f1a90_Data, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_27f1a90_Data, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_27f1a90_Data, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_27f1a90_Data, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_27f1a90_Data, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_27f1a90_Data, field_a0, 0xa0);
struct Unk_27f1a90_Data_a0 {
    u64 _0[0x1];
    const char* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_27f1a90_Data_a0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27f1a90_Data_a0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_27f1a90_Data_a0, field_18, 0x18);
void Unk_14ee900(void*);
Unk_14f79b0_Result* Unk_14f7960_findUsed(Unk_14f7960*, s32);
u32 Unk_14f5f10(void*, u32, u32);
extern "C" int __cxa_atexit(void (*)(void*), void*, void*);
void Unk_611220_call(Unk_611220*);
extern Unk_27f1a90_Data Unk_27f1a90 __attribute__((visibility("hidden")));
extern "C" void* __dso_handle __attribute__((visibility("hidden")));

// 0x71014f3f40
void Unk_14f3f40(void* a0) {
    Unk_14f3f40_Self_0** self = static_cast<Unk_14f3f40_Self_0**>(a0);
    Unk_14f3f40_Self_0* p0 = *self;
    Unk_14f3f40_Self_0_770_0* p1 = *p0->field_770;
    if (p1 != nullptr) {
        void* r0 = reinterpret_cast<Unk_14f3f40_Self_0_770_0_50*>(&p1->field_50)->vf0();
        if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_24458e0::Unk_GetType()) &&
            p0->field_7e0 == 0) {
            Unk_14ee900(p0);
            return;
        }
    }
    if (p0->field_240 == 0) {
        return;
    }
    Unk_14f3f40_Self_0_750* p2 = p0->field_750;
    Unk_14f79b0_Result* r1 = Unk_14f7960_findUsed(reinterpret_cast<Unk_14f7960*>(p0->field_6d8),
                                                  Unk_14f5f10(p2, p2->field_14, p2->field_10));
    Unk_14f3f40_Self_0_750* p3 = p0->field_750;
    u32 r2 = Unk_14f5f10(p3, p3->field_14, p3->field_10);
    u64 v0 = r1->field_0;
    u32 v1 = r1->field_10;
    u64 l0;
    l0 = v0;
    u32 l2;
    u32 l1;
    l1 = v1;
    l2 = r2;
    reinterpret_cast<void (*)(void*, void*, void*, void*)>(p0->field_240)(p0->field_260, &l2, &l0,
                                                                          &l1);
}

// 0x71014fbac0
Unk_14fbac0_Local40_0* Unk_14fbac0(void* a0, void* a1, void* a2) {
    Unk_14fbac0_Self* self = static_cast<Unk_14fbac0_Self*>(a0);
    Unk_14fbac0_Arg2* p2_ = static_cast<Unk_14fbac0_Arg2*>(a2);
    const Unk_14fbac0_Table* p0 = self->field_60;
    u64 v0 = p0->field_4();
    Unk_14fbac0_Local40_0* r0 = Unk_New().Unk_14fbc90(a1);
    if (r0 != nullptr) {
        reinterpret_cast<Unk_14fbac0_Local40_0_48*>(&r0->field_48)->vf2();
    }
    r0->field_60 = v0;
    Unk_14fbac0_Local40_0* l0;
    l0 = r0;
    p2_->vf26(&l0);
    Unk_Release(l0);
    const Unk_14fbac0_Table* p1 = self->field_60;
    u64 v1 = p1->field_6();
    u64 v2 = p1->field_8();
    r0->field_88 = v1;
    r0->field_90 = v2;
    const Unk_14fbac0_Table* p2 = self->field_60;
    u64 v3 = p2->field_a();
    u64 v4 = p2->field_c();
    u64 v5 = p2->field_e();
    u64 v6 = p2->field_10();
    r0->field_a0 = v3;
    r0->field_a8 = v4;
    r0->field_b0 = v5;
    r0->field_b8 = v6;
    return r0;
}

// 0x7101506570
void Unk_1506570() {
    Unk_27f1a90.field_0 = 0x4e2373f16172decd;
    Unk_27f1a90.field_8 = "to_ba10_waitA01";
    Unk_27f1a90.field_10 = 0xf;
    Unk_27f1a90.field_18 = 0;
    __cxa_atexit(reinterpret_cast<void (*)(void*)>(&Unk_611220_call), &Unk_27f1a90, &__dso_handle);
    void* p0 = &Unk_27f1a90.field_20;
    Unk_27f1a90.field_20 = 0x59012c66faf11e1b;
    Unk_27f1a90.field_28 = "to_kw01_wait01";
    Unk_27f1a90.field_30 = 0xe;
    Unk_27f1a90.field_38 = 0;
    __cxa_atexit(reinterpret_cast<void (*)(void*)>(&Unk_611220_call), p0, &__dso_handle);
    void* p1 = &Unk_27f1a90.field_40;
    Unk_27f1a90.field_40 = 0xa512b890fa78b18b;
    Unk_27f1a90.field_48 = "to_ba20_buturi01";
    Unk_27f1a90.field_50 = 0x10;
    Unk_27f1a90.field_58 = 0;
    __cxa_atexit(reinterpret_cast<void (*)(void*)>(&Unk_611220_call), p1, &__dso_handle);
    void* p2 = &Unk_27f1a90.field_60;
    Unk_27f1a90.field_60 = 0x348d6009bf5aa49;
    Unk_27f1a90.field_68 = "to_ba21_tokusyu01";
    Unk_27f1a90.field_70 = 0x11;
    Unk_27f1a90.field_78 = 0;
    __cxa_atexit(reinterpret_cast<void (*)(void*)>(&Unk_611220_call), p2, &__dso_handle);
    void* p3 = &Unk_27f1a90.field_80;
    Unk_27f1a90.field_80 = 0xbc451bba79bd37d0;
    Unk_27f1a90.field_88 = "to_kw32_happyB01";
    Unk_27f1a90.field_90 = 0x10;
    Unk_27f1a90.field_98 = 0;
    __cxa_atexit(reinterpret_cast<void (*)(void*)>(&Unk_611220_call), p3, &__dso_handle);
    Unk_27f1a90.field_a0 = 0x6751a4f0604c5a2a;
    reinterpret_cast<Unk_27f1a90_Data_a0*>(&Unk_27f1a90.field_a0)->field_8 = "to_kw30_hate01";
    reinterpret_cast<Unk_27f1a90_Data_a0*>(&Unk_27f1a90.field_a0)->field_10 = 0xe;
    reinterpret_cast<Unk_27f1a90_Data_a0*>(&Unk_27f1a90.field_a0)->field_18 = 0;
    __cxa_atexit(reinterpret_cast<void (*)(void*)>(&Unk_611220_call),
                 reinterpret_cast<Unk_27f1a90_Data_a0*>(&Unk_27f1a90.field_a0), &__dso_handle);
}
