// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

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
struct Unk_f431c0_Self_8 {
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
    Unk_f431c0_Self_8* field_8;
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
struct Unk_f431c0_Self_5d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_f431c0_Self {
    u64 _0[0x1];
    Unk_f431c0_Self_8* field_8;
    u8 _10[0x5c8];
    Unk_23a0e68* field_5d8;
    Unk_23a0e68* field_5e0;
    Unk_23a0e68* field_5e8;
};
PKMN_OFFSET_ASSERT(Unk_f431c0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f431c0_Self, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_f431c0_Self, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_f431c0_Self, field_5e8, 0x5e8);
struct Unk_f47b30_Self_8;
struct Unk_f47920_Self_68;
struct Unk_f47920_Self_c8;
struct Unk_f47b30_Self_e8;
struct Unk_f47b30_Self_f0;
struct Unk_f47920_Self_68_60 {
    virtual void* vf0();
};
struct Unk_f47920_Self_c8_5d0_60 {
    virtual void vf0();
    virtual void vf1(u32);
};
struct Unk_f47920_Self_68 {
    u64 _0[0xc];
    Unk_f47920_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f47920_Self_68, field_60, 0x60);
struct Unk_f47920_Self_c8_5d0 {
    u64 _0[0xc];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_f47920_Self_c8_5d0, field_60, 0x60);
struct Unk_f47920_Self_c8 {
    u64 _0[0xba];
    Unk_f47920_Self_c8_5d0* field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_f47920_Self_c8, field_5d0, 0x5d0);
struct Unk_23fd658 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_f47b30_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_f47b30_Self_f0_60 {
    virtual void* vf0();
};
struct Unk_f47b30_Self_e8 {
    u64 _0[0x54];
    u64 field_2a0;
};
PKMN_OFFSET_ASSERT(Unk_f47b30_Self_e8, field_2a0, 0x2a0);
struct Unk_f47b30_Arg1_18 {
    u8 field_0;
    u8 field_1[0x7];
    u64 field_8;
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_f47b30_Arg1_18, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f47b30_Arg1_18, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_f47b30_Arg1_18, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f47b30_Arg1_18, field_10, 0x10);
struct Unk_f47b30_Self_f0 {
    u64 _0[0xc];
    Unk_f47b30_Self_f0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f47b30_Self_f0, field_60, 0x60);
struct Unk_f47b30_Arg1 {
    u64 _0[0x3];
    Unk_f47b30_Arg1_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_f47b30_Arg1, field_18, 0x18);
struct Unk_27d1078 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23d39b8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d1078::Unk_GetType());
        return &type;
    }
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
extern "C" void* memset(void*, int, unsigned long);
extern "C" void* memcpy(void*, const void*, unsigned long);

// 0x7100f431c0
u64 Unk_f431c0(void* a0) {
    Unk_f431c0_Self* self = static_cast<Unk_f431c0_Self*>(a0);
    Unk_f431c0_Self_8* p0 = self->field_8;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p0);
    ++r0->field_80;
    Unk_23a0e68* r1 = p0->vf2(0x80, 8);
    if (r1 == nullptr) {
        p0->vf23();
    }
    new (r1) Unk_23a0e68(0x40);
    r1->field_8 = p0;
    r1->field_10 = r1;
    r1->field_18 = 0x80;
    r1->field_20 = 8;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_f431c0_Self_5d8_48*>(&r1->field_48)->vf2();
    }
    Unk_23a0e68* p1 = self->field_5d8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_f431c0_Self_5d8_48*>(&p1->field_48)->vf3();
        self->field_5d8 = nullptr;
    }
    self->field_5d8 = r1;
    Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v1 = r2->field_80;
    if (v1 <= 0xf) {
        reinterpret_cast<u64*>(r2)[v1] = reinterpret_cast<u64>(p0);
        ++r2->field_80;
        Unk_23a0e68* r3 = p0->vf2(0x80, 8);
        if (r3 == nullptr) {
            p0->vf23();
        }
        new (r3) Unk_23a0e68(0x40);
        r3->field_8 = p0;
        r3->field_10 = r3;
        r3->field_18 = 0x80;
        r3->field_20 = 8;
        --r2->field_80;
        if (r3 != nullptr) {
            reinterpret_cast<Unk_f431c0_Self_5d8_48*>(&r3->field_48)->vf2();
        }
        Unk_23a0e68* p2 = self->field_5e0;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_f431c0_Self_5d8_48*>(&p2->field_48)->vf3();
            self->field_5e0 = nullptr;
        }
        self->field_5e0 = r3;
        Unk_17e9010_Result* r4 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
        u64 v2 = r4->field_80;
        if (v2 <= 0xf) {
            reinterpret_cast<u64*>(r4)[v2] = reinterpret_cast<u64>(p0);
            ++r4->field_80;
            Unk_23a0e68* r5 = p0->vf2(0x80, 8);
            if (r5 == nullptr) {
                p0->vf23();
            }
            new (r5) Unk_23a0e68(0x40);
            r5->field_8 = p0;
            r5->field_10 = r5;
            r5->field_18 = 0x80;
            r5->field_20 = 8;
            --r4->field_80;
            if (r5 != nullptr) {
                reinterpret_cast<Unk_f431c0_Self_5d8_48*>(&r5->field_48)->vf2();
            }
            Unk_23a0e68* p3 = self->field_5e8;
            u64 v3;
            if (p3 != nullptr) {
                u64 r6 = reinterpret_cast<Unk_f431c0_Self_5d8_48*>(&p3->field_48)->vf3();
                self->field_5e8 = nullptr;
                v3 = r6;
            } else {
                v3 = 0;
            }
            self->field_5e8 = r5;
            return v3;
        }
    }
    abort();
}
