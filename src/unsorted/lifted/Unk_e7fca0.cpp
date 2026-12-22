// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_e7fca0_Return_0;
struct Unk_e7fca0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_e7fca0_Return_0* vf2(u64, u64);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_e7fca0_Arg1_0;
struct Unk_e7fca0_Return_0 {
    u64 _0[0x1];
    Unk_e7fca0_Arg1_0* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u32 field_40;
};
PKMN_OFFSET_ASSERT(Unk_e7fca0_Return_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e7fca0_Return_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e7fca0_Return_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_e7fca0_Return_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_e7fca0_Return_0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_e7fca0_Return_0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_e7fca0_Return_0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_e7fca0_Return_0, field_40, 0x40);
struct Unk_e7fca0_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e7fca0_Return {
    Unk_e7fca0_Return_0* field_0;
    Unk_e7fca0_Self* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_e7fca0_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e7fca0_Return, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e7fca0_Return, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e7fca0_Return, field_18, 0x18);
struct Unk_e7fca0_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e7fca0_Arg1_0, field_48, 0x48);
struct Unk_23f47c0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    Unk_23f47c0() {}
};
struct Unk_e7fdc0_Self_5c0;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_e7fdc0_Self_5c0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
struct Unk_e7fdc0_Self_5c0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_e7fdc0_Self_5c0* vf3();
};
struct Unk_e7fdc0_Self {
    u64 _0[0xb8];
    Unk_e7fdc0_Self_5c0* field_5c0;
};
PKMN_OFFSET_ASSERT(Unk_e7fdc0_Self, field_5c0, 0x5c0);
struct Unk_e7fdc0_Self_5c0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e7fdc0_Self_5c0, field_48, 0x48);
struct Unk_e7fe20_Local18;
struct Unk_e7fe20_Arg1_0 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_e7fe20_Local18 vf2();
};
struct Unk_e7fe20_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e7fe20_Self_70;
struct Unk_23f4660 {
    void Unk_e7fe20(Unk_239a418_Ref<Unk_239a418>);
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x60];
    Unk_e7fe20_Self_70* field_70;
    u8 _78[0x88];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23f4660, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_100, 0x100);
template <>
struct Unk_239a418_Ref<Unk_239a418> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    ~Unk_239a418_Ref();
    Unk_e7fe20_Arg1_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_239a418>, field_0, 0x0);
struct Unk_e7fe20_Local18 {
    Unk_e7fe20_Local18() {}
    Unk_e7fe20_Local18(const Unk_e7fe20_Local18&);
    Unk_e7fe20_Self_70* field_0;
};
PKMN_OFFSET_ASSERT(Unk_e7fe20_Local18, field_0, 0x0);
struct Unk_e7fe20_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e7fe20_Self_70, field_48, 0x48);
struct Unk_e80ec0_Self_70;
struct Unk_e80ec0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual bool vf7();
    virtual void vf8();
    u64 field_8;
    u8 _10[0x60];
    Unk_e80ec0_Self_70* field_70;
    u8 _78[0x88];
    u8 field_100[0x4c8];
    u8 field_5c8;
};
PKMN_OFFSET_ASSERT(Unk_e80ec0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e80ec0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_e80ec0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_e80ec0_Self, field_5c8, 0x5c8);
struct Unk_e80ec0_Self_70 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_e80ec0_Self_70, field_54, 0x54);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
u64 Unk_65d700();
extern u32 Unk_2771620;
void Unk_e81de0(void*, void*, u64);
bool Unk_e80f60(void*, u64);
void Unk_e82f40(void*);

// 0x7100e7fca0
Unk_e7fca0_Return Unk_e7fca0(void* a0, void* a1) {
    Unk_e7fca0_Self* self = static_cast<Unk_e7fca0_Self*>(a0);
    Unk_e7fca0_Arg1_0** p1_ = static_cast<Unk_e7fca0_Arg1_0**>(a1);
    Unk_e7fca0_Return result;
    Unk_e7fca0_Return_0* r0 = self->vf2(0x48, 8);
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(self);
    ++r1->field_80;
    Unk_e7fca0_Arg1_0* p0 = *p1_;
    *p1_ = nullptr;
    new (r0) Unk_23f47c0;
    r0->field_8 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_e7fca0_Arg1_0_48*>(&p0->field_48)->vf2();
    }
    r0->field_38 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) + 0x40) = 0;
    r0->field_10 = 0;
    r0->field_28 = 0;
    r0->field_30 = 0;
    r0->field_18 = 0;
    r0->field_20 = 0;
    Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v3;
    if (r2 != nullptr) {
        u64 v1 = r2->field_80;
        if (v1 != 0) {
            u64 v2 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r2) - 0x8)[v1];
            v3 = v2;
        } else {
            v3 = 0;
        }
    } else {
        v3 = 0;
    }
    u64 v4;
    if (v3 == 0) {
        u64 r3 = Unk_65d700();
        v4 = r3;
    } else {
        v4 = v3;
    }
    r0->field_30 = v4;
    r0->field_38 = 0;
    r0->field_40 = 0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_e7fca0_Arg1_0_48*>(&p0->field_48)->vf3();
    }
    result.field_0 = r0;
    result.field_8 = self;
    result.field_10 = 0x48;
    result.field_18 = 8;
    --r1->field_80;
    return result;
}

// 0x7100e7fdc0
Unk_e7fdc0_Self_5c0* Unk_e7fdc0(void* a0, void* a1) {
    Unk_e7fdc0_Self* self = static_cast<Unk_e7fdc0_Self*>(a0);
    u8* p1_ = static_cast<u8*>(a1);
    u8* p0;
    if (p1_ != nullptr && *p1_ != 0) {
        p0 = p1_;
    } else {
        p0 = reinterpret_cast<u8*>(const_cast<char*>("anonymous"));
    }
    Unk_d0c0_String l0(reinterpret_cast<const char*>(p0));
    Unk_e7fdc0_Self_5c0* p1 = self->field_5c0;
    Unk_e7fdc0_Self_5c0* p2;
    if (p1 != nullptr) {
        Unk_e7fdc0_Self_5c0* r0 = reinterpret_cast<Unk_e7fdc0_Self_5c0_48*>(&p1->field_48)->vf3();
        self->field_5c0 = nullptr;
        p2 = r0;
    } else {
        p2 = p1;
    }
    self->field_5c0 = l0.field_0;
    return p2;
}

// 0x7100e7fe20
void Unk_23f4660::Unk_e7fe20(Unk_239a418_Ref<Unk_239a418> a0) {
    Unk_e7fe20_Local18 l0 = (&a0)->field_0->vf2();
    Unk_e7fe20_Self_70* p0 = field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_e7fe20_Self_70_48*>(&p0->field_48)->vf3();
        field_70 = nullptr;
    }
    void* p1 = field_100;
    field_70 = l0.field_0;
    Unk_e81de0(p1, this, field_8);
}

// 0x7100e80ec0
bool Unk_e80ec0(void* a0) {
    Unk_e80ec0_Self* self = static_cast<Unk_e80ec0_Self*>(a0);
    bool r0 = Unk_e80f60(self, self->field_8);
    bool r1 = self->vf7();
    if (!r0) {
        return false;
    }
    if (!r1) {
        return false;
    }
    Unk_e80ec0_Self_70* p0 = self->field_70;
    if (p0 != nullptr) {
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
            if (self->field_5c8 != 0) {
                return true;
            }
            Unk_e82f40(self->field_100);
            self->vf8();
            self->field_5c8 = 1;
            return true;
        }
    }
    return false;
}
