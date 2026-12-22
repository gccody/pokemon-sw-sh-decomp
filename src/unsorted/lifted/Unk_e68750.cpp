// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_14aaec0_Parts;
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
struct Unk_e68750_Self_38_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e68750_Self_38_2b0_2e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_1e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e68750_Self_48_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e68750_Self_48_2b0_2e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e68750_Self_58_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e68750_Self_58_2b0_2e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e68750_Self_68_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e68750_Self_68_2b0_2e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e68750_Self_38_2b0;
struct Unk_e68750_Self_38 {
    u64 _0[0x56];
    Unk_e68750_Self_38_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_e68750_Self_38, field_2b0, 0x2b0);
struct Unk_e68750_Self_38_2b0_2e0;
struct Unk_e68750_Self_38_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x290];
    Unk_e68750_Self_38_2b0_2e0* field_2e0;
};
PKMN_OFFSET_ASSERT(Unk_e68750_Self_38_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_e68750_Self_38_2b0, field_2e0, 0x2e0);
struct Unk_24ba4e0_Data_0_1e8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3d];
    Unk_24ba4e0_Data_0_1e8* field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1e8, 0x1e8);
struct Unk_e68750_Self_48_2b0;
struct Unk_e68750_Self_48 {
    u64 _0[0x56];
    Unk_e68750_Self_48_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_e68750_Self_48, field_2b0, 0x2b0);
struct Unk_e68750_Self_48_2b0_2e0;
struct Unk_e68750_Self_48_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x290];
    Unk_e68750_Self_48_2b0_2e0* field_2e0;
};
PKMN_OFFSET_ASSERT(Unk_e68750_Self_48_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_e68750_Self_48_2b0, field_2e0, 0x2e0);
struct Unk_e68750_Self_58_2b0;
struct Unk_e68750_Self_58 {
    u64 _0[0x56];
    Unk_e68750_Self_58_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_e68750_Self_58, field_2b0, 0x2b0);
struct Unk_e68750_Self_58_2b0_2e0;
struct Unk_e68750_Self_58_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x290];
    Unk_e68750_Self_58_2b0_2e0* field_2e0;
};
PKMN_OFFSET_ASSERT(Unk_e68750_Self_58_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_e68750_Self_58_2b0, field_2e0, 0x2e0);
struct Unk_e68750_Self_68_2b0;
struct Unk_e68750_Self_68 {
    u64 _0[0x56];
    Unk_e68750_Self_68_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_e68750_Self_68, field_2b0, 0x2b0);
struct Unk_e68750_Self_68_2b0_2e0;
struct Unk_e68750_Self_68_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x290];
    Unk_e68750_Self_68_2b0_2e0* field_2e0;
};
PKMN_OFFSET_ASSERT(Unk_e68750_Self_68_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_e68750_Self_68_2b0, field_2e0, 0x2e0);
struct Unk_e68750_Self {
    u64 _0[0x7];
    Unk_e68750_Self_38* field_38;
    u8 _40[0x8];
    Unk_e68750_Self_48* field_48;
    u8 _50[0x8];
    Unk_e68750_Self_58* field_58;
    u8 _60[0x8];
    Unk_e68750_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_e68750_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_e68750_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_e68750_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_e68750_Self, field_68, 0x68);
struct Unk_e68750_Self_38_2b0_2e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e68750_Self_38_2b0_2e0, field_48, 0x48);
struct Unk_24ba4e0_Data_0_1e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1e8, field_48, 0x48);
struct Unk_e68750_Self_48_2b0_2e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e68750_Self_48_2b0_2e0, field_48, 0x48);
struct Unk_e68750_Self_58_2b0_2e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e68750_Self_58_2b0_2e0, field_48, 0x48);
struct Unk_e68750_Self_68_2b0_2e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e68750_Self_68_2b0_2e0, field_48, 0x48);
struct Unk_e69320_Self_10;
struct Unk_e69320_Self_18;
struct Unk_e69320_Self_20;
struct Unk_e69320_Self_30;
struct Unk_e69320_Self_38;
struct Unk_e69320_Self_40;
struct Unk_e69320_Self_48;
struct Unk_e69320_Self_50;
struct Unk_e69320_Self_58;
struct Unk_e69320_Self_60;
struct Unk_e69320_Self_68;
struct Unk_e69320_Self {
    u64 _0[0x2];
    Unk_e69320_Self_10* field_10;
    Unk_e69320_Self_18* field_18;
    Unk_e69320_Self_20* field_20;
    u8 _28[0x8];
    Unk_e69320_Self_30* field_30;
    Unk_e69320_Self_38* field_38;
    Unk_e69320_Self_40* field_40;
    Unk_e69320_Self_48* field_48;
    Unk_e69320_Self_50* field_50;
    Unk_e69320_Self_58* field_58;
    Unk_e69320_Self_60* field_60;
    Unk_e69320_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_e69320_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e69320_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_e69320_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_e69320_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_e69320_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_e69320_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_e69320_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_e69320_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_e69320_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_e69320_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_e69320_Self, field_68, 0x68);
struct Unk_e69320_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e69320_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e69320_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e69320_Self_50_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e69320_Self_48_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e69320_Self_40_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e69320_Self_38_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e69320_Self_30_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e69320_Self_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e69320_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e69320_Self_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_e69320_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e69320_Self_68, field_48, 0x48);
struct Unk_e69320_Self_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e69320_Self_60, field_48, 0x48);
struct Unk_e69320_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e69320_Self_58, field_48, 0x48);
struct Unk_e69320_Self_50 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e69320_Self_50, field_48, 0x48);
struct Unk_e69320_Self_48 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e69320_Self_48, field_48, 0x48);
struct Unk_e69320_Self_40 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e69320_Self_40, field_48, 0x48);
struct Unk_e69320_Self_38 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e69320_Self_38, field_48, 0x48);
struct Unk_e69320_Self_30 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e69320_Self_30, field_48, 0x48);
struct Unk_e69320_Self_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e69320_Self_20, field_48, 0x48);
struct Unk_e69320_Self_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e69320_Self_18, field_48, 0x48);
struct Unk_e69320_Self_10 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e69320_Self_10, field_48, 0x48);
struct Unk_23f3010 {
    virtual ~Unk_23f3010();
    Unk_23f3010() {}
};
struct Unk_14aad40_Result {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Type* vf2();
};
struct Unk_27789a0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(nullptr);
        return &type;
    }
};
struct Unk_27789c0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27789a0::Unk_GetType());
        return &type;
    }
};
struct Unk_e6c1b0_Local28;
struct Unk_e6c1b0_Self_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_e6c1b0_Local28 vf2();
};
struct Unk_e6c1b0_Local28_0_60 {
    virtual void* vf0();
    u8 _8[0x128];
    void* field_130;
};
PKMN_OFFSET_ASSERT(Unk_e6c1b0_Local28_0_60, field_130, 0x130);
struct Unk_e6c1b0_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e6c1b0_Self {
    u64 _0[0x59];
    Unk_e6c1b0_Self_2c8* field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_e6c1b0_Self, field_2c8, 0x2c8);
struct Unk_e6c1b0_Local28_0;
struct Unk_e6c1b0_Local28 {
    Unk_e6c1b0_Local28() {}
    Unk_e6c1b0_Local28(const Unk_e6c1b0_Local28&);
    Unk_e6c1b0_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_e6c1b0_Local28, field_0, 0x0);
struct Unk_e6c1b0_Local28_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_e6c1b0_Local28_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_e6c1b0_Local28_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_e6c1b0_Local28_0, field_60, 0x60);
struct Unk_23f3138 {
    static void* Unk_GetType();
};
struct Unk_e6c260_Local28;
struct Unk_e6c260_Self_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_e6c260_Local28 vf2();
};
struct Unk_e6c260_Local28_0_60 {
    virtual void* vf0();
    u8 _8[0x128];
    void* field_130;
};
PKMN_OFFSET_ASSERT(Unk_e6c260_Local28_0_60, field_130, 0x130);
struct Unk_e6c260_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e6c260_Self {
    u64 _0[0x59];
    Unk_e6c260_Self_2c8* field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_e6c260_Self, field_2c8, 0x2c8);
struct Unk_e6c260_Local28_0;
struct Unk_e6c260_Local28 {
    Unk_e6c260_Local28() {}
    Unk_e6c260_Local28(const Unk_e6c260_Local28&);
    Unk_e6c260_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_e6c260_Local28, field_0, 0x0);
struct Unk_e6c260_Local28_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_e6c260_Local28_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_e6c260_Local28_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_e6c260_Local28_0, field_60, 0x60);
void Unk_13149a0(void*, u32, void*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
void Unk_e6e8e0(void*);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
bool Unk_e6e910(void*);

// 0x7100e68750
void Unk_e68750(void* a0) {
    Unk_e68750_Self* self = static_cast<Unk_e68750_Self*>(a0);
    Unk_e68750_Self_38_2b0* p0 = self->field_38->field_2b0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_e68750_Self_38_2b0_48*>(&p0->field_48)->vf2();
    }
    Unk_e68750_Self_38_2b0_2e0* p1 = p0->field_2e0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_e68750_Self_38_2b0_2e0_48*>(&p1->field_48)->vf2();
    }
    reinterpret_cast<Unk_e68750_Self_38_2b0_48*>(&p0->field_48)->vf3();
    Unk_24ba4e0_Data_0_1e8* p2 = Unk_24ba4e0->field_1e8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p2->field_48)->vf2();
        Unk_13149a0(p1, 0, p2);
        reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p2->field_48)->vf3();
    } else {
        Unk_13149a0(p1, 0, nullptr);
    }
    if (p1 != nullptr) {
        reinterpret_cast<Unk_e68750_Self_38_2b0_2e0_48*>(&p1->field_48)->vf3();
    }
    Unk_e68750_Self_48_2b0* p3 = self->field_48->field_2b0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_e68750_Self_48_2b0_48*>(&p3->field_48)->vf2();
    }
    Unk_e68750_Self_48_2b0_2e0* p4 = p3->field_2e0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_e68750_Self_48_2b0_2e0_48*>(&p4->field_48)->vf2();
    }
    reinterpret_cast<Unk_e68750_Self_48_2b0_48*>(&p3->field_48)->vf3();
    Unk_24ba4e0_Data_0_1e8* p5 = Unk_24ba4e0->field_1e8;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p5->field_48)->vf2();
        Unk_13149a0(p4, 0, p5);
        reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p5->field_48)->vf3();
    } else {
        Unk_13149a0(p4, 0, nullptr);
    }
    if (p4 != nullptr) {
        reinterpret_cast<Unk_e68750_Self_48_2b0_2e0_48*>(&p4->field_48)->vf3();
    }
    Unk_e68750_Self_58_2b0* p6 = self->field_58->field_2b0;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_e68750_Self_58_2b0_48*>(&p6->field_48)->vf2();
    }
    Unk_e68750_Self_58_2b0_2e0* p7 = p6->field_2e0;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_e68750_Self_58_2b0_2e0_48*>(&p7->field_48)->vf2();
    }
    reinterpret_cast<Unk_e68750_Self_58_2b0_48*>(&p6->field_48)->vf3();
    Unk_24ba4e0_Data_0_1e8* p8 = Unk_24ba4e0->field_1e8;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p8->field_48)->vf2();
        Unk_13149a0(p7, 0, p8);
        reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p8->field_48)->vf3();
    } else {
        Unk_13149a0(p7, 0, nullptr);
    }
    if (p7 != nullptr) {
        reinterpret_cast<Unk_e68750_Self_58_2b0_2e0_48*>(&p7->field_48)->vf3();
    }
    Unk_e68750_Self_68_2b0* p9 = self->field_68->field_2b0;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_e68750_Self_68_2b0_48*>(&p9->field_48)->vf2();
    }
    Unk_e68750_Self_68_2b0_2e0* p10 = p9->field_2e0;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_e68750_Self_68_2b0_2e0_48*>(&p10->field_48)->vf2();
    }
    reinterpret_cast<Unk_e68750_Self_68_2b0_48*>(&p9->field_48)->vf3();
    Unk_24ba4e0_Data_0_1e8* p11 = Unk_24ba4e0->field_1e8;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p11->field_48)->vf2();
        Unk_13149a0(p10, 0, p11);
        reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p11->field_48)->vf3();
    } else {
        Unk_13149a0(p10, 0, nullptr);
    }
    if (p10 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_e68750_Self_68_2b0_2e0_48*>(&p10->field_48)->vf3();
}

// 0x7100e69320
Unk_e69320_Self_10* Unk_e69320(void* a0) {
    Unk_e69320_Self* self = static_cast<Unk_e69320_Self*>(a0);
    new (self) Unk_23f3010;
    Unk_e69320_Self_68* p0 = self->field_68;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_e69320_Self_68_48*>(&p0->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_e69320_Self_60* p1 = self->field_60;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_e69320_Self_60_48*>(&p1->field_48)->vf3();
        self->field_60 = nullptr;
    }
    Unk_e69320_Self_58* p2 = self->field_58;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_e69320_Self_58_48*>(&p2->field_48)->vf3();
        self->field_58 = nullptr;
    }
    Unk_e69320_Self_50* p3 = self->field_50;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_e69320_Self_50_48*>(&p3->field_48)->vf3();
        self->field_50 = nullptr;
    }
    Unk_e69320_Self_48* p4 = self->field_48;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_e69320_Self_48_48*>(&p4->field_48)->vf3();
        self->field_48 = nullptr;
    }
    Unk_e69320_Self_40* p5 = self->field_40;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_e69320_Self_40_48*>(&p5->field_48)->vf3();
        self->field_40 = nullptr;
    }
    Unk_e69320_Self_38* p6 = self->field_38;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_e69320_Self_38_48*>(&p6->field_48)->vf3();
        self->field_38 = nullptr;
    }
    Unk_e69320_Self_30* p7 = self->field_30;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_e69320_Self_30_48*>(&p7->field_48)->vf3();
        self->field_30 = nullptr;
    }
    Unk_e69320_Self_20* p8 = self->field_20;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_e69320_Self_20_48*>(&p8->field_48)->vf3();
        self->field_20 = nullptr;
    }
    Unk_e69320_Self_18* p9 = self->field_18;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_e69320_Self_18_48*>(&p9->field_48)->vf3();
        self->field_18 = nullptr;
    }
    Unk_e69320_Self_10* p10 = self->field_10;
    if (p10 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_e69320_Self_10_48*>(&p10->field_48)->vf3();
        self->field_10 = nullptr;
        return reinterpret_cast<Unk_e69320_Self_10*>(r0);
    }
    return p10;
}

// 0x7100e6a220
Unk_14aad40_Result* Unk_e6a220(void* a0, void* a1) {
    Unk_14aad40_Result* r0 =
        Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(a0), *static_cast<u64*>(a1));
    Unk_239a418_Type* p0 = Unk_27789c0::Unk_GetType();
    if (r0 != nullptr) {
        Unk_239a418_Type* r1 = r0->vf2();
        Unk_239a418_Type* p1 = r1;
        while (p1 != nullptr) {
            if (p1 == p0) {
                return r0;
            }
            Unk_239a418_Type* p2 = p1->field_0;
            p1 = p2;
        }
        return nullptr;
    }
    return r0;
}

// 0x7100e6c1b0
void Unk_e6c1b0(void* a0) {
    Unk_e6c1b0_Self* self = static_cast<Unk_e6c1b0_Self*>(a0);
    Unk_e6c1b0_Local28 l0 = self->field_2c8->vf2();
    Unk_e6c1b0_Local28_0* p0 = l0.field_0;
    if (p0 != nullptr) {
        Unk_e6c1b0_Local28_0_60* p1 = p0->field_60;
        Unk_e6c1b0_Local28_0_60* p2;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            void* r1 = Unk_23f3138::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                            static_cast<Unk_239a418_Type*>(r1))) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<Unk_e6c1b0_Local28_0_60*>(reinterpret_cast<u8*>(p1) - 0x50);
            }
        } else {
            p2 = p1;
        }
        reinterpret_cast<Unk_e6c1b0_Local28_0_48*>(&p0->field_48)->vf3();
        if (p2 != nullptr) {
            Unk_e6e8e0(p2->field_130);
            return;
        }
    }
    nn::diag::detail::AbortImpl("", "", "", 0);
}

// 0x7100e6c260
bool Unk_e6c260(void* a0) {
    Unk_e6c260_Self* self = static_cast<Unk_e6c260_Self*>(a0);
    Unk_e6c260_Local28 l0 = self->field_2c8->vf2();
    Unk_e6c260_Local28_0* p0 = l0.field_0;
    if (p0 != nullptr) {
        Unk_e6c260_Local28_0_60* p1 = p0->field_60;
        Unk_e6c260_Local28_0_60* p2;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            void* r1 = Unk_23f3138::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                            static_cast<Unk_239a418_Type*>(r1))) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<Unk_e6c260_Local28_0_60*>(reinterpret_cast<u8*>(p1) - 0x50);
            }
        } else {
            p2 = p1;
        }
        reinterpret_cast<Unk_e6c260_Local28_0_48*>(&p0->field_48)->vf3();
        if (p2 != nullptr) {
            return Unk_e6e910(p2->field_130);
        }
    }
    nn::diag::detail::AbortImpl("", "", "", 0);
}
