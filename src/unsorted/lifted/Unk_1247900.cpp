// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_1249180;
struct Unk_1249180_arg1;
struct Unk_1249190;
struct Unk_1249190_arg1;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23f4660;
struct Unk_1247900_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23f4660* vf2(u64, u64);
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
struct Unk_23f4660 {
    Unk_23f4660(void*, const char*, u64);
    u64 _0[0x1];
    Unk_1247900_Arg1* field_8;
    Unk_23f4660* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x5a8];
    u8 field_5d0[0x3d0];
    u8 field_9a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23f4660, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_9a0, 0x9a0);
struct Unk_2443000 {
    Unk_2443000();
};
struct Unk_24269d8_0 {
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
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    u8 _8[0x40];
};
struct Unk_24269d8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_24269d8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_24269d8 : Unk_24269d8_0, Unk_24269d8_48, Unk_24269d8_50 {
    void vf0();
    Unk_24269d8() {}
};
struct Unk_2428358 {
    virtual ~Unk_2428358();
    virtual void vf2();
    virtual void vf3();
    Unk_2428358() {}
};
struct Unk_2428388 {
    virtual ~Unk_2428388();
    virtual void vf2();
    virtual void vf3();
    Unk_2428388() {}
};
struct Unk_12484f0_Self_70;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_12484f0_Self_70* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
struct Unk_12484f0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12484f0_Self {
    u64 _0[0xe];
    Unk_12484f0_Self_70* field_70;
    u8 _78[0x28];
    struct {
        u64 field_a0;
        u64 field_a8;
        u64 field_b0;
        u64 field_b8;
    };
    u8 field_c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_12484f0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_12484f0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_12484f0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_12484f0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_12484f0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_12484f0_Self, field_c0, 0xc0);
struct Unk_12484f0_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12484f0_Self_70, field_48, 0x48);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
void Unk_c44410(u64, u32, u32, u64, u64, u32, bool, bool);
void Unk_1249130(void*) __attribute__((visibility("hidden")));
void Unk_1249170_update() __attribute__((visibility("hidden")));
void Unk_1249180_set(const Unk_1249180*, Unk_1249180_arg1*) __attribute__((visibility("hidden")));
void Unk_1249190_set(const Unk_1249190*, Unk_1249190_arg1*) __attribute__((visibility("hidden")));
extern u64 Unk_24ba638;

// 0x7101247900
Unk_23f4660* Unk_1247900(void*, void* a1, void* a2, void* a3, void* a4) {
    Unk_1247900_Arg1* p1_ = static_cast<Unk_1247900_Arg1*>(a1);
    void** p2_ = static_cast<void**>(a2);
    void** p3_ = static_cast<void**>(a3);
    u64* p4_ = static_cast<u64*>(a4);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23f4660* r1 = p1_->vf2(0xd70, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_23f4660(*p2_, static_cast<const char*>(*p3_), *p4_);
    new (r1) Unk_24269d8;
    new (reinterpret_cast<Unk_2443000*>(r1->field_5d0)) Unk_2443000();
    new (reinterpret_cast<u8*>(r1) + 0x5d0) Unk_2428388;
    new (reinterpret_cast<Unk_2443000*>(r1->field_9a0)) Unk_2443000();
    new (reinterpret_cast<u8*>(r1) + 0x9a0) Unk_2428358;
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0xd70;
    r1->field_20 = 0x10;
    --r0->field_80;
    return r1;
}

// 0x71012484f0
void Unk_12484f0(void* a0) {
    Unk_12484f0_Self* self = static_cast<Unk_12484f0_Self*>(a0);
    Unk_d0c0_String l0("BagStateEnd");
    Unk_12484f0_Self_70* p0 = self->field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_12484f0_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
    }
    self->field_70 = l0.field_0;
    Unk_c44410(Unk_24ba638, 0, 1, 0, 0, 0xd, 0, 1);
    u64 v0 = self->field_a8;
    Unk_12484f0_Self** p1;
    if (v0 != 0) {
        self->field_b0 = 0;
        self->field_b8 = 0;
        self->field_a0 = 0;
        self->field_a8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(reinterpret_cast<Unk_12484f0_Self**>(self->field_c0));
        p1 = reinterpret_cast<Unk_12484f0_Self**>(self->field_c0);
    } else {
        p1 = reinterpret_cast<Unk_12484f0_Self**>(self->field_c0);
    }
    *p1 = self;
    self->field_a0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1249130));
    self->field_a8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1249170_update));
    self->field_b0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1249180_set));
    self->field_b8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1249190_set));
}
