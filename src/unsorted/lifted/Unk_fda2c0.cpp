// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418_Allocator;
struct Unk_fd7eb0;
struct Unk_fd80b0;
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
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_fda2c0_Self_70;
struct Unk_d0c0_String {
    Unk_d0c0_String() {}
    Unk_d0c0_String(const Unk_d0c0_String&);
    Unk_d0c0_String(const char*);
    Unk_fda2c0_Self_70* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
struct Unk_fda2c0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fda2c0_Self_8;
struct Unk_fda2c0_Self_68;
struct Unk_fda2c0_Self_98;
struct Unk_23a0e68;
struct Unk_242f860;
struct Unk_fda2c0_Self {
    u64 _0[0x1];
    Unk_fda2c0_Self_8* field_8;
    u8 _10[0x58];
    Unk_fda2c0_Self_68* field_68;
    Unk_fda2c0_Self_70* field_70;
    u32 field_78;
    u8 _7c[0x4];
    Unk_fda2c0_Self_70* field_80;
    Unk_fda2c0_Self_70* field_88;
    Unk_fda2c0_Self_70* field_90;
    Unk_fda2c0_Self_98* field_98;
    Unk_23a0e68* field_a0;
    Unk_242f860* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_fda2c0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_fda2c0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_fda2c0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_fda2c0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_fda2c0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_fda2c0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_fda2c0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_fda2c0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_fda2c0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_fda2c0_Self, field_a8, 0xa8);
struct Unk_fda2c0_Self_68_60 {
    virtual void* vf0();
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_fda2c0_Self_8 {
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
    Unk_23a0e68(const u16*);
    u64 _0[0x1];
    Unk_fda2c0_Self_8* field_8;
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
struct Unk_fda2c0_Self_a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_242f860 {
    Unk_242f860(Unk_239a418_Allocator*);
    u64 _0[0x1];
    Unk_fda2c0_Self_8* field_8;
    Unk_242f860* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_242f860, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_242f860, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_242f860, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_242f860, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_242f860, field_48, 0x48);
struct Unk_fda2c0_Self_a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fda2c0_Self_98 {
    u64 _0[0x10];
    u64 field_80;
    u8 field_88;
    u8 _89[0x3];
    u32 field_8c;
    u8 field_90;
};
PKMN_OFFSET_ASSERT(Unk_fda2c0_Self_98, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_fda2c0_Self_98, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_fda2c0_Self_98, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_fda2c0_Self_98, field_90, 0x90);
struct Unk_fda2c0_Self_68 {
    u64 _0[0xc];
    Unk_fda2c0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_fda2c0_Self_68, field_60, 0x60);
struct Unk_fda2c0_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fda2c0_Self_70, field_48, 0x48);
struct Unk_2404b58 {
    static void* Unk_GetType();
};
struct Unk_24067f8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};
Unk_d0c0_String Unk_fd7fd0_getRef(const Unk_fd7eb0*);
Unk_d0c0_String Unk_fd8010_getRef(const Unk_fd7eb0*);
Unk_d0c0_String Unk_fd7fb0_getRef(const Unk_fd7eb0*);
void* Unk_e81230_get();
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
u64 Unk_fd80b0_getField78(const Unk_fd80b0*);
extern u32 Unk_2771620;

// 0x7100fda2c0
void Unk_fda2c0(void* a0) {
    Unk_fda2c0_Self* self = static_cast<Unk_fda2c0_Self*>(a0);
    Unk_d0c0_String l0;
    new (&l0) Unk_d0c0_String("SyncLast");
    Unk_fda2c0_Self_70* p0 = self->field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_fda2c0_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
    }
    Unk_fda2c0_Self_70* p1 = l0.field_0;
    self->field_70 = p1;
    Unk_fda2c0_Self_68* p2 = self->field_68;
    Unk_fda2c0_Self_98* p4;
    if (p2 != nullptr) {
        Unk_fda2c0_Self_68_60* p3 = p2->field_60;
        if (p3 != nullptr) {
            void* r0 = p3->vf0();
            void* r1 = Unk_2404b58::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                            static_cast<Unk_239a418_Type*>(r1))) {
                p4 = nullptr;
            } else {
                p4 = reinterpret_cast<Unk_fda2c0_Self_98*>(reinterpret_cast<u8*>(p3) - 0x50);
            }
        } else {
            p4 = nullptr;
        }
    } else {
        p4 = nullptr;
    }
    self->field_98 = p4;
    new (&l0) Unk_d0c0_String(Unk_fd7fd0_getRef(reinterpret_cast<const Unk_fd7eb0*>(p4)));
    Unk_fda2c0_Self_70* p5 = self->field_80;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_fda2c0_Self_70_48*>(&p5->field_48)->vf3();
        self->field_80 = nullptr;
    }
    Unk_fda2c0_Self_70* p6 = l0.field_0;
    Unk_fda2c0_Self_98* p7 = self->field_98;
    self->field_80 = p6;
    new (&l0) Unk_d0c0_String(Unk_fd8010_getRef(reinterpret_cast<const Unk_fd7eb0*>(p7)));
    Unk_fda2c0_Self_70* p8 = self->field_88;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_fda2c0_Self_70_48*>(&p8->field_48)->vf3();
        self->field_88 = nullptr;
    }
    Unk_fda2c0_Self_70* p9 = l0.field_0;
    Unk_fda2c0_Self_98* p10 = self->field_98;
    self->field_88 = p9;
    new (&l0) Unk_d0c0_String(Unk_fd7fb0_getRef(reinterpret_cast<const Unk_fd7eb0*>(p10)));
    Unk_fda2c0_Self_70* p11 = self->field_90;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_fda2c0_Self_70_48*>(&p11->field_48)->vf3();
        self->field_90 = nullptr;
    }
    Unk_fda2c0_Self_70* p12 = l0.field_0;
    Unk_fda2c0_Self_8* p13 = self->field_8;
    self->field_90 = p12;
    void* r2 = Unk_e81230_get();
    u32 v0 = Unk_2771620;
    Unk_17e9010_Result* r3 = nn::os::GetTlsValue(nn::os::TlsSlot{v0});
    u64 v1 = r3->field_80;
    if (v1 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r3)[v1] = reinterpret_cast<u64>(p13);
    u64 v2 = r3->field_80;
    r3->field_80 = v2 + 1;
    Unk_23a0e68* r4 = p13->vf2(0x80, 8);
    if (r4 == nullptr) {
        p13->vf23();
    }
    new (r4) Unk_23a0e68(static_cast<const u16*>(r2));
    r4->field_8 = p13;
    r4->field_10 = r4;
    r4->field_18 = 0x80;
    r4->field_20 = 8;
    u64 v3 = r3->field_80;
    r3->field_80 = v3 - 1;
    if (r4 != nullptr) {
        reinterpret_cast<Unk_fda2c0_Self_a0_48*>(&r4->field_48)->vf2();
    }
    Unk_23a0e68* p14 = self->field_a0;
    if (p14 != nullptr) {
        reinterpret_cast<Unk_fda2c0_Self_a0_48*>(&p14->field_48)->vf3();
        self->field_a0 = nullptr;
    }
    self->field_a0 = r4;
    u32 v4 = Unk_2771620;
    Unk_17e9010_Result* r5 = nn::os::GetTlsValue(nn::os::TlsSlot{v4});
    u64 v5 = r5->field_80;
    if (v5 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r5)[v5] = reinterpret_cast<u64>(p13);
    u64 v6 = r5->field_80;
    r5->field_80 = v6 + 1;
    Unk_242f860* r6 = reinterpret_cast<Unk_242f860*>(p13->vf2(0x250, 0x10));
    if (r6 == nullptr) {
        p13->vf23();
    }
    new (r6) Unk_242f860(reinterpret_cast<Unk_239a418_Allocator*>(p13));
    r6->field_8 = p13;
    r6->field_10 = r6;
    r6->field_18 = 0x250;
    r6->field_20 = 0x10;
    u64 v7 = r5->field_80;
    r5->field_80 = v7 - 1;
    if (r6 != nullptr) {
        reinterpret_cast<Unk_fda2c0_Self_a8_48*>(&r6->field_48)->vf2();
    }
    Unk_242f860* p15 = self->field_a8;
    if (p15 != nullptr) {
        reinterpret_cast<Unk_fda2c0_Self_a8_48*>(&p15->field_48)->vf3();
        self->field_a8 = nullptr;
    }
    Unk_fda2c0_Self_98* p16 = self->field_98;
    self->field_a8 = r6;
    u64 v8 = p16->field_80;
    u8 v9 = p16->field_88;
    u8 v10 = p16->field_90;
    p16->field_80 = 0;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(p16) + 0x88) = 0;
    p16->field_8c = static_cast<u32>(-1);
    if (v10 != 0) {
        p16->field_90 = 0;
    }
    self->field_78 = v8 == Unk_fd80b0_getField78(reinterpret_cast<const Unk_fd80b0*>(p16)) ? v9 : 1;
}

// 0x7100fdc260
bool Unk_fdc260(void* a0) {
    Unk_239a418_Type* p0 = Unk_24067f8::Unk_GetType();
    Unk_239a418_Type* p1 = static_cast<Unk_239a418_Type*>(a0);
    for (;;) {
        if (p1 == nullptr) {
            return false;
        }
        if (p1 == p0) {
            break;
        }
        Unk_239a418_Type* p2 = p1->field_0;
        p1 = p2;
    }
    return true;
}
