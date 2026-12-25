// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_1652d50.h>
#include <pia/common/Unk_165e060.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_165c600;
namespace nn { namespace pia { struct Unk_1652c70; } }
namespace nn { namespace pia { namespace session { struct CommonMatchmakeSession; } } }
namespace nn { namespace socket { struct AddrInfo; } }
namespace nn { namespace socket { enum AiErrno : s32; } }
namespace nn { namespace socket { enum Level : s32; } }
namespace nn { namespace socket { enum Option : s32; } }
namespace pead { struct Heap; }
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_165b040_Self {
    u32 field_0;
    u32 field_4;
    bool field_8;
    u8 _9[0x3];
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_165b040_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_165b040_Self, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_165b040_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_165b040_Self, field_c, 0xc);
struct Unk_165b300_Local38 {
    u32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_165b300_Local38, field_0, 0x0);
struct Unk_165b300_Self {
    u64 _0[0x1];
    u8 field_8;
};
PKMN_OFFSET_ASSERT(Unk_165b300_Self, field_8, 0x8);
struct Unk_165b880_Local60 {
    u32 _0[0x1];
    u8 field_4;
    u8 _5[0x2b];
};
PKMN_OFFSET_ASSERT(Unk_165b880_Local60, field_4, 0x4);
struct nn::pia::Unk_1652c70 {
    bool Unk_1652f60() const;
    void Unk_1652d50(nn::pia::Unk_1652d50_Host);
    u64 _0[0x3];
    u16 field_18;
};
PKMN_OFFSET_ASSERT(nn::pia::Unk_1652c70, field_18, 0x18);
struct Unk_165b880_Local28_0_18;
struct Unk_165b880_Local28_0 {
    u32 _0[0x1];
    u8 field_4;
    u8 _5[0x13];
    Unk_165b880_Local28_0_18* field_18;
    u8 _20[0x8];
    Unk_165b880_Local28_0* field_28;
};
PKMN_OFFSET_ASSERT(Unk_165b880_Local28_0, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_165b880_Local28_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_165b880_Local28_0, field_28, 0x28);
struct Unk_165b880_Local28_0_18 {
    u32 _0[0x1];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_165b880_Local28_0_18, field_4, 0x4);
struct Unk_165b9e0_Self {
    u8 _0[0x2];
    u16 field_2;
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_165b9e0_Self, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_165b9e0_Self, field_4, 0x4);
struct Unk_27faff8_Data_0 {
    u64 field_0;
    u32 field_8;
    u32 field_c;
    u64 field_10;
    u8 field_18;
    u8 _19[0x6];
    bool field_1f;
};
PKMN_OFFSET_ASSERT(Unk_27faff8_Data_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27faff8_Data_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27faff8_Data_0, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_27faff8_Data_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_27faff8_Data_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_27faff8_Data_0, field_1f, 0x1f);
struct Unk_1660f00_Self_0 {
    virtual void vf0();
    virtual void vf1(void*, u32);
    virtual u32 vf2();
    virtual void vf3();
    virtual void vf4(void*);
};
struct Unk_1660f00_Self {
    Unk_1660f00_Self_0* field_0;
    u8 field_8[0x40];
    u8 field_48[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1660f00_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1660f00_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1660f00_Self, field_48, 0x48);
struct Unk_1660f00_S0 {
    u64 _0[0x4];
};
struct Unk_245f118 {
    virtual ~Unk_245f118();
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
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    Unk_245f118();
};
struct Unk_1664370_Self_16c0;
struct Unk_2457938 : Unk_245f118 {
    ~Unk_2457938();
    Unk_2457938();
    u64 field_8;
    bool field_10;
    u8 _11[0x7];
    u8 field_18[0x8e8];
    u8 field_900[0x8e8];
    u64 field_11e8;
    u8 _11f0[0x260];
    u64 field_1450;
    u8 _1458[0x268];
    Unk_1664370_Self_16c0* field_16c0;
    u64 field_16c8;
    u32 field_16d0;
    u8 _16d4[0x4];
    u64 field_16d8;
    u64 field_16e0;
    u8 field_16e8[0x30];
    u8 field_1718[0x8e8];
    bool field_2000;
};
PKMN_OFFSET_ASSERT(Unk_2457938, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2457938, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2457938, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2457938, field_900, 0x900);
PKMN_OFFSET_ASSERT(Unk_2457938, field_11e8, 0x11e8);
PKMN_OFFSET_ASSERT(Unk_2457938, field_1450, 0x1450);
PKMN_OFFSET_ASSERT(Unk_2457938, field_16c0, 0x16c0);
PKMN_OFFSET_ASSERT(Unk_2457938, field_16c8, 0x16c8);
PKMN_OFFSET_ASSERT(Unk_2457938, field_16d0, 0x16d0);
PKMN_OFFSET_ASSERT(Unk_2457938, field_16d8, 0x16d8);
PKMN_OFFSET_ASSERT(Unk_2457938, field_16e0, 0x16e0);
PKMN_OFFSET_ASSERT(Unk_2457938, field_16e8, 0x16e8);
PKMN_OFFSET_ASSERT(Unk_2457938, field_1718, 0x1718);
PKMN_OFFSET_ASSERT(Unk_2457938, field_2000, 0x2000);
struct Unk_2458758 {
    Unk_2458758();
};
struct Unk_2458878 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    Unk_2458878();
};
struct Unk_1655080 {
    Unk_1655080();
};
struct Unk_1664370_Self_16c0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
};
struct Unk_27fc0a8_Data_0 {
    u64 _0[0x2f];
    Unk_1664370_Self_16c0* field_178;
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_178, 0x178);
struct nn::pia::session::CommonMatchmakeSession {
    void vf2();
};
struct Unk_2457798_0 {
    virtual ~Unk_2457798_0();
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
};
struct Unk_2457798_8 {
    virtual void vf8_0();
    virtual void vf8_1();
    virtual void vf8_2();
    virtual void vf8_3();
    virtual void vf8_4();
};
struct Unk_2457798 : Unk_2457798_0, Unk_2457798_8 {
    ~Unk_2457798();
    Unk_2457798() {}
};
namespace nn { namespace socket { u32 Close(s32); }}
nn::pia::Unk_165e060 Unk_165aeb0(u32);
namespace nn { namespace socket { u32 GetLastErrno(); }}
namespace nn { namespace socket { u32 SetSockOpt(s32, nn::socket::Level, nn::socket::Option, const void*, u32); }}
extern "C" void* memset(void*, int, unsigned long);
namespace nn { namespace socket { u32 GetAddrInfo(const char*, const char*, const nn::socket::AddrInfo*, nn::socket::AddrInfo**); }}
namespace nn { namespace socket { void GAIStrError(nn::socket::AiErrno); }}
namespace nn { namespace socket { void FreeAddrInfo(nn::socket::AddrInfo*); }}
bool Unk_16524a0_get();
bool Unk_16528c0_get();
void* operator new(u64, pead::Heap*, s32);
void* Unk_1652bd0();
void Unk_165c600_call(Unk_165c600*);
extern Unk_27faff8_Data_0* Unk_27faff8;
extern Unk_27faff8_Data_0* Unk_27fb000;
void Unk_1677bb0(void*);
extern Unk_27fc0a8_Data_0* Unk_27fc0a8;

// 0x710165b040
nn::pia::Unk_165e060 Unk_165b040(void* a0) {
    Unk_165b040_Self* self = static_cast<Unk_165b040_Self*>(a0);
    u32 v0 = self->field_0;
    if (static_cast<s32>(v0) >= 0) {
        u32 r0 = nn::socket::Close(v0);
        --self->field_4;
        self->field_0 = static_cast<u32>(-1);
        self->field_8 = false;
        self->field_c = static_cast<u32>(-1);
        if (static_cast<s32>(r0) >= 0) {
            return nn::pia::Unk_165e060Value<0>();
        }
        return Unk_165aeb0(nn::socket::GetLastErrno());
    }
    return nn::pia::Unk_165e060Value<0x10c07>();
}

// 0x710165b250
nn::pia::Unk_165e060 Unk_165b250(void* a0, bool a1) {
    u32* self = static_cast<u32*>(a0);
    u32 v0 = *self;
    if (static_cast<s32>(v0) < 0) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    u32 l0;
    l0 = a1 & 1;
    if (static_cast<s32>(nn::socket::SetSockOpt(v0, static_cast<nn::socket::Level>(0xffff), static_cast<nn::socket::Option>(4), reinterpret_cast<const void*>(&l0), 4)) >= 0) {
        return nn::pia::Unk_165e060Value<0>();
    }
    return Unk_165aeb0(nn::socket::GetLastErrno());
}

// 0x710165b300
nn::pia::Unk_165e060 Unk_165b300(void* a0, u32 a1) {
    Unk_165b300_Self* self = static_cast<Unk_165b300_Self*>(a0);
    if (static_cast<s32>(a1) >= 0) {
        if (self->field_8 == 2) {
            Unk_165b300_Local38 l0;
            l0.field_0 = 1;
            if (static_cast<s32>(nn::socket::SetSockOpt(a1, static_cast<nn::socket::Level>(0xffff), static_cast<nn::socket::Option>(0x20), reinterpret_cast<const void*>(&l0), 4)) < 0) {
                return Unk_165aeb0(nn::socket::GetLastErrno());
            }
        }
        return nn::pia::Unk_165e060Value<0>();
    }
    return nn::pia::Unk_165e060Value<0x10c07>();
}

// 0x710165b880
bool Unk_165b880(void* a0, u64 a1, u32, u64, void* a4) {
    Unk_165b880_Local28_0* l1;
    Unk_165b880_Local60 l0;
    memset(&l0, 0, 0x30);
    l0.field_4 = 2;
    u32 r0 = nn::socket::GetAddrInfo(static_cast<const char*>(a0), reinterpret_cast<const char*>(a1), reinterpret_cast<const nn::socket::AddrInfo*>(&l0), reinterpret_cast<nn::socket::AddrInfo**>(&l1));
    if (r0 != 0) {
        nn::socket::GAIStrError(static_cast<nn::socket::AiErrno>(r0));
        return false;
    }
    Unk_165b880_Local28_0* p0 = l1;
    if (p0 != nullptr) {
        if (a4 != nullptr) {
            Unk_165b880_Local28_0* p1 = p0;
            do {
                u8 v0 = p1->field_4;
                if (v0 == 2 && !static_cast<nn::pia::Unk_1652c70*>(a4)->Unk_1652f60()) {
                    static_cast<nn::pia::Unk_1652c70*>(a4)->Unk_1652d50(__builtin_bswap32(p1->field_18->field_4));
                }
                Unk_165b880_Local28_0* p2 = p1->field_28;
                p1 = p2;
            } while (p1 != nullptr);
        } else {
            Unk_165b880_Local28_0* p3 = p0;
            do {
                Unk_165b880_Local28_0* p4 = p3->field_28;
                p3 = p4;
            } while (p3 != nullptr);
        }
    }
    nn::socket::FreeAddrInfo(reinterpret_cast<nn::socket::AddrInfo*>(l1));
    return true;
}

// 0x710165b9e0
void Unk_165b9e0(void* a0, void* a1) {
    Unk_165b9e0_Self* self = static_cast<Unk_165b9e0_Self*>(a0);
    if (a1 == nullptr) {
        return;
    }
    static_cast<nn::pia::Unk_1652c70*>(a1)->Unk_1652d50(__builtin_bswap32(self->field_4));
    static_cast<nn::pia::Unk_1652c70*>(a1)->field_18 = __builtin_bswap16(self->field_2);
}

// 0x710165c7f0
nn::pia::Unk_165e060 Unk_165c7f0() {
    if (Unk_16524a0_get()) {
        if (Unk_16528c0_get()) {
            if (Unk_27faff8 != nullptr) {
                return nn::pia::Unk_165e060Value<0x10c0f>();
            }
            void* r0 = operator new(0x20, static_cast<pead::Heap*>(Unk_1652bd0()), 8);
            if (r0 != nullptr) {
                static_cast<Unk_27faff8_Data_0*>(r0)->field_c = 0;
                *reinterpret_cast<u32*>(reinterpret_cast<u8*>(static_cast<Unk_27faff8_Data_0*>(r0)) + 0x19) = 0;
                *reinterpret_cast<u16*>(reinterpret_cast<u8*>(static_cast<Unk_27faff8_Data_0*>(r0)) + 0x1d) = 0;
                static_cast<Unk_27faff8_Data_0*>(r0)->field_1f = false;
                Unk_27fb000 = static_cast<Unk_27faff8_Data_0*>(r0);
                static_cast<Unk_27faff8_Data_0*>(r0)->field_8 = 0;
                void* p0 = &static_cast<Unk_27faff8_Data_0*>(r0)->field_10;
                static_cast<Unk_27faff8_Data_0*>(r0)->field_10 = 0;
                static_cast<Unk_27faff8_Data_0*>(r0)->field_18 = 1;
                static_cast<Unk_27faff8_Data_0*>(r0)->field_0 = 1;
                Unk_165c600_call(static_cast<Unk_165c600*>(p0));
                Unk_27faff8 = static_cast<Unk_27faff8_Data_0*>(r0);
                return nn::pia::Unk_165e060Value<0>();
            }
            Unk_27fb000 = nullptr;
            return nn::pia::Unk_165e060Value<0x10c01>();
        }
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    return nn::pia::Unk_165e060Value<0x10c0c>();
}

// 0x7101660f00
void Unk_1660f00(void* a0, void* a1, u64 a2, u32 a3) {
    Unk_1660f00_Self* self = static_cast<Unk_1660f00_Self*>(a0);
    Unk_1660f00_Self_0* p0 = self->field_0;
    if (p0 == nullptr) {
        return;
    }
    p0->vf0();
    self->field_0->vf1(self->field_8, 0x40);
    self->field_0->vf1(reinterpret_cast<void*>(a2), a3);
    Unk_1660f00_S0 l0;
    self->field_0->vf4(&l0);
    self->field_0->vf0();
    self->field_0->vf1(self->field_48, 0x40);
    Unk_1660f00_Self_0* p1 = self->field_0;
    p1->vf1(&l0, p1->vf2());
    self->field_0->vf4(a1);
}

// 0x7101662660
u64 Unk_1662660(u64 a0, u8 a1) {
    return a1 < 2 ? reinterpret_cast<u64>(reinterpret_cast<u8*>(static_cast<Unk_Stride<0x268>*>(reinterpret_cast<void*>(a0)) + a1) + 0x1c8) : 0;
}

// 0x7101662690
u64 Unk_1662690(u64 a0, u8 a1) {
    return a1 < 2 ? reinterpret_cast<u64>(reinterpret_cast<u8*>(static_cast<Unk_Stride<0x268>*>(reinterpret_cast<void*>(a0)) + a1) + 0x1c8) : 0;
}

// 0x7101664370
Unk_2457938::Unk_2457938() : Unk_245f118() {
    new (reinterpret_cast<Unk_2458758*>(field_18)) Unk_2458758();
    new (reinterpret_cast<u8*>(this) + 0x18) Unk_2457798;
    new (reinterpret_cast<Unk_2458758*>(field_900)) Unk_2458758();
    new (reinterpret_cast<u8*>(this) + 0x900) Unk_2457798;
    new (reinterpret_cast<Unk_2458878*>(&field_11e8)) Unk_2458878();
    new (reinterpret_cast<Unk_2458878*>(&field_1450)) Unk_2458878();
    new (reinterpret_cast<Unk_1655080*>(field_16e8)) Unk_1655080();
    new (reinterpret_cast<Unk_2458758*>(field_1718)) Unk_2458758();
    field_16c0 = Unk_27fc0a8->field_178;
    Unk_1677bb0(reinterpret_cast<Unk_2458758*>(field_18));
    Unk_1677bb0(reinterpret_cast<Unk_2458758*>(field_900));
    reinterpret_cast<Unk_2458878*>(&field_11e8)->vf3();
    reinterpret_cast<Unk_2458878*>(&field_1450)->vf3();
    field_16c0->vf8();
    reinterpret_cast<nn::pia::session::CommonMatchmakeSession*>(this)->nn::pia::session::CommonMatchmakeSession::vf2();
    field_16c8 = 0;
    field_16d0 = 0;
    field_8 = 0;
    field_16d8 = 0;
    field_16e0 = 0;
    field_10 = false;
    field_2000 = false;
}
