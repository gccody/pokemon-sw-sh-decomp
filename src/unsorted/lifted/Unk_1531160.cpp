// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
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
struct Unk_1531160_Local48_0;
struct Unk_1531160_Local48 {
    Unk_1531160_Local48() {}
    Unk_1531160_Local48(const Unk_1531160_Local48&);
    Unk_1531160_Local48_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1531160_Local48, field_0, 0x0);
struct Unk_1531160_Local48_0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23a0e68;
struct Unk_1531160_Self_8 {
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
    Unk_1531160_Self_8* field_8;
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
struct Unk_1531160_Self_5e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1531160_Self_60;
struct Unk_1531160_Self {
    u64 _0[0x1];
    Unk_1531160_Self_8* field_8;
    u8 _10[0x50];
    Unk_1531160_Self_60* field_60;
    u8 _68[0x580];
    Unk_23a0e68* field_5e8;
    Unk_23a0e68* field_5f0;
};
PKMN_OFFSET_ASSERT(Unk_1531160_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1531160_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1531160_Self, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_1531160_Self, field_5f0, 0x5f0);
struct Unk_1531160_Self_60 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_1531160_Self_60, field_b0, 0xb0);
struct Unk_1531160_Local48_0_60;
struct Unk_1531160_Local48_0 {
    u64 _0[0xc];
    Unk_1531160_Local48_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1531160_Local48_0, field_60, 0x60);
struct Unk_1531160_Local48_0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1531160_Local48_0_60, field_48, 0x48);
Unk_1531160_Local48 Unk_e7eb10(u64, u32);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
extern u32 Unk_2771620;
extern u8 Unk_1f36a48 __attribute__((visibility("hidden")));
extern u8 Unk_1f36a50 __attribute__((visibility("hidden")));

// 0x7101531160
void Unk_1531160(void* a0) {
    Unk_1531160_Self* self = static_cast<Unk_1531160_Self*>(a0);
    Unk_1531160_Self_60* p0;
    Unk_1531160_Self_8* p1;
    Unk_1531160_Local48_0_60* p2;
    Unk_17e9010_Result* r0;
    u64 v0;
    Unk_23a0e68* r1;
    Unk_23a0e68* p3;
    Unk_17e9010_Result* r2;
    u64 v1;
    Unk_23a0e68* r3;
    Unk_23a0e68* p4;
label0:;
    p0 = self->field_60;
    p1 = self->field_8;
    Unk_1531160_Local48 l0 = Unk_e7eb10(p0->field_b0, 0);
    p2 = l0.field_0->field_60;
    if (p2 != nullptr) {
    label1:;
        reinterpret_cast<Unk_1531160_Local48_0_60_48*>(&p2->field_48)->vf2();
    }
label2:;
    Unk_Release(l0.field_0);
    r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    v0 = r0->field_80;
    if (!(v0 < 0x10)) {
    label3:;
        abort();
    }
label4:;
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1);
    ++r0->field_80;
    r1 = p1->vf2(0x80, 8);
    if (r1 == nullptr) {
    label5:;
        p1->vf23();
    }
label6:;
    new (r1) Unk_23a0e68(0x40);
    r1->field_8 = p1;
    r1->field_10 = r1;
    r1->field_18 = 0x80;
    r1->field_20 = 8;
    --r0->field_80;
    if (r1 != nullptr) {
    label7:;
        reinterpret_cast<Unk_1531160_Self_5e8_48*>(&r1->field_48)->vf2();
    }
label8:;
    p3 = self->field_5e8;
    if (p3 != nullptr) {
    label9:;
        reinterpret_cast<Unk_1531160_Self_5e8_48*>(&p3->field_48)->vf3();
        self->field_5e8 = nullptr;
    }
label10:;
    self->field_5e8 = r1;
    Unk_67d450(reinterpret_cast<Unk_239a418*>(p2), reinterpret_cast<u64*>(&Unk_1f36a48),
               reinterpret_cast<Unk_239a418*>(r1));
    r2 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    v1 = r2->field_80;
    if (v1 <= 0xf) {
    label11:;
        reinterpret_cast<u64*>(r2)[v1] = reinterpret_cast<u64>(p1);
        ++r2->field_80;
        r3 = p1->vf2(0x80, 8);
        if (r3 == nullptr) {
        label12:;
            p1->vf23();
        }
    label13:;
        new (r3) Unk_23a0e68(0x40);
        r3->field_8 = p1;
        r3->field_10 = r3;
        r3->field_18 = 0x80;
        r3->field_20 = 8;
        --r2->field_80;
        if (r3 != nullptr) {
        label14:;
            reinterpret_cast<Unk_1531160_Self_5e8_48*>(&r3->field_48)->vf2();
        }
    label15:;
        p4 = self->field_5f0;
        if (p4 != nullptr) {
        label16:;
            reinterpret_cast<Unk_1531160_Self_5e8_48*>(&p4->field_48)->vf3();
            self->field_5f0 = nullptr;
        }
    label17:;
        self->field_5f0 = r3;
        Unk_67d450(reinterpret_cast<Unk_239a418*>(p2), reinterpret_cast<u64*>(&Unk_1f36a50),
                   reinterpret_cast<Unk_239a418*>(r3));
        if (p2 != nullptr) {
        label18:;
            reinterpret_cast<Unk_1531160_Local48_0_60_48*>(&p2->field_48)->vf3();
        label19:;
            return;
        }
    label20:;
        return;
    }
label21:;
    abort();
}
