// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_66efd0;
struct Unk_762930;
struct Unk_7847d0;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13e8d20_Result;
struct Unk_24ba5a8_Data_0_90_58 {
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
    virtual Unk_13e8d20_Result* vf10(u32);
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_58, field_48, 0x48);
struct Unk_13e8d20_Result_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u8 _0[0x90];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba5a8_Data_0_90 {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x8];
    Unk_24ba5a8_Data_0_90_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_58, 0x58);
struct Unk_13e8d20_Arg1 {
    u8 _0[0x8];
    u32 field_8;
    u8 _c[0x4];
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_13e8d20_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13e8d20_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13e8d20_Arg1, field_18, 0x18);
struct Unk_13e8d20_Result {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13e8d20_Result, field_48, 0x48);
struct Unk_17e9010_Result {
    u8 _0[0x80];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_2437d48;
struct Unk_24ba560_Data_0_68 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2437d48* vf2(u64, u64);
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
struct Unk_2437d48 {
    Unk_2437d48(u64, u32);
    u8 _0[0x8];
    Unk_24ba560_Data_0_68* field_8;
    Unk_2437d48* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2437d48, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2437d48, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2437d48, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2437d48, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2437d48, field_48, 0x48);
struct Unk_13e92d0_Self_84_380_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13e92d0_Self_84 {
    u8 _0[0x60];
    u8 field_60[0x320];
    Unk_2437d48* field_380;
};
PKMN_OFFSET_ASSERT(Unk_13e92d0_Self_84, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_13e92d0_Self_84, field_380, 0x380);
struct Unk_24ba560_Data_0 {
    u8 _0[0x68];
    Unk_24ba560_Data_0_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_68, 0x68);
struct Unk_13e92d0_Arg1 {
    u8 _0[0x8];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_13e92d0_Arg1, field_8, 0x8);
struct Unk_13e92d0_Self {};
struct Unk_13ea750_Local70 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u32 field_28;
    u8 _2c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_13ea750_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13ea750_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13ea750_Local70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13ea750_Local70, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_13ea750_Local70, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_13ea750_Local70, field_28, 0x28);
u32 Unk_7847d0_getField88(const Unk_7847d0*);
void Unk_766220(void*, u32);
u8 Unk_765de0(void*);
void Unk_7664a0(void*, u8, u32);
void Unk_7661c0(void*, u8);
void Unk_766860(void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_66efd0_update(Unk_66efd0*, u32);
extern Unk_24ba560_Data_0* Unk_24ba560;
extern u32 Unk_2771620;
u32 Unk_762930_call(const Unk_762930*);
void Unk_12ffe00(void*, void*, bool, u32);
u32 Unk_d63270();
bool Unk_767f20(void*, void*, u64, void*, void*);

// 0x71013e8d20
u64 Unk_13e8d20(void*, void* a1) {
    Unk_13e8d20_Arg1* p1_ = static_cast<Unk_13e8d20_Arg1*>(a1);
    u32 v0 = p1_->field_8;
    Unk_24ba5a8_Data_0* p0 = Unk_24ba5a8;
    u64 v1 = p1_->field_10;
    u64 v2 = p1_->field_18;
    Unk_24ba5a8_Data_0_90* p1 = p0->field_90;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p1->field_48)->vf2();
    }
    Unk_24ba5a8_Data_0_90_58* p2 = p1->field_58;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_58_48*>(&p2->field_48)->vf2();
    }
    u64 v4;
    if (Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(p2)) > v0) {
        Unk_13e8d20_Result* r0 = p2->vf10(v0);
        if (r0 != nullptr) {
            reinterpret_cast<Unk_13e8d20_Result_48*>(&r0->field_48)->vf2();
        }
        if (static_cast<u32>(v2) != 0) {
            if (static_cast<u32>(v1) == 5) {
                Unk_766220(r0, static_cast<u32>(v2));
            } else {
                s32 v3 = Unk_765de0(r0);
                Unk_7664a0(r0,
                           static_cast<u8>(v3 > static_cast<s32>(static_cast<u32>(v1))
                                               ? static_cast<u32>(v1)
                                               : v3),
                           static_cast<u32>(v2));
            }
        } else {
            Unk_7661c0(r0, static_cast<u8>(static_cast<u32>(v1)));
            Unk_766860(r0);
        }
        if (r0 != nullptr) {
            reinterpret_cast<Unk_13e8d20_Result_48*>(&r0->field_48)->vf3();
        }
        u8 r1 = Unk_765de0(r0);
        v4 = r1;
    } else {
        v4 = 0;
    }
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_58_48*>(&p2->field_48)->vf3();
    }
    reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p1->field_48)->vf3();
    return v4;
}

// 0x71013e92d0
bool Unk_13e92d0(void* a0, void* a1) {
    Unk_13e92d0_Self* self = static_cast<Unk_13e92d0_Self*>(a0);
    Unk_13e92d0_Arg1* p1_ = static_cast<Unk_13e92d0_Arg1*>(a1);
    u32 v0 = p1_->field_8;
    Unk_24ba560_Data_0_68* p0 = Unk_24ba560->field_68;
    Unk_13e92d0_Self_84* p1 =
        *reinterpret_cast<Unk_13e92d0_Self_84**>(reinterpret_cast<u8*>(self) + 0x84);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v1 = r0->field_80;
    if (v1 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v1] = reinterpret_cast<u64>(p0);
    ++r0->field_80;
    Unk_2437d48* r1 = p0->vf2(0xa8, 8);
    if (r1 == nullptr) {
        p0->vf23();
    }
    new (r1) Unk_2437d48(reinterpret_cast<u64>(p0), v0);
    r1->field_8 = p0;
    r1->field_10 = r1;
    r1->field_18 = 0xa8;
    r1->field_20 = 8;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_13e92d0_Self_84_380_48*>(&r1->field_48)->vf2();
    }
    Unk_2437d48* p2 = p1->field_380;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_13e92d0_Self_84_380_48*>(&p2->field_48)->vf3();
        p1->field_380 = nullptr;
    }
    p1->field_380 = r1;
    Unk_66efd0_update(reinterpret_cast<Unk_66efd0*>(p1->field_60), 0xc);
    return true;
}

// 0x71013ea710
bool Unk_13ea710(void* a0, u32 a1) {
    if (a1 != 0) {
        return Unk_762930_call(static_cast<const Unk_762930*>(a0)) == a1;
    }
    return true;
}

// 0x71013ea750
bool Unk_13ea750(void* a0, void* a1, void* a2) {
    Unk_24ba5a8_Data_0* p0 = Unk_24ba5a8;
    Unk_24ba5a8_Data_0_90* p1 = p0->field_90;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p1->field_48)->vf2();
    }
    Unk_24ba5a8_Data_0_90_58* p2 = p1->field_58;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_58_48*>(&p2->field_48)->vf2();
    }
    Unk_13ea750_Local70 l0;
    l0.field_28 = 0;
    l0.field_18 = 0;
    l0.field_20 = 0;
    l0.field_0 = 0;
    l0.field_8 = 0;
    l0.field_10 = 0;
    Unk_12ffe00(&l0, p0, 0, Unk_d63270());
    bool r0 = Unk_767f20(a0, &l0, reinterpret_cast<u64>(p2), a1, a2);
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_58_48*>(&p2->field_48)->vf3();
    }
    reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p1->field_48)->vf3();
    return r0;
}
