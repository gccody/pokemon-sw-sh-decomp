// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_5cfaf0_Name;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
struct Unk_13f7f10_Self_518;
struct Unk_13f7f10_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_13f7f10_Self_518* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_13f7f10_Self_518_8;
struct Unk_13f7f10_Self_518 {
    u64 _0[0x1];
    Unk_13f7f10_Self_518_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_13f7f10_Self_518, field_8, 0x8);
struct Unk_13f7f10_Self {
    u64 _0[0x1];
    Unk_13f7f10_Self_8* field_8;
    u8 _10[0x2a0];
    u64 field_2b0;
    u8 _2b8[0x260];
    Unk_13f7f10_Self_518* field_518;
    Unk_13f7f10_Self_8* field_520;
    u64 field_528;
    u64 field_530;
};
PKMN_OFFSET_ASSERT(Unk_13f7f10_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13f7f10_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_13f7f10_Self, field_518, 0x518);
PKMN_OFFSET_ASSERT(Unk_13f7f10_Self, field_520, 0x520);
PKMN_OFFSET_ASSERT(Unk_13f7f10_Self, field_528, 0x528);
PKMN_OFFSET_ASSERT(Unk_13f7f10_Self, field_530, 0x530);
struct Unk_13f7f10_Self_518_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13f7f10_Local50 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_13f7f10_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13f7f10_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13f7f10_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13f7f10_Local50, field_18, 0x18);
struct Unk_13f7f10_Local70_18;
struct Unk_13f7f10_Local70 {
    u64 field_0;
    Unk_13f7f10_Local50* field_8;
    u64 field_10;
    Unk_13f7f10_Local70_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_13f7f10_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13f7f10_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13f7f10_Local70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13f7f10_Local70, field_18, 0x18);
struct Unk_13f7f10_Local70_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13f7f10_Self_518_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13f7f10_Self_518_8, field_48, 0x48);
struct Unk_13f7f10_Local70_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13f7f10_Local70_18, field_48, 0x48);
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
struct Unk_13f9120_Self_470;
struct Unk_13f9120_Return {
    Unk_13f9120_Return() {}
    Unk_13f9120_Return(const Unk_13f9120_Return&);
    Unk_13f9120_Self_470* field_0;
};
PKMN_OFFSET_ASSERT(Unk_13f9120_Return, field_0, 0x0);
struct Unk_13f9120_Self_470_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_13f9120_Self {
    u64 _0[0x8e];
    Unk_13f9120_Self_470* field_470;
};
PKMN_OFFSET_ASSERT(Unk_13f9120_Self, field_470, 0x470);
struct Unk_13f9120_Self_470 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13f9120_Self_470, field_48, 0x48);
struct Unk_13faae0_Return_0;
struct Unk_13faae0_Return {
    Unk_13faae0_Return() {}
    Unk_13faae0_Return(const Unk_13faae0_Return&);
    Unk_13faae0_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_13faae0_Return, field_0, 0x0);
struct Unk_13faae0_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_13faae0_Self {
    u64 _0[0x78];
    void* field_3c0;
    u64 field_3c8;
};
PKMN_OFFSET_ASSERT(Unk_13faae0_Self, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_13faae0_Self, field_3c8, 0x3c8);
struct Unk_13faae0_Return_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13faae0_Return_0, field_48, 0x48);
struct Unk_13fabb0_Return_0;
struct Unk_13fabb0_Return {
    Unk_13fabb0_Return() {}
    Unk_13fabb0_Return(const Unk_13fabb0_Return&);
    Unk_13fabb0_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_13fabb0_Return, field_0, 0x0);
struct Unk_13fabb0_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_13fabb0_Self_370;
struct Unk_13fabb0_Self {
    u64 _0[0x6e];
    Unk_13fabb0_Self_370* field_370;
};
PKMN_OFFSET_ASSERT(Unk_13fabb0_Self, field_370, 0x370);
struct Unk_13fabb0_Self_370 {
    u64 _0[0xf];
    Unk_13fabb0_Return_0* field_78;
};
PKMN_OFFSET_ASSERT(Unk_13fabb0_Self_370, field_78, 0x78);
struct Unk_13fabb0_Return_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13fabb0_Return_0, field_48, 0x48);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern "C" int snprintf(char*, unsigned long, const char*, ...);
extern "C" unsigned long strlen(const char*);
void Unk_793d10(Unk_23a8158*, const Unk_5cfaf0_Name&);
extern u32 Unk_2771620;

// 0x71013f7f10
void Unk_13f7f10(void* a0) {
    Unk_13f7f10_Self* self = static_cast<Unk_13f7f10_Self*>(a0);
    if (self->field_518 != nullptr) {
        return;
    }
    Unk_13f7f10_Self_8* p0 = self->field_8;
    Unk_13f7f10_Self_518* r0 = p0->vf2(0x10, 8);
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(p0);
    ++r1->field_80;
    new (r0) Unk_23a8158;
    r0->field_8 = nullptr;
    --r1->field_80;
    Unk_13f7f10_Self_518* p1 = self->field_518;
    self->field_518 = r0;
    if (p1 != nullptr) {
        Unk_13f7f10_Self_518_8* p2 = p1->field_8;
        new (p1) Unk_23a8158;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_13f7f10_Self_518_8_48*>(&p2->field_48)->vf3();
            p1->field_8 = nullptr;
        }
        self->field_520->vf3(p1, self->field_528, self->field_530);
    }
    self->field_528 = 0x10;
    self->field_520 = p0;
    self->field_530 = 8;
    Unk_13f7f10_Local50 l0;
    l0.field_10 = 0;
    l0.field_18 = 0;
    l0.field_0 = 0;
    l0.field_8 = 0;
    snprintf(reinterpret_cast<char*>(&l0), 0x20, "%lu", self->field_2b0);
    Unk_13f7f10_Self_518* p3 = self->field_518;
    u64 r2 = strlen(reinterpret_cast<const char*>(&l0));
    u64 v1 = Unk_Hash(reinterpret_cast<const char*>(&l0));
    Unk_13f7f10_Local70 l1;
    l1.field_10 = r2;
    l1.field_18 = nullptr;
    l1.field_0 = v1;
    l1.field_8 = &l0;
    Unk_793d10(reinterpret_cast<Unk_23a8158*>(p3), *reinterpret_cast<Unk_5cfaf0_Name*>(&l1));
    Unk_13f7f10_Local70_18* p4 = l1.field_18;
    if (p4 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_13f7f10_Local70_18_48*>(&p4->field_48)->vf3();
    l1.field_18 = nullptr;
}

// 0x71013f9120
Unk_13f9120_Return Unk_13f9120(void* a0) {
    Unk_13f9120_Self* self = static_cast<Unk_13f9120_Self*>(a0);
    Unk_13f9120_Return result;
    Unk_13f9120_Self_470* p0 = self->field_470;
    result.field_0 = p0;
    if (p0 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_13f9120_Self_470_48*>(&p0->field_48)->vf2();
    return result;
}

// 0x71013faae0
Unk_13faae0_Return Unk_13faae0(void* a0, u64 a1) {
    Unk_13faae0_Self* self = static_cast<Unk_13faae0_Self*>(a0);
    Unk_13faae0_Return result;
    u64 v0 = self->field_3c8;
    void* p0 = self->field_3c0;
    if (static_cast<u64>(static_cast<s64>(v0 - reinterpret_cast<u64>(p0)) >> 3) <= a1) {
        result.field_0 = nullptr;
        return result;
    }
    Unk_13faae0_Return_0* p1 = reinterpret_cast<Unk_13faae0_Return_0*>(static_cast<u64*>(p0)[a1]);
    result.field_0 = p1;
    if (p1 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_13faae0_Return_0_48*>(&p1->field_48)->vf2();
    return result;
}

// 0x71013fabb0
Unk_13fabb0_Return Unk_13fabb0(void* a0) {
    Unk_13fabb0_Self* self = static_cast<Unk_13fabb0_Self*>(a0);
    Unk_13fabb0_Return result;
    Unk_13fabb0_Self_370* p0 = self->field_370;
    if (p0 != nullptr) {
        Unk_13fabb0_Return_0* p1 = p0->field_78;
        result.field_0 = p1;
        if (p1 == nullptr) {
            return result;
        }
        reinterpret_cast<Unk_13fabb0_Return_0_48*>(&p1->field_48)->vf2();
        return result;
    }
    result.field_0 = nullptr;
    return result;
}
