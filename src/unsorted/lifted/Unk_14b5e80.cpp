// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_12f9ef0_Info;
struct Unk_685250;
struct Unk_762fd0;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_14b5e80_Self_388;
struct Unk_14b5e80_Self {
    u8 _0[0xc0];
    void* field_c0;
    u8 _c8[0x2c0];
    Unk_14b5e80_Self_388* field_388;
};
PKMN_OFFSET_ASSERT(Unk_14b5e80_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_14b5e80_Self, field_388, 0x388);
struct Unk_14b5e80_Self_388 {
    u8 _0[0x58];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_14b5e80_Self_388, field_58, 0x58);
struct Unk_14b7b50_Self_388;
struct Unk_14b7b50_Self_390;
struct Unk_2441f08 {
    ~Unk_2441f08();
    u8 _0[0x388];
    Unk_14b7b50_Self_388* field_388;
    Unk_14b7b50_Self_390* field_390;
};
PKMN_OFFSET_ASSERT(Unk_2441f08, field_388, 0x388);
PKMN_OFFSET_ASSERT(Unk_2441f08, field_390, 0x390);
struct Unk_14b7b50_Self_390_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14b7b50_Self_388_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14b7b50_Self_390 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14b7b50_Self_390, field_48, 0x48);
struct Unk_14b7b50_Self_388 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14b7b50_Self_388, field_48, 0x48);
struct Unk_2442cf0_0 {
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
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    u8 _8[0x40];
};
struct Unk_2442cf0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_2442cf0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
    u8 _58[0x8];
};
struct Unk_2442cf0_60 {
    virtual void vf60_0();
    virtual void vf60_1();
    virtual void vf60_2();
};
struct Unk_2442cf0 : Unk_2442cf0_0, Unk_2442cf0_48, Unk_2442cf0_50, Unk_2442cf0_60 {
    void vf0();
    Unk_2442cf0() {}
};
struct Unk_17e9010_Result {
    u8 _0[0x80];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_14bbbe0_Result1;
struct Unk_14bbbe0_Self_10 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_14bbbe0_Result1* vf2(u64, u64);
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
struct Unk_14bbbe0_Result1 {
    u8 _0[0x8];
    Unk_14bbbe0_Self_10* field_8;
    Unk_14bbbe0_Result1* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14bbbe0_Result1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14bbbe0_Result1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14bbbe0_Result1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_14bbbe0_Result1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_14bbbe0_Result1, field_48, 0x48);
struct Unk_14bbbe0_Result1_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14bbbe0_Self {
    u8 _0[0x10];
    Unk_14bbbe0_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_14bbbe0_Self, field_10, 0x10);
void Unk_6855a0(void*, u32, const char*, bool);
void* Unk_685360(void*, const char*);
void Unk_6856d0(void*, void*, u32, const char*, bool);
Unk_14b5e80_Self_388* Unk_685250_call(const Unk_685250*, u64);
extern u8 Unk_1ac8a33 __attribute__((visibility("hidden")));
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_76f700(void*, void*, void*);
void Unk_763d00(void*, u32);
void Unk_12f9ef0(Unk_12f9ef0_Info*, const Unk_762fd0*);
extern u32 Unk_2771620;

// 0x71014b5e80
void Unk_14b5e80(void* a0) {
    Unk_14b5e80_Self* self = static_cast<Unk_14b5e80_Self*>(a0);
    void* p0 = self->field_c0;
    Unk_6855a0(p0, 0, "battle_msg_00_in.bflan", false);
    void* p1 = self->field_c0;
    Unk_6855a0(p1, 1, "battle_msg_00_out.bflan", false);
    void* p2 = self->field_c0;
    void* r0 = Unk_685360(p2, "L_cursor_00");
    void* p3 = self->field_c0;
    Unk_6856d0(p3, r0, 2, "message_cursor_00_keep.bflan", false);
    void* p4 = self->field_c0;
    Unk_14b5e80_Self_388* r1 =
        Unk_685250_call(static_cast<const Unk_685250*>(p4), reinterpret_cast<u64>(&Unk_1ac8a33));
    self->field_388 = r1;
    u8 v0 = r1->field_58;
    r1->field_58 = v0 & 0xfe;
}

// 0x71014b7b50
void Unk_14b7b50(void* a0) {
    new (a0) Unk_2442cf0;
    Unk_14b7b50_Self_390* p0 = static_cast<Unk_2441f08*>(a0)->field_390;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_14b7b50_Self_390_48*>(&p0->field_48)->vf3();
        static_cast<Unk_2441f08*>(a0)->field_390 = nullptr;
    }
    Unk_14b7b50_Self_388* p1 = static_cast<Unk_2441f08*>(a0)->field_388;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_14b7b50_Self_388_48*>(&p1->field_48)->vf3();
        static_cast<Unk_2441f08*>(a0)->field_388 = nullptr;
    }
    static_cast<Unk_2441f08*>(a0)->~Unk_2441f08();
}

// 0x71014bbbe0
void Unk_14bbbe0(void* a0, void* a1, void* a2, u32 a3) {
    Unk_14bbbe0_Self* self = static_cast<Unk_14bbbe0_Self*>(a0);
    void** p2_ = static_cast<void**>(a2);
    Unk_14bbbe0_Self_10* p0 = self->field_10;
    void* p1 = *p2_;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p0);
    ++r0->field_80;
    Unk_14bbbe0_Result1* r1 = p0->vf2(0xb8, 8);
    if (r1 == nullptr) {
        p0->vf23();
    }
    Unk_76f700(r1, p0, p1);
    r1->field_8 = p0;
    r1->field_10 = r1;
    r1->field_18 = 0xb8;
    r1->field_20 = 8;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_14bbbe0_Result1_48*>(&r1->field_48)->vf2();
        Unk_763d00(r1, a3);
        Unk_12f9ef0(static_cast<Unk_12f9ef0_Info*>(a1), reinterpret_cast<const Unk_762fd0*>(r1));
        reinterpret_cast<Unk_14bbbe0_Result1_48*>(&r1->field_48)->vf3();
        return;
    }
    Unk_763d00(nullptr, a3);
    Unk_12f9ef0(static_cast<Unk_12f9ef0_Info*>(a1), nullptr);
}
