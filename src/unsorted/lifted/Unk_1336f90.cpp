// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_1331d50;
struct Unk_2432540;
struct Unk_136b770;
struct Unk_239a418_Handle;
struct Unk_2430af8;
struct Unk_23a0e68;
template <typename>
struct Unk_239a418_Ref;
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
struct Unk_24ba4e0_Data_0_1e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_240_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
template <>
struct Unk_239a418_Ref<Unk_2430af8> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    void* m_ptr;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_2430af8>, m_ptr, 0x0);
struct Unk_1336f90_Arg1 {
    u32 _0[0xf];
    u8 field_3c[0x1a];
    u8 field_56[0x814];
    u8 field_86a;
    u8 field_86b;
    u8 field_86c;
    u8 field_86d;
    bool field_86e;
};
PKMN_OFFSET_ASSERT(Unk_1336f90_Arg1, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_1336f90_Arg1, field_56, 0x56);
PKMN_OFFSET_ASSERT(Unk_1336f90_Arg1, field_86a, 0x86a);
PKMN_OFFSET_ASSERT(Unk_1336f90_Arg1, field_86b, 0x86b);
PKMN_OFFSET_ASSERT(Unk_1336f90_Arg1, field_86c, 0x86c);
PKMN_OFFSET_ASSERT(Unk_1336f90_Arg1, field_86d, 0x86d);
PKMN_OFFSET_ASSERT(Unk_1336f90_Arg1, field_86e, 0x86e);
struct Unk_2432540 {
    void Unk_136b530(u16*);
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2432540, field_48, 0x48);
struct Unk_24ba4e0_Data_0_240;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3d];
    Unk_2432540* field_1e8;
    u8 _1f0[0x50];
    Unk_24ba4e0_Data_0_240* field_240;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_240, 0x240);
struct Unk_1336f90_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x80];
    void* field_90;
    u8 _98[0x240];
    u32 field_2d8;
};
PKMN_OFFSET_ASSERT(Unk_1336f90_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1336f90_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1336f90_Self, field_2d8, 0x2d8);
struct Unk_1336f90_S0 {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x148];
};
PKMN_OFFSET_ASSERT(Unk_1336f90_S0, field_8, 0x8);
struct Unk_67bdb0_Result {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_67bdb0_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_67bdb0_Result, field_8, 0x8);
struct Unk_1336f90_S1 {
    u64 _0[0x3];
    void* field_18;
    u8 _20[0x138];
};
PKMN_OFFSET_ASSERT(Unk_1336f90_S1, field_18, 0x18);
struct Unk_24ba4e0_Data_0_240 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_240, field_48, 0x48);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
void** Unk_1331d50_getField1c0(const Unk_1331d50*);
Unk_67bdb0_Result* Unk_67bdb0_getField58(const Unk_23a0e68*);
void Unk_784e40(void*, void*);
namespace pkmn {
u8 GetVersion();
}
u8 Unk_7c2280();
u8 Unk_136b580_getField105(const Unk_2432540*);
u8 Unk_136b770_getField12c(const Unk_136b770*);
void Unk_1335370(void*, void*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7101336f90
void Unk_1336f90(void* a0, void* a1) {
    Unk_1336f90_Self* self = static_cast<Unk_1336f90_Self*>(a0);
    Unk_1336f90_Arg1* p1_ = static_cast<Unk_1336f90_Arg1*>(a1);
    Unk_24ba4e0_Data_0* p0 = Unk_24ba4e0;
    Unk_2432540* p1 = p0->field_1e8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p1->field_48)->vf2();
    }
    Unk_24ba4e0_Data_0_240* p2 = p0->field_240;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_240_48*>(&p2->field_48)->vf2();
    }
    void* p3 = self->field_90;
    Unk_239a418_Ref<Unk_2430af8> l0;
    void* p5;
    if (p3 != nullptr) {
        new (&l0) Unk_239a418_Ref<Unk_2430af8>(
            Unk_Lock<Unk_2430af8>(static_cast<Unk_239a418_Handle*>(p3)));
        void* p4 = l0.m_ptr;
        p5 = p4;
    } else {
        l0.m_ptr = nullptr;
        p5 = nullptr;
    }
    void** r0 = Unk_1331d50_getField1c0(static_cast<const Unk_1331d50*>(p5));
    Unk_Release(l0.m_ptr);
    u32 v0 = self->field_2d8;
    void* p6 = *r0;
    Unk_67bdb0_Result* r1 = Unk_67bdb0_getField58(
        static_cast<const Unk_23a0e68*>(static_cast<Unk_1336f90_S0*>(p6)[v0].field_8));
    u64 v1 = r1->field_0;
    u64 v2 = r1->field_8;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x34) =
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r1) + 0xe);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x2e) = v2;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x26) = v1;
    Unk_2432540* p7 = p0->field_1e8;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p7->field_48)->vf2();
    }
    p7->Unk_136b530(reinterpret_cast<u16*>(p1_->field_3c));
    if (p7 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p7->field_48)->vf3();
    }
    Unk_784e40(static_cast<Unk_1336f90_S1*>(p6)[v0].field_18, p1_->field_56);
    p1_->field_86a = pkmn::GetVersion();
    p1_->field_86b = Unk_7c2280();
    p1_->field_86c = Unk_136b580_getField105(reinterpret_cast<const Unk_2432540*>(p1));
    p1_->field_86d = Unk_136b770_getField12c(reinterpret_cast<const Unk_136b770*>(p1));
    p1_->field_86e = false;
    Unk_1335370(self->field_8, p1_);
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_240_48*>(&p2->field_48)->vf3();
    }
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p1->field_48)->vf3();
}
