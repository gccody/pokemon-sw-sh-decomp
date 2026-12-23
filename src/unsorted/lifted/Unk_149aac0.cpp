// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
struct Unk_23f4660_Name {
    static void Release(void*& ref) {
        if (ref != nullptr) {
            Unk_CountOf(ref)->vf3();
            ref = nullptr;
        }
    }
    void Reset() {
        if (field_18 != 0)
            Release(field_0);
        field_0 = nullptr;
        field_8 = 0xcbf29ce484222645;
        field_10 = "";
        field_18 = 0;
        Release(field_20);
        field_20 = nullptr;
        field_28 = 0;
    }
    ~Unk_23f4660_Name() { Reset(); }
    void* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    void* field_20;
    u32 field_28;
};
inline void Unk_27e15e0_MoveName(Unk_23f4660_Name& dst, Unk_23f4660_Name&& src) {
    dst.Reset();
    dst.field_8 = src.field_8;
    dst.field_10 = src.field_10;
    dst.field_18 = src.field_18;
    dst.field_20 = src.field_20;
    src.field_20 = nullptr;
    dst.field_28 = src.field_28;
    if (dst.field_18 != 0) {
        if (dst.field_0 != nullptr)
            Unk_CountOf(dst.field_0)->vf3();
        void* object = src.field_0;
        src.field_0 = nullptr;
        dst.field_0 = object;
    } else {
        dst.field_0 = src.field_0;
    }
}
struct Unk_149aac0_Arg1 {
    u64 _0[0xc];
    bool field_60;
    u8 _61[0x17];
    u16 field_78;
};
PKMN_OFFSET_ASSERT(Unk_149aac0_Arg1, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_149aac0_Arg1, field_78, 0x78);
struct Unk_149ae40_Arg1 {
    u64 _0[0xc];
    bool field_60;
};
PKMN_OFFSET_ASSERT(Unk_149ae40_Arg1, field_60, 0x60);
struct Unk_149d970_Arg1 {
    u64 _0[0x6];
    u8 field_30[0x30];
    bool field_60;
};
PKMN_OFFSET_ASSERT(Unk_149d970_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_149d970_Arg1, field_60, 0x60);
struct Unk_149f970_Arg1 {
    u64 _0[0xc];
    bool field_60;
};
PKMN_OFFSET_ASSERT(Unk_149f970_Arg1, field_60, 0x60);
struct Unk_14a18b0_Arg1 {
    u64 _0[0x6];
    u8 field_30[0x30];
    bool field_60;
};
PKMN_OFFSET_ASSERT(Unk_14a18b0_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_14a18b0_Arg1, field_60, 0x60);
struct Unk_14a42f0_Arg1 {
    u64 _0[0x6];
    u8 field_30[0x30];
    bool field_60;
};
PKMN_OFFSET_ASSERT(Unk_14a42f0_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_14a42f0_Arg1, field_60, 0x60);
struct Unk_14a5f50_Arg1 {
    u64 _0[0x6];
    u8 field_30[0x30];
    bool field_60;
    u8 _61[0x17];
    u16 field_78;
};
PKMN_OFFSET_ASSERT(Unk_14a5f50_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_14a5f50_Arg1, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_14a5f50_Arg1, field_78, 0x78);
struct Unk_14a7090_Arg1 {
    u64 _0[0x6];
    u8 field_30[0x30];
    bool field_60;
    u8 _61[0x17];
    u16 field_78;
};
PKMN_OFFSET_ASSERT(Unk_14a7090_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_14a7090_Arg1, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_14a7090_Arg1, field_78, 0x78);
Unk_23f4660_Name Unk_c46830(const char* const&);
extern u8 Unk_24415a0 __attribute__((visibility("hidden")));
extern u8 Unk_24416a8 __attribute__((visibility("hidden")));
extern u8 Unk_24417b0 __attribute__((visibility("hidden")));
extern u8 Unk_24417b8 __attribute__((visibility("hidden")));
extern u8 Unk_24418d8 __attribute__((visibility("hidden")));
extern u8 Unk_24419f0 __attribute__((visibility("hidden")));
extern u8 Unk_24419f8 __attribute__((visibility("hidden")));
extern u8 Unk_2441b18 __attribute__((visibility("hidden")));
extern u8 Unk_2441b20 __attribute__((visibility("hidden")));
extern u8 Unk_2441c88 __attribute__((visibility("hidden")));
extern u8 Unk_2441c90 __attribute__((visibility("hidden")));
extern u8 Unk_2441db0 __attribute__((visibility("hidden")));
extern u8 Unk_2441db8 __attribute__((visibility("hidden")));

// 0x710149aac0
void Unk_149aac0(void*, void* a1) {
    Unk_149aac0_Arg1* p1_ = static_cast<Unk_149aac0_Arg1*>(a1);
    Unk_27e15e0_MoveName(
        *reinterpret_cast<Unk_23f4660_Name*>(p1_),
        Unk_c46830(*const_cast<const char**>(reinterpret_cast<char**>(&Unk_24415a0))));
    p1_->field_60 = false;
    p1_->field_78 = 0x101;
}

// 0x710149ae40
void Unk_149ae40(void*, void* a1) {
    Unk_149ae40_Arg1* p1_ = static_cast<Unk_149ae40_Arg1*>(a1);
    Unk_27e15e0_MoveName(
        *reinterpret_cast<Unk_23f4660_Name*>(p1_),
        Unk_c46830(*const_cast<const char**>(reinterpret_cast<char**>(&Unk_24416a8))));
    p1_->field_60 = false;
}

// 0x710149d970
void Unk_149d970(void*, void* a1) {
    Unk_149d970_Arg1* p1_ = static_cast<Unk_149d970_Arg1*>(a1);
    Unk_27e15e0_MoveName(
        *reinterpret_cast<Unk_23f4660_Name*>(p1_),
        Unk_c46830(*const_cast<const char**>(reinterpret_cast<char**>(&Unk_24417b0))));
    Unk_27e15e0_MoveName(
        *reinterpret_cast<Unk_23f4660_Name*>(p1_->field_30),
        Unk_c46830(*const_cast<const char**>(reinterpret_cast<char**>(&Unk_24417b8))));
    p1_->field_60 = false;
}

// 0x710149f970
void Unk_149f970(void*, void* a1) {
    Unk_149f970_Arg1* p1_ = static_cast<Unk_149f970_Arg1*>(a1);
    Unk_27e15e0_MoveName(
        *reinterpret_cast<Unk_23f4660_Name*>(p1_),
        Unk_c46830(*const_cast<const char**>(reinterpret_cast<char**>(&Unk_24418d8))));
    p1_->field_60 = false;
}

// 0x71014a18b0
void Unk_14a18b0(void*, void* a1) {
    Unk_14a18b0_Arg1* p1_ = static_cast<Unk_14a18b0_Arg1*>(a1);
    Unk_27e15e0_MoveName(
        *reinterpret_cast<Unk_23f4660_Name*>(p1_),
        Unk_c46830(*const_cast<const char**>(reinterpret_cast<char**>(&Unk_24419f0))));
    Unk_27e15e0_MoveName(
        *reinterpret_cast<Unk_23f4660_Name*>(p1_->field_30),
        Unk_c46830(*const_cast<const char**>(reinterpret_cast<char**>(&Unk_24419f8))));
    p1_->field_60 = false;
}

// 0x71014a42f0
void Unk_14a42f0(void*, void* a1) {
    Unk_14a42f0_Arg1* p1_ = static_cast<Unk_14a42f0_Arg1*>(a1);
    Unk_27e15e0_MoveName(
        *reinterpret_cast<Unk_23f4660_Name*>(p1_),
        Unk_c46830(*const_cast<const char**>(reinterpret_cast<char**>(&Unk_2441b18))));
    Unk_27e15e0_MoveName(
        *reinterpret_cast<Unk_23f4660_Name*>(p1_->field_30),
        Unk_c46830(*const_cast<const char**>(reinterpret_cast<char**>(&Unk_2441b20))));
    p1_->field_60 = false;
}

// 0x71014a5f50
void Unk_14a5f50(void*, void* a1) {
    Unk_14a5f50_Arg1* p1_ = static_cast<Unk_14a5f50_Arg1*>(a1);
    Unk_27e15e0_MoveName(
        *reinterpret_cast<Unk_23f4660_Name*>(p1_),
        Unk_c46830(*const_cast<const char**>(reinterpret_cast<char**>(&Unk_2441c88))));
    Unk_27e15e0_MoveName(
        *reinterpret_cast<Unk_23f4660_Name*>(p1_->field_30),
        Unk_c46830(*const_cast<const char**>(reinterpret_cast<char**>(&Unk_2441c90))));
    p1_->field_60 = false;
    p1_->field_78 = 0x101;
}

// 0x71014a7090
void Unk_14a7090(void*, void* a1) {
    Unk_14a7090_Arg1* p1_ = static_cast<Unk_14a7090_Arg1*>(a1);
    Unk_27e15e0_MoveName(
        *reinterpret_cast<Unk_23f4660_Name*>(p1_),
        Unk_c46830(*const_cast<const char**>(reinterpret_cast<char**>(&Unk_2441db0))));
    Unk_27e15e0_MoveName(
        *reinterpret_cast<Unk_23f4660_Name*>(p1_->field_30),
        Unk_c46830(*const_cast<const char**>(reinterpret_cast<char**>(&Unk_2441db8))));
    p1_->field_60 = false;
    p1_->field_78 = 0x101;
}
