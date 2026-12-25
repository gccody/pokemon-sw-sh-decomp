// Scope: common
#include <types.h>
struct Unk_eb8930_Params;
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
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_1416280_Local58 {
    Unk_1416280_Local58()
        : field_0(0), field_8(0), field_10(true), field_11(true), field_12(false) {}
    u64 field_0;
    u64 field_8;
    bool field_10;
    bool field_11;
    bool field_12;
    u8 _13[0x5];
};
struct Unk_1416280_Self_0_68_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_23f6218 {
    void Unk_eb8930(const Unk_eb8930_Params&);
};
struct Unk_1416280_S0 {
    u8 _0[0x91];
    u8 field_91;
};
struct Unk_1416280_Self_0_68;
struct Unk_1416280_Self_0 {
    u64 _0[0xd];
    Unk_1416280_Self_0_68* field_68;
    u8 _70[0x8];
    void* field_78;
    Unk_23f6218* field_80;
    u8 _88[0x8];
    s32 field_90;
};
struct Unk_1416280_Self_0_68 {
    u64 _0[0xc];
    Unk_1416280_Self_0_68_60* field_60;
};
struct Unk_24384b0 {
    static Unk_239a418_Type* Unk_GetType();
};
void Unk_140dac0(void*, void*, void*, bool);
void Unk_14154d0(void*, void*);

// 0x7101416280
void Unk_1416280(void* a0, void* a1) {
    Unk_1416280_Self_0** self = static_cast<Unk_1416280_Self_0**>(a0);
    s32* p1_ = static_cast<s32*>(a1);
    Unk_1416280_Self_0* p0 = *self;
    s32 v0 = *p1_;
    if (p0->field_90 == v0) {
        return;
    }
    void* p1 = p0->field_78;
    s64 v1 = static_cast<s64>(v0);
    s32 v2 = reinterpret_cast<s32*>(reinterpret_cast<u8*>(p1) + 0x978)[v1];
    void* p2 = reinterpret_cast<u8*>(static_cast<Unk_Stride<0x38>*>(p1) + v2) + 0x5f8;
    Unk_1416280_Local58 l0;
    Unk_1416280_Self_0_68* p3 = p0->field_68;
    Unk_1416280_S0* p5;
    if (p3 != nullptr) {
        Unk_1416280_Self_0_68_60* p4 = p3->field_60;
        if (p4 != nullptr) {
            void* r0 = p4->vf0();
            Unk_239a418_Type* r1 = Unk_24384b0::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
                p5 = nullptr;
            } else {
                p5 = reinterpret_cast<Unk_1416280_S0*>(reinterpret_cast<u64>(p4) - 0x50);
            }
        } else {
            p5 = nullptr;
        }
    } else {
        p5 = nullptr;
    }
    Unk_140dac0(p5, &l0, p2, p5->field_91 == 0);
    p0->field_80->Unk_eb8930(*reinterpret_cast<Unk_eb8930_Params*>(&l0));
    if (p5->field_91 == 0) {
        p5->field_91 = 1;
    }
    void* p6 = p0->field_78;
    Unk_14154d0(
        p0, reinterpret_cast<u8*>(static_cast<Unk_Stride<0x38>*>(p6) +
                                  reinterpret_cast<u32*>(reinterpret_cast<u8*>(p6) + 0x978)[v1]) +
                0x5d0);
    p0->field_90 = v0;
}
