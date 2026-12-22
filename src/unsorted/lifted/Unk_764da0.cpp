// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_67bdb0;
struct Unk_771270;
struct Unk_77f5f0_Self;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_17e9010_Result {
    u8 _0[0x80];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_67be60;
struct Unk_767a10_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_67be60* vf2(u64, u64);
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
struct Unk_67be60 {
    Unk_67be60(u32);
    u8 _0[0x8];
    Unk_767a10_Arg1* field_8;
    Unk_67be60* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_67be60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_67be60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_67be60, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_67be60, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_67be60, field_48, 0x48);
struct Unk_767a10_Result1_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_767a10_Self {
    u8 _0[0x98];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_767a10_Self, field_98, 0x98);
struct Unk_767f90_Self {
    u8 _0[0x98];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_767f90_Self, field_98, 0x98);
struct Unk_7683f0_Self {
    u8 _0[0x98];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_7683f0_Self, field_98, 0x98);
u32 Unk_764c30();
void Unk_764df0(void*, u64, u32);
void Unk_774050(void*);
bool Unk_771270_get(const Unk_771270*);
void Unk_77ac60(void*, u32);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
u32 Unk_772950(void*);
void Unk_76bb10(void*, u64, u32);
u64 Unk_67bdb0_getField58(const Unk_67bdb0*);
void Unk_77bec0(void*, u64);
void Unk_77adb0(void*, u32);
u32 Unk_771ff0(void*);
u32 Unk_774690(void*);
void Unk_76bc60(u16, u8);
u32 Unk_76bc80(u32);
void Unk_77d3c0(u64, u32);
extern u32 Unk_2771620;
void Unk_76bf30(u64, u32);
u32 Unk_76bfb0_call(u8);
u32 Unk_76bfd0_call(u32);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
bool Unk_76bff0_call(u32);
u32 Unk_76bfe0_call(u32);
void Unk_768120(void*, u32, u32);
u32 Unk_7726d0(void*);
u16 Unk_772130(u64);
u8 Unk_7808d0(s32);
void Unk_768270(void*, u32, void*);
u32 Unk_780910(u32);
void* Unk_77f890(Unk_77f5f0_Self*);
u32 Unk_782e00_get(void*, u8);
void Unk_77f740(Unk_77f5f0_Self*, u32);
void Unk_778c10(void*, u32);
void Unk_768500(void*, u16, void*);
void Unk_766530(void*);
void Unk_766860(void*);
void Unk_768890(void*, u32, u32, void*);

// 0x7100764da0
void Unk_764da0(void* a0, u32 a1, u32 a2) {
    u32 v0 = Unk_764c30() + a2;
    Unk_764df0(a0, static_cast<u64>(a1), v0 < 0xfc ? v0 : 0xfc);
}

// 0x7100767a10
void Unk_767a10(void* a0, void* a1) {
    Unk_767a10_Self* self = static_cast<Unk_767a10_Self*>(a0);
    Unk_767a10_Arg1* p1_ = static_cast<Unk_767a10_Arg1*>(a1);
    void* p0 = self->field_98;
    Unk_774050(p0);
    void* p1 = self->field_98;
    bool r0 = Unk_771270_get(static_cast<const Unk_771270*>(p1));
    if (r0) {
        return;
    }
    void* p2 = self->field_98;
    Unk_77ac60(p2, 1);
    u32 v0 = Unk_2771620;
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{v0});
    u64 v1 = r1->field_80;
    if (v1 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v1] = reinterpret_cast<u64>(p1_);
    u64 v2 = r1->field_80;
    r1->field_80 = v2 + 1;
    Unk_67be60* r2 = p1_->vf2(0x80, 8);
    if (r2 == nullptr) {
        p1_->vf23();
    }
    new (r2) Unk_67be60(0xd);
    r2->field_8 = p1_;
    r2->field_10 = r2;
    r2->field_18 = 0x80;
    r2->field_20 = 8;
    u64 v3 = r1->field_80;
    r1->field_80 = v3 - 1;
    if (r2 != nullptr) {
        reinterpret_cast<Unk_767a10_Result1_48*>(&r2->field_48)->vf2();
    }
    void* p3 = self->field_98;
    u32 r3 = Unk_772950(p3);
    Unk_76bb10(r2, 0x37b, r3);
    void* p4 = self->field_98;
    u64 r4 = Unk_67bdb0_getField58(reinterpret_cast<const Unk_67bdb0*>(r2));
    Unk_77bec0(p4, r4);
    void* p5 = self->field_98;
    Unk_77adb0(p5, 0);
    void* p6 = self->field_98;
    u32 r5 = Unk_771ff0(p6);
    void* p7 = self->field_98;
    u32 r6 = Unk_774690(p7);
    Unk_76bc60(static_cast<u16>(r5), static_cast<u8>(r6));
    u32 r7 = Unk_76bc80(0x15);
    void* p8 = self->field_98;
    Unk_77d3c0(reinterpret_cast<u64>(p8), r7);
    if (r2 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_767a10_Result1_48*>(&r2->field_48)->vf3();
}

// 0x7100767f90
void Unk_767f90(void* a0, u32 a1, u32 a2) {
    Unk_767f90_Self* self = static_cast<Unk_767f90_Self*>(a0);
    void* p0 = self->field_98;
    u32 r0 = Unk_771ff0(p0);
    void* p1 = self->field_98;
    u32 r1 = Unk_774690(p1);
    Unk_76bf30(static_cast<u64>(r0), r1);
    u32 r2 = Unk_76bfb0_call(static_cast<u8>(a2));
    u32 r3 = Unk_76bfd0_call(a2);
    if (r3 != a1) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    bool r4 = Unk_76bff0_call(a2);
    u32 v0;
    if (r4) {
        u32 r5 = Unk_76bfe0_call(a2);
        v0 = r5;
    } else {
        v0 = r1;
    }
    Unk_768120(self, a1, v0);
    void* p2 = self->field_98;
    u32 r6 = Unk_7726d0(p2);
    if (a1 == 0x305 && r6 == 0xe1) {
        void* p3 = self->field_98;
        u16 r7 = Unk_772130(reinterpret_cast<u64>(p3));
        u8 r8 = Unk_7808d0(r7);
        Unk_768270(self, r8, nullptr);
    } else {
        if (a1 == 0x365) {
            void* p4 = self->field_98;
            u16 r9 = Unk_772130(reinterpret_cast<u64>(p4));
            u32 r10 = Unk_780910(r9);
            void* p5 = self->field_98;
            u32 r11 = Unk_771ff0(p5);
            if (r11 == 0x365) {
                void* p6 = self->field_98;
                void* r12 = Unk_77f890(static_cast<Unk_77f5f0_Self*>(p6));
                u32 r13 = Unk_782e00_get(r12, static_cast<u8>(r10));
                void* p7 = self->field_98;
                Unk_77f740(static_cast<Unk_77f5f0_Self*>(p7), r13);
            }
        }
    }
    if (r2 > 0x2d) {
        return;
    }
    if ((static_cast<u64>(1) << static_cast<u64>(r2) & 0x200000180040) == 0) {
        return;
    }
    void* p8 = self->field_98;
    Unk_778c10(p8, 0);
}

// 0x71007683f0
void Unk_7683f0(void* a0, u32 a1, void* a2) {
    Unk_7683f0_Self* self = static_cast<Unk_7683f0_Self*>(a0);
    void* p0 = self->field_98;
    u32 r0 = Unk_771ff0(p0);
    u32 v0;
    u32 v1;
    u32 v2;
    if (r0 != 0x379) {
        if (r0 != 0x378) {
            if (r0 == 0x286) {
                Unk_768500(self, static_cast<u16>(a1), a2);
            }
        } else {
            void* p1 = self->field_98;
            if (Unk_771ff0(p1) == 0x378) {
                if (static_cast<u16>(a1) != 0) {
                    if (static_cast<u16>(a1) != 1 ||
                        Unk_772130(reinterpret_cast<u64>(self->field_98)) != 0x44f) {
                        Unk_766530(self);
                        Unk_766860(self);
                        return;
                    }
                    v0 = 0x1ba;
                    v1 = 0x30d;
                } else {
                    v2 = 0x30d;
                    v0 = v2;
                    v1 = 0x1ba;
                }
                Unk_768890(self, v0, v1, a2);
            }
        }
        Unk_766530(self);
        Unk_766860(self);
        return;
    }
    void* p2 = self->field_98;
    if (Unk_771ff0(p2) == 0x379) {
        if (static_cast<u16>(a1) != 0) {
            if (static_cast<u16>(a1) != 1 ||
                Unk_772130(reinterpret_cast<u64>(self->field_98)) != 0x450) {
                Unk_766530(self);
                Unk_766860(self);
                return;
            }
            v0 = 0x1ba;
            v1 = 0x30e;
        } else {
            v2 = 0x30e;
            v0 = v2;
            v1 = 0x1ba;
        }
        Unk_768890(self, v0, v1, a2);
    }
    Unk_766530(self);
    Unk_766860(self);
}
