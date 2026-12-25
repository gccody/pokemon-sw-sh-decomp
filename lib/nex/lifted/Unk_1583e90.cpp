// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <iterator>
#include <new>
#include <type_traits>
#include <types.h>

struct Unk_15bbc10;
namespace nn { namespace nex { template <typename> struct MemAllocator; } }
namespace nn { namespace nex { struct ProtocolCallContext; } }
namespace nn { namespace nex { struct RefCountedObject; } }
namespace nn { namespace nex { struct StepSequenceJob; } }
namespace nn { namespace nex { struct qBuffer; } }
namespace std { inline namespace __1 { template <typename, typename> struct vector; } }
struct Unk_15c5880_arg {
    ~Unk_15c5880_arg() {}
};
struct nn::nex::StepSequenceJob {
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
    StepSequenceJob(u32, Unk_15c5880_arg);
    u8 _8[0x98];
};
struct Unk_244bae8_Base : nn::nex::StepSequenceJob {
    void vf0();
    Unk_244bae8_Base();
    u32 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_244bae8_Base, field_a0, 0xa0);
struct Unk_244bae8 : Unk_244bae8_Base {
    void vf0();
    Unk_244bae8();
    u8 _a4[0x4];
    u64 field_a8;
    u64 field_b0;
    u8 field_b8;
    u8 _b9[0x7];
    u64 field_c0;
    u8 _c8[0x10];
    u64 field_d8;
    u32 field_e0;
    u8 _e4[0x4];
    u64 field_e8;
    u64 field_f0;
    u8 field_f8[0xc0];
    u8 field_1b8[0x8];
    bool field_1c0;
    u8 _1c1[0xf];
    bool field_1d0;
    u8 _1d1[0xf];
    void* field_1e0;
    u64 field_1e8;
    u8 _1f0[0x8];
    u8 field_1f8[0x40];
    u16 field_238;
    u8 _23a[0x6];
    u64 field_240;
    u64 field_248;
    u64 field_250;
    u8 _258[0x8];
    u16 field_260;
    u8 _262[0x6];
    u64 field_268;
    u64 field_270;
    u64 field_278;
    u8 _280[0x10];
    u64 field_290;
    u64 field_298;
    u64 field_2a0;
    u64 field_2a8;
    u64 field_2b0;
    u64 field_2b8;
    u8 _2c0[0x8];
    bool field_2c8;
    u8 _2c9[0x1];
    u16 field_2ca;
    u8 field_2cc;
    u8 _2cd[0x3];
    u64 field_2d0;
    u64 field_2d8;
    u64 field_2e0;
    u64 field_2e8;
    u8 _2f0[0x8];
    bool field_2f8;
    u8 _2f9[0x17];
    bool field_310;
    u8 _311[0xf];
    void* field_320;
    u64 field_328;
    u64 field_330;
    u64 field_338;
    u64 field_340;
    u64 field_348;
    u64 field_350;
    u64 field_358;
    u64 field_360;
    u64 field_368;
    u64 field_370;
    u64 field_378;
    u64 field_380;
    u8 field_388[0x18];
    u64 field_3a0;
};
PKMN_OFFSET_ASSERT(Unk_244bae8, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_244bae8, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_244bae8, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_244bae8, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_244bae8, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_244bae8, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_244bae8, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_244bae8, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_244bae8, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_244bae8, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_244bae8, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_244bae8, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_244bae8, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_244bae8, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_244bae8, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_244bae8, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_244bae8, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_244bae8, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_244bae8, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_244bae8, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_244bae8, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_244bae8, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_244bae8, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_244bae8, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_244bae8, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_244bae8, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_244bae8, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_244bae8, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_244bae8, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_244bae8, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_244bae8, field_2ca, 0x2ca);
PKMN_OFFSET_ASSERT(Unk_244bae8, field_2cc, 0x2cc);
PKMN_OFFSET_ASSERT(Unk_244bae8, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_244bae8, field_2d8, 0x2d8);
PKMN_OFFSET_ASSERT(Unk_244bae8, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_244bae8, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(Unk_244bae8, field_2f8, 0x2f8);
PKMN_OFFSET_ASSERT(Unk_244bae8, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_244bae8, field_320, 0x320);
PKMN_OFFSET_ASSERT(Unk_244bae8, field_328, 0x328);
PKMN_OFFSET_ASSERT(Unk_244bae8, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_244bae8, field_338, 0x338);
PKMN_OFFSET_ASSERT(Unk_244bae8, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_244bae8, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_244bae8, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_244bae8, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_244bae8, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_244bae8, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_244bae8, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_244bae8, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_244bae8, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_244bae8, field_388, 0x388);
PKMN_OFFSET_ASSERT(Unk_244bae8, field_3a0, 0x3a0);
struct nn::nex::ProtocolCallContext {
    ProtocolCallContext(nn::nex::RefCountedObject*);
};
template <> struct std::__1::vector<u64, nn::nex::MemAllocator<u64>> {
    template <class T0> typename enable_if<__is_forward_iterator<T0>::value && is_constructible<u64, typename iterator_traits<T0>::reference>::value, void>::type assign(T0, T0);
};
struct Unk_240d198 {
    virtual void vf0();
    virtual void vf1();
    Unk_240d198() {}
};
struct Unk_240d1d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_240d1d8() {}
};
struct Unk_244c6b8 {
    virtual ~Unk_244c6b8();
    Unk_244c6b8() {}
};
struct Unk_23a2630 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2630() {}
};
struct Unk_240d0f8 {
    virtual ~Unk_240d0f8();
    Unk_240d0f8() {}
};
struct Unk_240d0d8 {
    virtual ~Unk_240d0d8();
    Unk_240d0d8() {}
    void Unk_107b1e0();
};
void Unk_15cf190(nn::nex::qBuffer*, u64, u64);
void Unk_15bbc30(Unk_15bbc10*, const bool&);
inline Unk_244bae8_Base::Unk_244bae8_Base() : nn::nex::StepSequenceJob(2, Unk_15c5880_arg()) {
    field_a0 = 0;
}

// 0x7101583e90
Unk_244bae8::Unk_244bae8() : Unk_244bae8_Base() {
    field_a8 = 0;
    field_b0 = 0;
    field_b8 = 1;
    field_c0 = 0;
    field_d8 = 0;
    field_e0 = 0;
    field_e8 = 0;
    field_f0 = 0;
    new (reinterpret_cast<nn::nex::ProtocolCallContext*>(field_f8)) nn::nex::ProtocolCallContext(nullptr);
    new (reinterpret_cast<u8*>(this) + 0x1b8) Unk_240d0f8;
    field_1c0 = false;
    new (reinterpret_cast<u8*>(this) + 0x1c8) Unk_23a2630;
    field_1e0 = &field_1d0;
    field_1d0 = false;
    field_1e8 = 0x10;
    Unk_15cf190(reinterpret_cast<nn::nex::qBuffer*>(field_1f8), 0, 0);
    field_238 = 0x300;
    field_240 = 0;
    field_248 = 0;
    new (reinterpret_cast<u8*>(this) + 0x230) Unk_240d198;
    field_250 = 0;
    reinterpret_cast<std::__1::vector<u64, nn::nex::MemAllocator<u64>>*>(&field_240)->assign<u64*>(nullptr, nullptr);
    field_260 = 0x300;
    field_268 = 0;
    field_270 = 0;
    field_278 = 0;
    new (reinterpret_cast<u8*>(this) + 0x258) Unk_240d198;
    reinterpret_cast<std::__1::vector<u64, nn::nex::MemAllocator<u64>>*>(&field_268)->assign<u64*>(nullptr, nullptr);
    field_290 = 0;
    field_298 = 0;
    field_2a0 = 0;
    field_2a8 = 0;
    field_2b0 = 0;
    field_2b8 = 0;
    field_2c8 = false;
    new (reinterpret_cast<u8*>(this) + 0x2c0) Unk_240d1d8;
    field_2ca = -1;
    field_2cc = 1;
    field_2d0 = 0;
    field_2d8 = 0;
    field_2e0 = 0;
    new (reinterpret_cast<u8*>(this) + 0x1b8) Unk_240d0d8;
    reinterpret_cast<Unk_240d0d8*>(field_1b8)->Unk_107b1e0();
    field_2e8 = 0;
    field_2f8 = false;
    new (reinterpret_cast<u8*>(this) + 0x308) Unk_23a2630;
    field_320 = &field_310;
    field_310 = false;
    field_328 = 0x10;
    field_330 = 0;
    field_338 = 0;
    field_340 = 0;
    field_348 = 0;
    field_350 = 0;
    field_358 = 0;
    field_360 = 0;
    field_368 = 0;
    field_370 = 0;
    new (reinterpret_cast<u8*>(this) + 0x2f0) Unk_244c6b8;
    field_378 = 0;
    field_380 = 0;
    Unk_15bbc30(reinterpret_cast<Unk_15bbc10*>(field_388), true);
    field_3a0 = 0;
}
