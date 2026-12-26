// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_1130370;
struct Unk_11364d0_Self;
struct Unk_239a418;
struct Unk_241c218_Pair;
struct Unk_5cfaf0_Name;
struct Unk_bc6eb0;
struct Unk_bf05e0_Arg;
struct Unk_ea3d10;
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
inline Unk_239a418_Type& Unk_239a418_RootType() {
    static Unk_239a418_Type type(nullptr);
    return type;
}
inline Unk_239a418_Type* Unk_239a418_GetType() {
    static Unk_239a418_Type type(&Unk_239a418_RootType());
    return &type;
}
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
struct Unk_112eb10_Self_498;
struct Unk_112eb10_Arg3;
struct Unk_112eb10_Self {
    u64 _0[0x92];
    u32 field_490;
    u32 field_494;
    Unk_112eb10_Self_498* field_498;
    Unk_112eb10_Arg3* field_4a0;
    u64 field_4a8;
    u64 field_4b0;
    u8 field_4b8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_112eb10_Self, field_490, 0x490);
PKMN_OFFSET_ASSERT(Unk_112eb10_Self, field_494, 0x494);
PKMN_OFFSET_ASSERT(Unk_112eb10_Self, field_498, 0x498);
PKMN_OFFSET_ASSERT(Unk_112eb10_Self, field_4a0, 0x4a0);
PKMN_OFFSET_ASSERT(Unk_112eb10_Self, field_4a8, 0x4a8);
PKMN_OFFSET_ASSERT(Unk_112eb10_Self, field_4b0, 0x4b0);
PKMN_OFFSET_ASSERT(Unk_112eb10_Self, field_4b8, 0x4b8);
struct Unk_112eb10_Arg3 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_112eb10_Self_498* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_112eb10_Self_498_8;
struct Unk_112eb10_Self_498 {
    u64 _0[0x1];
    Unk_112eb10_Self_498_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_112eb10_Self_498, field_8, 0x8);
struct Unk_112eb10_Self_498_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_112eb10_Local60_18;
struct Unk_112eb10_Local60 {
    u64 field_0;
    void* field_8;
    u64 field_10;
    Unk_112eb10_Local60_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_112eb10_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_112eb10_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_112eb10_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_112eb10_Local60, field_18, 0x18);
struct Unk_112eb10_Local60_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_112eb10_Self_498_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_112eb10_Self_498_8, field_48, 0x48);
struct Unk_112eb10_Local60_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_112eb10_Local60_18, field_48, 0x48);
struct Unk_2419690_0 {
    virtual ~Unk_2419690_0();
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
    u8 _8[0x40];
};
struct Unk_2419690_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual void vf48_11();
};
struct Unk_2419690_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2419690 : Unk_2419690_0, Unk_2419690_48, Unk_2419690_50 {
    ~Unk_2419690();
    Unk_2419690() {}
};
struct Unk_23a8158 {
    virtual ~Unk_23a8158();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    Unk_23a8158() {}
};
struct Unk_2419800 {
    bool vf21(void*);
    u32 _0[0x125];
    f32 field_494;
};
PKMN_OFFSET_ASSERT(Unk_2419800, field_494, 0x494);
struct Unk_1130370_Result_108 {
    u64 _0[0x38];
    f32 field_1c0;
};
PKMN_OFFSET_ASSERT(Unk_1130370_Result_108, field_1c0, 0x1c0);
struct Unk_1130370_Result {
    u64 _0[0x21];
    Unk_1130370_Result_108* field_108;
};
PKMN_OFFSET_ASSERT(Unk_1130370_Result, field_108, 0x108);
struct Unk_11387b0_Local40 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_11387b0_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11387b0_Local40, field_8, 0x8);
struct Unk_11387b0_Self_838;
struct Unk_11387b0_Self {
    u64 _0[0x7c];
    u8 field_3e0[0x70];
    u8 field_450[0xa8];
    void* field_4f8;
    u32 field_500;
    u8 _504[0x334];
    Unk_11387b0_Self_838* field_838;
    u8 _840[0x4];
    u32 field_844;
};
PKMN_OFFSET_ASSERT(Unk_11387b0_Self, field_3e0, 0x3e0);
PKMN_OFFSET_ASSERT(Unk_11387b0_Self, field_450, 0x450);
PKMN_OFFSET_ASSERT(Unk_11387b0_Self, field_4f8, 0x4f8);
PKMN_OFFSET_ASSERT(Unk_11387b0_Self, field_500, 0x500);
PKMN_OFFSET_ASSERT(Unk_11387b0_Self, field_838, 0x838);
PKMN_OFFSET_ASSERT(Unk_11387b0_Self, field_844, 0x844);
struct Unk_11387b0_Self_838_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11387b0_Self_838 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11387b0_Self_838, field_48, 0x48);
struct Unk_113aeb0_Self {
    u64 _0[0xe2];
    void* field_710;
};
PKMN_OFFSET_ASSERT(Unk_113aeb0_Self, field_710, 0x710);
struct Unk_116a750_Result {
    u32 _0[0x11];
    u8 field_44;
};
PKMN_OFFSET_ASSERT(Unk_116a750_Result, field_44, 0x44);
struct Unk_113aeb0_S0 {
    u64 _0[0xa];
};
struct Unk_113af90_Self {
    u64 _0[0x110];
    float32x4_t field_880;
};
PKMN_OFFSET_ASSERT(Unk_113af90_Self, field_880, 0x880);
struct Unk_27ea0f8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};
void* Unk_ea3d10_getField70Ptr(Unk_ea3d10*);
bool Unk_ea4760(const void*, u64);
extern void* Unk_24ba608;
bool Unk_11284a0(u64);
bool Unk_11285b0(u64);
bool Unk_ea4740(const void*, u64);
void Unk_112f7c0(void*, void*, u64, void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern "C" int snprintf(char*, unsigned long, const char*, ...);
extern "C" unsigned long strlen(const char*);
void Unk_793d10(Unk_23a8158*, const Unk_5cfaf0_Name&);
extern u32 Unk_2771620;
Unk_1130370_Result* Unk_1130370_getField460(const Unk_1130370*);
void Unk_112f250(void*, bool);
void* Unk_bf05e0(Unk_bc6eb0*, const Unk_bf05e0_Arg&);
float32x4_t Unk_1136950(Unk_11364d0_Self*);
void Unk_11706e0(void*, void*);
void Unk_116f1d0(void*, u32);
class Unk_1161280_Self;
void Unk_1160e20(Unk_1161280_Self*, const Unk_241c218_Pair&, u32);
u64 Unk_115f6b0(Unk_239a418*);
void* Unk_110c890(void*);
Unk_116a750_Result* Unk_116a750(void*, u64);
bool Unk_11091d0(void*, u32);

// 0x7101128340
bool Unk_1128340(u64 a0) {
    void* r0 = Unk_ea3d10_getField70Ptr(static_cast<Unk_ea3d10*>(Unk_24ba608));
    bool v0;
    if (!(static_cast<u32>(a0) & 2)) {
        v0 = false;
    } else {
        v0 = Unk_ea4760(static_cast<const void*>(r0), 0x200000000);
    }
    bool v1;
    if (static_cast<u32>(a0) & 1) {
        v1 = (v0 | Unk_ea4760(static_cast<const void*>(r0), 0x1000000000000)) != 0;
    } else {
        v1 = v0;
    }
    bool v2;
    if (!(static_cast<u32>(a0) & 0x80)) {
        v2 = v1;
    } else {
        v2 = (v1 | Unk_ea4760(static_cast<const void*>(r0), 0x1000000000)) != 0;
    }
    bool v3;
    if (!(static_cast<u32>(a0) & 0x200)) {
        v3 = v2;
    } else {
        v3 = (v2 | Unk_ea4760(static_cast<const void*>(r0), 0x2000000000)) != 0;
    }
    bool v4;
    if (!(static_cast<u32>(a0) & 8)) {
        v4 = v3;
    } else {
        v4 = (v3 | Unk_ea4760(static_cast<const void*>(r0), 0x800000000)) != 0;
    }
    bool v5;
    if (!(static_cast<u32>(a0) & 4)) {
        v5 = v4;
    } else {
        v5 = (v4 | Unk_ea4760(static_cast<const void*>(r0), 0x400000000)) != 0;
    }
    bool v6;
    if (!(static_cast<u32>(a0) & 0x400)) {
        v6 = v5;
    } else {
        v6 = (v5 | Unk_ea4760(static_cast<const void*>(r0), 0x8000000000)) != 0;
    }
    bool v7;
    if (static_cast<u32>(a0) & 0x20) {
        v7 = (v6 | Unk_ea4760(static_cast<const void*>(r0), 0x4000000000)) != 0;
    } else {
        v7 = v6;
    }
    return v7;
}

// 0x7101128440
bool Unk_1128440(u64 a0, void* a1) {
    bool* p1_ = static_cast<bool*>(a1);
    if (p1_ != nullptr) {
        *p1_ = false;
    }
    if (Unk_11284a0(a0)) {
        if (p1_ == nullptr) {
            return true;
        }
        *p1_ = true;
        return true;
    }
    return Unk_11285b0(a0);
}

// 0x71011288e0
bool Unk_11288e0(u64 a0) {
    void* r0 = Unk_ea3d10_getField70Ptr(static_cast<Unk_ea3d10*>(Unk_24ba608));
    bool v0;
    if (!(static_cast<u32>(a0) & 2)) {
        v0 = false;
    } else {
        v0 = Unk_ea4740(static_cast<const void*>(r0), 0x200000000);
    }
    bool v1;
    if (static_cast<u32>(a0) & 1) {
        v1 = (v0 | Unk_ea4740(static_cast<const void*>(r0), 0x1000000000000)) != 0;
    } else {
        v1 = v0;
    }
    bool v2;
    if (!(static_cast<u32>(a0) & 0x80)) {
        v2 = v1;
    } else {
        v2 = (v1 | Unk_ea4740(static_cast<const void*>(r0), 0x1000000000)) != 0;
    }
    bool v3;
    if (!(static_cast<u32>(a0) & 0x200)) {
        v3 = v2;
    } else {
        v3 = (v2 | Unk_ea4740(static_cast<const void*>(r0), 0x2000000000)) != 0;
    }
    bool v4;
    if (!(static_cast<u32>(a0) & 8)) {
        v4 = v3;
    } else {
        v4 = (v3 | Unk_ea4740(static_cast<const void*>(r0), 0x200000000)) != 0;
    }
    bool v5;
    if (!(static_cast<u32>(a0) & 4)) {
        v5 = v4;
    } else {
        v5 = (v4 | Unk_ea4740(static_cast<const void*>(r0), 0x400000000)) != 0;
    }
    bool v6;
    if (!(static_cast<u32>(a0) & 0x400)) {
        v6 = v5;
    } else {
        v6 = (v5 | Unk_ea4740(static_cast<const void*>(r0), 0x8000000000)) != 0;
    }
    bool v7;
    if (static_cast<u32>(a0) & 0x20) {
        v7 = (v6 | Unk_ea4740(static_cast<const void*>(r0), 0x4000000000)) != 0;
    } else {
        v7 = v6;
    }
    return v7;
}

// 0x710112eb10
u64 Unk_112eb10(void* a0, u32 a1, void* a2, void* a3, void* a4) {
    Unk_112eb10_Self* self = static_cast<Unk_112eb10_Self*>(a0);
    Unk_112eb10_Arg3* p3_ = static_cast<Unk_112eb10_Arg3*>(a3);
    Unk_112f7c0(self, a2, reinterpret_cast<u64>(p3_), a4);
    self->field_490 = a1;
    new (self) Unk_2419690;
    self->field_4b0 = 0;
    self->field_4a8 = 0;
    self->field_494 = 0x3f800000;
    self->field_4a0 = nullptr;
    self->field_498 = nullptr;
    Unk_112eb10_Self_498* r0 = p3_->vf2(0x10, 8);
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(p3_);
    ++r1->field_80;
    new (r0) Unk_23a8158;
    r0->field_8 = nullptr;
    --r1->field_80;
    Unk_112eb10_Self_498* p0 = self->field_498;
    self->field_498 = r0;
    if (p0 != nullptr) {
        Unk_112eb10_Self_498_8* p1 = p0->field_8;
        new (p0) Unk_23a8158;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_112eb10_Self_498_8_48*>(&p1->field_48)->vf3();
            p0->field_8 = nullptr;
        }
        self->field_4a0->vf3(p0, self->field_4a8, self->field_4b0);
    }
    self->field_4a0 = p3_;
    self->field_4a8 = 0x10;
    self->field_4b0 = 8;
    snprintf(reinterpret_cast<char*>(self->field_4b8), 0x20, "Ball%02d", a1);
    Unk_112eb10_Self_498* p2 = self->field_498;
    u64 r2 = strlen(reinterpret_cast<const char*>(self->field_4b8));
    u64 v1 = Unk_Hash(reinterpret_cast<const char*>(self->field_4b8));
    Unk_112eb10_Local60 l0;
    l0.field_10 = r2;
    l0.field_18 = nullptr;
    l0.field_0 = v1;
    l0.field_8 = self->field_4b8;
    Unk_793d10(reinterpret_cast<Unk_23a8158*>(p2), *reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_112eb10_Local60_18* p3 = l0.field_18;
    if (p3 == nullptr) {
        return 0;
    }
    u64 r3 = reinterpret_cast<Unk_112eb10_Local60_18_48*>(&p3->field_48)->vf3();
    l0.field_18 = nullptr;
    return r3;
}

// 0x710112f460
bool Unk_112f460(void* a0, void* a1) {
    static_cast<Unk_2419800*>(a0)->Unk_2419800::vf21(a1);
    s32 v0 = static_cast<s32>(
        Unk_1130370_getField460(static_cast<const Unk_1130370*>(a0))->field_108->field_1c0 / 5.0f +
        0.5f);
    static_cast<Unk_2419800*>(a0)->field_494 = static_cast<f32>(v0 + (v0 << 2));
    Unk_112f250(a0, false);
    return true;
}

// 0x71011387b0
u64 Unk_11387b0(void* a0, void* a1) {
    Unk_11387b0_Self* self = static_cast<Unk_11387b0_Self*>(a0);
    void** p1_ = static_cast<void**>(a1);
    void* p0 = *p1_;
    float32x4_t l0;
    void* r0 = Unk_bf05e0(static_cast<Unk_bc6eb0*>(p0), *reinterpret_cast<Unk_bf05e0_Arg*>(&l0));
    float32x4_t r1 = Unk_1136950(static_cast<Unk_11364d0_Self*>(r0));
    void* p1 = self->field_3e0;
    l0 = r1;
    Unk_11706e0(p1, &l0);
    Unk_116f1d0(self->field_450, 1);
    Unk_11387b0_Local40 l1;
    l1.field_0 = 0x3e836ebcc16920e2;
    l1.field_8 = 0;
    Unk_1160e20(reinterpret_cast<Unk_1161280_Self*>(self),
                *reinterpret_cast<Unk_241c218_Pair*>(&l1), 0);
    u32 v0 = self->field_500;
    if (v0 == 2) {
        Unk_11387b0_Self_838* p2 = self->field_838;
        self->field_838 = nullptr;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_11387b0_Self_838_48*>(&p2->field_48)->vf3();
        }
        self->field_844 = 0;
    }
    void* p3 = self->field_4f8;
    self->field_500 = 0;
    u64 v2;
    if (p3 != nullptr) {
        u64 r2 = Unk_115f6b0(static_cast<Unk_239a418*>(p3));
        if (static_cast<u32>(r2) & 1) {
            u32 v1 = self->field_500;
            switch (v1) {
                case 1:
                case 3:
                case 4: {
                    self->field_844 = 0x41f00000;
                    v2 = r2;
                    break;
                }
                default: {
                    v2 = r2;
                    break;
                }
            }
        } else {
            v2 = r2;
        }
    } else {
        v2 = 0;
    }
    return v2;
}

// 0x710113aeb0
bool Unk_113aeb0(void* a0) {
    Unk_113aeb0_Self* self = static_cast<Unk_113aeb0_Self*>(a0);
    void* r0 = Unk_110c890(self->field_710);
    Unk_113aeb0_S0 l0;
    bool v0;
    if ((r0 == nullptr || Unk_116a750(r0, reinterpret_cast<u64>(&l0))->field_44 == 0) &&
        Unk_11091d0(self->field_710, 0x2e)) {
        v0 = Unk_11091d0(self->field_710, 0x2f);
    } else {
        v0 = false;
    }
    return v0;
}

// 0x710113af90
void Unk_113af90(void* a0) {
    Unk_113af90_Self* self = static_cast<Unk_113af90_Self*>(a0);
    self->field_880 = Unk_1136950(reinterpret_cast<Unk_11364d0_Self*>(self));
}
