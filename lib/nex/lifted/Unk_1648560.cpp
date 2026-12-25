// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <atomic>
#include <new>
#include <types.h>

namespace nn { namespace nex { struct Job; } }
namespace nn { namespace nex { struct ProtocolCallContext; } }
namespace nn { namespace nex { struct RefCountedObject; } }
namespace nn { namespace nex { struct StationURL; } }
struct Unk_15c5880_arg {
    ~Unk_15c5880_arg() {}
};
template <class T>
inline T Unk_CountBy(std::atomic<T>& count, T n) {
    T value = count.load();
    while (!count.compare_exchange_weak(value, value + n)) {
    }
    return value + n;
}
struct nn::nex::Job {
    virtual ~Job();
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
    Job(u32, Unk_15c5880_arg);
    u8 _8[0x5c];
};
struct Unk_1648560_Self_130;
struct Unk_1648560_Self_3d0;
struct Unk_2455ae0_Inner : nn::nex::Job {
    Unk_2455ae0_Inner() : nn::nex::Job(2, Unk_15c5880_arg()) {}
};
struct Unk_2455ae0 : Unk_2455ae0_Inner {
    ~Unk_2455ae0();
    Unk_2455ae0(u64, void*, u64, u64, u64, void*, u32);
    u32 field_64;
    u8 field_68[0xc8];
    Unk_1648560_Self_130* field_130;
    u64 field_138;
    u64 field_140;
    u8 _148[0x8];
    u8 field_150[0xc8];
    u32 field_218;
    bool field_21c;
    u8 _21d[0x3];
    u64 field_220;
    u32 field_228;
    u8 _22c[0x4];
    void* field_230;
    void* field_238;
    u64 field_240;
    u64 field_248;
    u64 field_250;
    u64 field_258;
    u64 field_260;
    u8 field_268[0x18];
    u64 field_280;
    u32 field_288;
    u8 _28c[0x4];
    u64 field_290;
    u64 field_298;
    u64 field_2a0;
    u64 field_2a8;
    void* field_2b0;
    void* field_2b8;
    u64 field_2c0;
    u8 field_2c8[0x70];
    u8 field_338[0x18];
    u8 field_350[0x70];
    u64 field_3c0;
    u64 field_3c8;
    Unk_1648560_Self_3d0* field_3d0;
    u64 field_3d8;
    u64 field_3e0;
    u32 field_3e8;
    u8 _3ec[0x4];
    u64 field_3f0;
};
PKMN_OFFSET_ASSERT(Unk_2455ae0, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_2455ae0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2455ae0, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_2455ae0, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_2455ae0, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_2455ae0, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_2455ae0, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_2455ae0, field_21c, 0x21c);
PKMN_OFFSET_ASSERT(Unk_2455ae0, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_2455ae0, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_2455ae0, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_2455ae0, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_2455ae0, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_2455ae0, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_2455ae0, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_2455ae0, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_2455ae0, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_2455ae0, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_2455ae0, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_2455ae0, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_2455ae0, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_2455ae0, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_2455ae0, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_2455ae0, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_2455ae0, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_2455ae0, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_2455ae0, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_2455ae0, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_2455ae0, field_338, 0x338);
PKMN_OFFSET_ASSERT(Unk_2455ae0, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_2455ae0, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_2455ae0, field_3c8, 0x3c8);
PKMN_OFFSET_ASSERT(Unk_2455ae0, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_2455ae0, field_3d8, 0x3d8);
PKMN_OFFSET_ASSERT(Unk_2455ae0, field_3e0, 0x3e0);
PKMN_OFFSET_ASSERT(Unk_2455ae0, field_3e8, 0x3e8);
PKMN_OFFSET_ASSERT(Unk_2455ae0, field_3f0, 0x3f0);
struct nn::nex::ProtocolCallContext {
    ProtocolCallContext(nn::nex::RefCountedObject*);
};
struct Unk_15bbc10 {
    Unk_15bbc10(const u32&);
    void operator=(const Unk_15bbc10&);
    Unk_15bbc10() {}
    u32 field_0;
    u8 _4[0x14];
};
PKMN_OFFSET_ASSERT(Unk_15bbc10, field_0, 0x0);
struct nn::nex::StationURL {
    StationURL();
    StationURL(const nn::nex::StationURL&);
};
struct Unk_1648560_Self_130 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    u32 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_1648560_Self_130, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1648560_Self_130, field_c, 0xc);
struct Unk_1648560_Self_3d0 {
    u64 _0[0x65];
    Unk_2455ae0* field_328;
};
PKMN_OFFSET_ASSERT(Unk_1648560_Self_3d0, field_328, 0x328);
struct Unk_2456378 {
    virtual void vf0();
    virtual void vf1();
    Unk_2456378() {}
};
struct Unk_244dc08 {
    virtual void vf0();
    virtual void vf1();
    Unk_244dc08() {}
};
struct Unk_244f928 {
    virtual ~Unk_244f928();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    Unk_244f928() {}
};
void Unk_15bbbe0(Unk_15bbc10*);
Unk_15bbc10 Unk_15bead0(u32);

// 0x7101648560
Unk_2455ae0::Unk_2455ae0(u64 a0, void* a1, u64, u64 a3, u64 a4, void* a5, u32 a6) {
    Unk_1648560_Self_3d0** p6_ = static_cast<Unk_1648560_Self_3d0**>(a5);
    new (reinterpret_cast<nn::nex::ProtocolCallContext*>(field_68)) nn::nex::ProtocolCallContext(nullptr);
    new (reinterpret_cast<u8*>(this) + 0x128) Unk_2456378;
    nn::nex::ProtocolCallContext* p0 = reinterpret_cast<nn::nex::ProtocolCallContext*>(field_150);
    field_130 = nullptr;
    new (p0) nn::nex::ProtocolCallContext(nullptr);
    new (reinterpret_cast<u8*>(this) + 0x210) Unk_244dc08;
    __atomic_store_n(&field_218, 1, __ATOMIC_RELEASE);
    field_21c = false;
    new (reinterpret_cast<u8*>(this) + 0x210) Unk_244f928;
    field_220 = 0;
    field_228 = 0;
    field_240 = 0;
    field_248 = 0;
    field_250 = 0;
    field_258 = 0;
    field_260 = 0;
    field_230 = &field_230;
    field_238 = &field_230;
    Unk_15bbc10* p1 = reinterpret_cast<Unk_15bbc10*>(field_268);
    Unk_15bbc10 l0;
    l0.field_0 = 0x80010001;
    new (p1) Unk_15bbc10(*reinterpret_cast<u32*>(&l0));
    void* p2 = &field_2b0;
    nn::nex::StationURL* p3 = reinterpret_cast<nn::nex::StationURL*>(field_2c8);
    field_280 = 0;
    field_288 = 0;
    field_290 = 0;
    field_298 = 0;
    field_2a0 = a0;
    field_2b0 = p2;
    field_2b8 = p2;
    field_2c0 = 0;
    new (p3) nn::nex::StationURL();
    Unk_15bbbe0(reinterpret_cast<Unk_15bbc10*>(field_338));
    new (reinterpret_cast<nn::nex::StationURL*>(field_350)) nn::nex::StationURL(*static_cast<nn::nex::StationURL*>(a1));
    field_3c0 = a3;
    field_3c8 = a4;
    field_3d0 = *p6_;
    field_3d8 = 0;
    field_3f0 = 0;
    field_64 = 0;
    new (&l0) Unk_15bbc10(Unk_15bead0(a6));
    field_3d8 = *reinterpret_cast<u64*>(&l0);
    new (&l0) Unk_15bbc10(0x10001);
    *reinterpret_cast<Unk_15bbc10*>(field_338) = l0;
    Unk_1648560_Self_130* p4 = field_130;
    if (p4 != nullptr) {
        u32 v0 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p4->field_8), -1);
        if (v0 == 0) {
            p4->vf2();
            u32 v1 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p4->field_c), -1);
            if (v1 == 0) {
                p4->vf1();
            }
        }
        field_130 = nullptr;
    }
    Unk_1648560_Self_3d0* p5 = field_3d0;
    field_138 = 0;
    field_140 = 0;
    field_3e0 = 0;
    field_3e8 = 0;
    field_2a8 = 0;
    if (p5 == nullptr) {
        return;
    }
    p5->field_328 = this;
}
