// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Allocator;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline Unk_239a418_Type& Unk_239a418_RootType() {
    static Unk_239a418_Type type(nullptr);
    return type;
}
inline Unk_239a418_Type* Unk_239a418_GetType() {
    static Unk_239a418_Type type(&Unk_239a418_RootType());
    return &type;
}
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
struct Unk_6ce110_Arg1;
struct Unk_23a45c8 : Unk_239a418 {
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    void vf0();
    Unk_23a45c8(Unk_239a418_Allocator*, const char*);
    static Unk_239a418_Type* Unk_GetType();
    Unk_6ce110_Arg1* field_60;
    u8 _68[0x8];
    Unk_6ce110_Arg1* field_70;
    u64 field_78;
    u8 _80[0x20];
    u64 field_a0;
    u8 _a8[0x8];
    Unk_6ce110_Arg1* field_b0;
    u64 field_b8;
    u8 _c0[0x20];
    u64 field_e0;
    u8 _e8[0x8];
    u64 field_f0;
    u64 field_f8;
    u64 field_100;
    u8 _108[0x8];
    u32 field_110;
};
PKMN_OFFSET_ASSERT(Unk_23a45c8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23a45c8, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23a45c8, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23a45c8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23a45c8, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23a45c8, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_23a45c8, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_23a45c8, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_23a45c8, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_23a45c8, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_23a45c8, field_110, 0x110);
struct Unk_6ce110_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
};
struct Unk_27791c0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};
struct Unk_6ce870_Element;
void Unk_6ce870(void*, void*, u64, Unk_6ce870_Element*, u64, void*);

// 0x71006ce110
Unk_23a45c8::Unk_23a45c8(Unk_239a418_Allocator* a0, const char*) : Unk_239a418() {
    Unk_6ce110_Arg1* p1_ = reinterpret_cast<Unk_6ce110_Arg1*>(a0);
    field_60 = p1_;
    field_a0 = 0;
    field_70 = p1_;
    field_78 = 0x1fffffffffffffff;
    field_b0 = p1_;
    field_b8 = 0x1fffffffffffffff;
    field_e0 = 0;
    field_f0 = 0;
    field_f8 = 0;
    field_100 = 0;
    Unk_6ce870(&field_b0, p1_->vf2(0x40, 8), 8,
               reinterpret_cast<Unk_6ce870_Element*>(field_f0 + (field_f8 << 3)), 0, nullptr);
    field_110 = 0;
}

// 0x71006ce780
Unk_239a418_Type* Unk_23a45c8::Unk_GetType() {
    return Unk_27791c0::Unk_GetType();
}
