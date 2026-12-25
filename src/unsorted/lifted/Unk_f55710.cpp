// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_8e0670_Owner;
struct Unk_f3daf0;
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
struct Unk_23bc550;
struct Unk_f55710_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23bc550* vf2(u64, u64);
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
struct Unk_23bc550 {
    Unk_23bc550(u64);
    u64 _0[0x1];
    Unk_f55710_Self_8* field_8;
    Unk_23bc550* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23bc550, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23bc550, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23bc550, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23bc550, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23bc550, field_48, 0x48);
struct Unk_f55710_Result1_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f55710_Return {
    Unk_f55710_Return() {}
    Unk_f55710_Return(const Unk_f55710_Return&);
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_f55710_Return, field_0, 0x0);
struct Unk_f55710_Self {
    u64 _0[0x1];
    Unk_f55710_Self_8* field_8;
    u8 _10[0xa8];
    u32 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_f55710_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f55710_Self, field_b8, 0xb8);
struct Unk_f55710_Local29a8 {
    u8 _0[0xb];
    u8 field_b[0x295d];
};
PKMN_OFFSET_ASSERT(Unk_f55710_Local29a8, field_b, 0xb);
struct Unk_f559b0_Self_68;
struct Unk_f559b0_Self {
    u64 _0[0xd];
    Unk_f559b0_Self_68* field_68;
    u8 _70[0x18];
    void* field_88;
    u8 _90[0x14];
    u32 field_a4;
};
PKMN_OFFSET_ASSERT(Unk_f559b0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_f559b0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f559b0_Self, field_a4, 0xa4);
struct Unk_f559b0_Self_68_60 {
    virtual void* vf0();
};
struct Unk_f559b0_Self_68 {
    u64 _0[0xc];
    Unk_f559b0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f559b0_Self_68, field_60, 0x60);
struct Unk_23fd658 {
    static void* Unk_GetType();
};
extern "C" void* memset(void*, int, unsigned long);
void Unk_138c900(u64);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_8e0080(Unk_8e0670_Owner*, void*);
bool Unk_8e0670(void*);
bool Unk_8e06c0(Unk_8e0670_Owner*);
u32 Unk_8dfba0(u64, u32);
Unk_f55710_Return Unk_8e0960(Unk_8e0670_Owner*, u8, u8);
extern u32 Unk_2771620;
void Unk_f55af0(void*);
void Unk_f55bb0(void*);
bool Unk_f52e70_call(void*);
bool Unk_f3daf0_call(const Unk_f3daf0*);
void Unk_f55d50(void*);
void Unk_f55fb0(void*);
bool Unk_f56180(void*);
void Unk_f565b0(void*);

// 0x7100f55710
Unk_f55710_Return Unk_f55710(void* a0) {
    Unk_f55710_Self* self = static_cast<Unk_f55710_Self*>(a0);
    Unk_f55710_Return result;
    Unk_f55710_Local29a8 l0;
    memset(&l0, 0, 0x2961);
    Unk_138c900(reinterpret_cast<u64>(&l0));
    Unk_f55710_Self_8* p0 = self->field_8;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p0);
    ++r0->field_80;
    Unk_23bc550* r1 = p0->vf2(0x190, 0x10);
    if (r1 == nullptr) {
        p0->vf23();
    }
    new (r1) Unk_23bc550(reinterpret_cast<u64>(p0));
    r1->field_8 = p0;
    r1->field_10 = r1;
    r1->field_18 = 0x190;
    r1->field_20 = 0x10;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_f55710_Result1_48*>(&r1->field_48)->vf2();
    }
    Unk_8e0080(reinterpret_cast<Unk_8e0670_Owner*>(r1), l0.field_b);
    bool r2 = Unk_8e0670(r1);
    if (r2 && Unk_8e06c0(reinterpret_cast<Unk_8e0670_Owner*>(r1))) {
        u32 r3 = Unk_8dfba0(reinterpret_cast<u64>(r1), 0x1b);
        self->field_b8 = r3;
        new (&result) Unk_f55710_Return(
            Unk_8e0960(reinterpret_cast<Unk_8e0670_Owner*>(r1), 2, static_cast<u8>(r3)));
    } else {
        result.field_0 = 0;
    }
    if (r1 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_f55710_Result1_48*>(&r1->field_48)->vf3();
    return result;
}

// 0x7100f559b0
bool Unk_f559b0(void* a0) {
    Unk_f559b0_Self* self = static_cast<Unk_f559b0_Self*>(a0);
    u32 v0 = self->field_a4;
    switch (v0) {
        case 0:
            Unk_f55af0(self);
            return false;
        case 1:
            Unk_f55bb0(self);
            return false;
        case 2: {
            if (!Unk_f52e70_call(self->field_88)) {
                break;
            }
            Unk_f559b0_Self_68* p0 = self->field_68;
            void* p2;
            if (p0 != nullptr) {
                Unk_f559b0_Self_68_60* p1 = p0->field_60;
                if (p1 != nullptr) {
                    void* r0 = p1->vf0();
                    void* r1 = Unk_23fd658::Unk_GetType();
                    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                                    static_cast<Unk_239a418_Type*>(r1))) {
                        p2 = nullptr;
                    } else {
                        p2 = reinterpret_cast<u8*>(p1) - 0x50;
                    }
                } else {
                    p2 = nullptr;
                }
            } else {
                p2 = nullptr;
            }
            if (!Unk_f3daf0_call(static_cast<const Unk_f3daf0*>(p2))) {
                break;
            }
            return true;
        }
        case 3:
            Unk_f55d50(self);
            return false;
        case 4:
            Unk_f55fb0(self);
            return false;
        case 5:
            return Unk_f56180(self);
        case 6:
            Unk_f565b0(self);
            return false;
    }
    return false;
}
