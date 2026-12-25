// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_7847d0;
struct Unk_e7ea90_Self;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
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
struct Unk_5cfaf0_Name {
    static constexpr u64 Hash(const char* str) {
        u64 hash = 0xcbf29ce484222645;
        for (; *str != '\0'; ++str)
            hash = (hash ^ static_cast<u8>(*str)) * 0x100000001b3;
        return hash;
    }
    template <u64 N>
    constexpr Unk_5cfaf0_Name(const char (&str)[N])
        : field_0(Hash(str)), field_8(str), field_10(N - 1), field_18(nullptr) {}
    ~Unk_5cfaf0_Name() {
        if (field_18 != nullptr) {
            Unk_CountOf(field_18)->vf3();
            field_18 = nullptr;
        }
    }
    u64 field_0;
    const char* field_8;
    u64 field_10;
    void* field_18;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_1435c00_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x60];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_1435c00_Self_60_60, field_68, 0x68);
struct Unk_1435c00_Local48_18;
struct Unk_1435c00_Local48 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_1435c00_Local48_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1435c00_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1435c00_Local48, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1435c00_Local48, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1435c00_Local48, field_18, 0x18);
struct Unk_1435c00_Local28_0;
struct Unk_1435c00_Local28 {
    Unk_1435c00_Local28() {}
    Unk_1435c00_Local28(const Unk_1435c00_Local28&);
    Unk_1435c00_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1435c00_Local28, field_0, 0x0);
struct Unk_1435c00_Return_0;
struct Unk_1435c00_Return {
    Unk_1435c00_Return() {}
    Unk_1435c00_Return(const Unk_1435c00_Return&);
    Unk_1435c00_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1435c00_Return, field_0, 0x0);
struct Unk_1435c00_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_1435c00_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1435c00_Local48_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1435c00_Self_60 {
    u64 _0[0xc];
    Unk_1435c00_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1435c00_Self_60, field_60, 0x60);
struct Unk_1435c00_Local28_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_1435c00_Return_0* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1435c00_Local28_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1435c00_Local28_0, field_60, 0x60);
struct Unk_1435c00_Self {
    u64 _0[0xc];
    Unk_1435c00_Self_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1435c00_Self, field_60, 0x60);
struct Unk_1435c00_Return_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1435c00_Return_0, field_48, 0x48);
struct Unk_1435c00_Local48_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1435c00_Local48_18, field_48, 0x48);
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
struct Unk_1436c40_Self_68;
struct Unk_1436c40_Self_78;
struct Unk_1436c40_Self {
    u64 _0[0xd];
    Unk_1436c40_Self_68* field_68;
    u8 _70[0x8];
    Unk_1436c40_Self_78* field_78;
    u8 _80[0x10];
    u8 field_90;
    u8 _91[0x3];
    u32 field_94;
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_1436c40_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1436c40_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1436c40_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1436c40_Self, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_1436c40_Self, field_98, 0x98);
struct Unk_1436c40_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_1436c40_S1 {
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
    virtual bool vf10();
};
struct Unk_1436c40_Self_68 {
    u64 _0[0xc];
    Unk_1436c40_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1436c40_Self_68, field_60, 0x60);
struct Unk_1436c40_S0 {
    u64 _0[0xc];
    Unk_1436c40_S1* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1436c40_S0, field_60, 0x60);
struct Unk_14346e0_Result {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_14346e0_Result, field_18, 0x18);
struct Unk_5cfad0_Literal {
    Unk_5cfaf0_Name Unk_5cfad0() const;
};
struct Unk_1436c40_Self_78 {
    u64 _0[0xbc];
    u64 field_5e0;
};
PKMN_OFFSET_ASSERT(Unk_1436c40_Self_78, field_5e0, 0x5e0);
struct Unk_243ab18 {
    static Unk_239a418_Type* Unk_GetType();
};
Unk_1435c00_Local28 Unk_e7ea90(Unk_e7ea90_Self*, const Unk_5cfaf0_Name&, u32);
u64 Unk_1432fc0(void*);
Unk_14346e0_Result* Unk_14346e0(void*, void*);
u32 Unk_7847d0_getField88(const Unk_7847d0*);
void Unk_1433520(void*);
void Unk_1502120(const Unk_5cfaf0_Name&);
extern Unk_5cfad0_Literal Unk_243af08 __attribute__((visibility("hidden")));
extern Unk_5cfad0_Literal Unk_243af20 __attribute__((visibility("hidden")));

// 0x7101435c00
Unk_1435c00_Return Unk_1435c00(void* a0) {
    Unk_1435c00_Local28 l1;
    Unk_1435c00_Self* self = static_cast<Unk_1435c00_Self*>(a0);
    Unk_1435c00_Return result;
    Unk_1435c00_Self_60_60* p0 = self->field_60->field_60;
    Unk_239a418_Type* r0 = p0->vf0();
    Unk_239a418_Type* p1 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p2 = r0;
    for (;;) {
        if (p2 == p1) {
            break;
        }
        Unk_239a418_Type* p3 = p2->field_0;
        p2 = p3;
    }
    void* p4 = p0->field_68;
    Unk_1435c00_Local48 l0;
    l0.field_0 = 0x69ee4dcb97b7186c;
    l0.field_8 = "common/btl_team.dat";
    l0.field_10 = 0x13;
    l0.field_18 = nullptr;
    new (&l1) Unk_1435c00_Local28(Unk_e7ea90(static_cast<Unk_e7ea90_Self*>(p4),
                                             *reinterpret_cast<Unk_5cfaf0_Name*>(&l0), 0xa));
    Unk_1435c00_Return_0* p5 = l1.field_0->field_60;
    result.field_0 = p5;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_1435c00_Return_0_48*>(&p5->field_48)->vf2();
    }
    Unk_1435c00_Local28_0* p6 = l1.field_0;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_1435c00_Local28_0_48*>(&p6->field_48)->vf3();
        l1.field_0 = nullptr;
    }
    Unk_1435c00_Local48_18* p7 = l0.field_18;
    if (p7 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_1435c00_Local48_18_48*>(&p7->field_48)->vf3();
    l0.field_18 = nullptr;
    return result;
}

// 0x7101436c40
u8 Unk_1436c40(void* a0) {
    Unk_1436c40_Self* self = static_cast<Unk_1436c40_Self*>(a0);
    u64 l0;
    Unk_1436c40_Self_78* p0;
    u64 v0;
    u64 v1;
    Unk_1436c40_Self_68* p1;
    Unk_1436c40_Self_68_60* p2;
    Unk_1436c40_S0* p3;
    Unk_14346e0_Result* r0;
    void* p4;
    Unk_5cfad0_Literal* p5;
    u64 v2;
    p0 = self->field_78;
    v0 = p0->field_5e0;
    if (static_cast<bool>(static_cast<u8>(v0))) {
        v1 = v0 >> 0x20;
        if (static_cast<u32>(v1) != 2) {
            if (static_cast<u32>(v1) == 0) {
                p1 = self->field_68;
                if (p1 != nullptr) {
                    p2 = p1->field_60;
                    if (p2 == nullptr || !Unk_IsKind(static_cast<Unk_239a418_Type*>(p2->vf0()),
                                                     Unk_243ab18::Unk_GetType())) {
                        p3 = nullptr;
                    } else {
                        p3 = reinterpret_cast<Unk_1436c40_S0*>(reinterpret_cast<u64>(p2) - 0x50);
                    }
                } else {
                    p3 = nullptr;
                }
                l0 = Unk_1432fc0(self->field_78);
                r0 = Unk_14346e0(p3, &l0);
                if (!p3->field_60->vf10()) {
                    if (r0 != nullptr) {
                        p4 = r0->field_18;
                        if (p4 != nullptr &&
                            Unk_7847d0_getField88(static_cast<const Unk_7847d0*>(p4)) != 0) {
                            goto label0;
                        }
                    }
                    Unk_1433520(self->field_78);
                    p5 = &Unk_243af08;
                    Unk_1502120(p5->Unk_5cfad0());
                    return self->field_90;
                }
            label0:;
                v2 = l0;
                self->field_94 = 2;
                self->field_98 = v2;
                self->field_90 = 1;
                p5 = &Unk_243af20;
                Unk_1502120(p5->Unk_5cfad0());
            } else {
                if (static_cast<u32>(v1) == 1) {
                    self->field_98 = Unk_1432fc0(p0);
                    self->field_94 = 1;
                    self->field_90 = 1;
                }
            }
            return self->field_90;
        }
        self->field_98 = Unk_1432fc0(p0);
        self->field_94 = 0;
        self->field_90 = 1;
    }
    return self->field_90;
}
