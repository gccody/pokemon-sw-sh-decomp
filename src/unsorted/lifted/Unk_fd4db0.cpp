// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <functional>
#include <new>

struct Unk_239a418;
namespace std {
inline namespace __1 {
template <typename>
struct function;
}
}  // namespace std
struct Unk_fd4db0_Self_b90;
struct Unk_fd4db0_Self {
    u64 _0[0xe0];
    u32 field_700;
    u8 _704[0x4];
    const char* field_708;
    u8 _710[0x18];
    u64 field_728;
    u16 field_730;
    u16 field_732;
    u8 _734[0x14];
    bool field_748;
    u8 _749[0x37];
    u32 field_780;
    u32 field_784;
    u32 field_788;
    u8 _78c[0xc];
    void* field_798;
    void* field_7a0;
    void* field_7a8;
    u8 _7b0[0x20];
    u8 field_7d0[0x30];
    u8 field_800[0x30];
    u8 field_830[0x2e8];
    void* field_b18;
    u8 _b20[0x70];
    Unk_fd4db0_Self_b90* field_b90;
};
PKMN_OFFSET_ASSERT(Unk_fd4db0_Self, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_fd4db0_Self, field_708, 0x708);
PKMN_OFFSET_ASSERT(Unk_fd4db0_Self, field_728, 0x728);
PKMN_OFFSET_ASSERT(Unk_fd4db0_Self, field_730, 0x730);
PKMN_OFFSET_ASSERT(Unk_fd4db0_Self, field_732, 0x732);
PKMN_OFFSET_ASSERT(Unk_fd4db0_Self, field_748, 0x748);
PKMN_OFFSET_ASSERT(Unk_fd4db0_Self, field_780, 0x780);
PKMN_OFFSET_ASSERT(Unk_fd4db0_Self, field_784, 0x784);
PKMN_OFFSET_ASSERT(Unk_fd4db0_Self, field_788, 0x788);
PKMN_OFFSET_ASSERT(Unk_fd4db0_Self, field_798, 0x798);
PKMN_OFFSET_ASSERT(Unk_fd4db0_Self, field_7a0, 0x7a0);
PKMN_OFFSET_ASSERT(Unk_fd4db0_Self, field_7a8, 0x7a8);
PKMN_OFFSET_ASSERT(Unk_fd4db0_Self, field_7d0, 0x7d0);
PKMN_OFFSET_ASSERT(Unk_fd4db0_Self, field_800, 0x800);
PKMN_OFFSET_ASSERT(Unk_fd4db0_Self, field_830, 0x830);
PKMN_OFFSET_ASSERT(Unk_fd4db0_Self, field_b18, 0xb18);
PKMN_OFFSET_ASSERT(Unk_fd4db0_Self, field_b90, 0xb90);
template <>
struct alignas(16) std::__1::function<void()> {
    void swap(std::__1::function<void()>&);
    u64 field_0;
    Unk_fd4db0_Self* field_8;
    u8 _10[0x10];
    std::__1::function<void()>* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(std::__1::function<void()>, field_0, 0x0);
PKMN_OFFSET_ASSERT(std::__1::function<void()>, field_8, 0x8);
PKMN_OFFSET_ASSERT(std::__1::function<void()>, field_20, 0x20);
struct Unk_fd4db0_S0 {
    u8 _0[0x1a];
    u8 field_1a;
    u8 _1b[0x9];
};
PKMN_OFFSET_ASSERT(Unk_fd4db0_S0, field_1a, 0x1a);
struct Unk_fd4db0_S1 {
    u8 _0[0x1b];
    u8 field_1b;
    u8 _1c[0x8];
};
PKMN_OFFSET_ASSERT(Unk_fd4db0_S1, field_1b, 0x1b);
struct Unk_fd4db0_Self_b90 {
    u64 _0[0x17];
    u8 field_b8[0xd4];
    u8 field_18c;
};
PKMN_OFFSET_ASSERT(Unk_fd4db0_Self_b90, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_fd4db0_Self_b90, field_18c, 0x18c);
struct __attribute__((visibility("hidden"))) Unk_2404180 {
    virtual ~Unk_2404180();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_2404180() {}
};
struct __attribute__((visibility("hidden"))) Unk_2404210 {
    virtual ~Unk_2404210();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_2404210() {}
};
struct __attribute__((visibility("hidden"))) Unk_24041c8 {
    virtual ~Unk_24041c8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_24041c8() {}
};
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
class Unk_2403e60;
void Unk_fd3e30(Unk_2403e60*);

// 0x7100fd4db0
void Unk_fd4db0(void* a0) {
    Unk_fd4db0_Self* self = static_cast<Unk_fd4db0_Self*>(a0);
    self->field_700 = 1;
    self->field_708 = "msg_ui_netbtl_message_06";
    Unk_fd4db0_Self_b90* p0 = self->field_b90;
    self->field_728 = reinterpret_cast<u64>(
        static_cast<u8*>(reinterpret_cast<void*>(static_cast<u64>(p0->field_18c) * 0x24)) +
        reinterpret_cast<u64>(p0->field_b8));
    self->field_730 = reinterpret_cast<Unk_fd4db0_S0*>(p0->field_b8)[p0->field_18c].field_1a;
    self->field_732 = reinterpret_cast<Unk_fd4db0_S1*>(p0->field_b8)[p0->field_18c].field_1b;
    self->field_748 = false;
    self->field_780 = 0;
    void* p1 = self->field_b18;
    std::__1::function<void()> l0;
    l0.field_0 = 0xea93aca93ad9fb0d;
    Unk_67d450(static_cast<Unk_239a418*>(p1), reinterpret_cast<u64*>(&l0),
               static_cast<Unk_239a418*>(self->field_798));
    new (&l0) Unk_2404180;
    void* p2 = self->field_7d0;
    l0.field_8 = self;
    l0.field_20 = &l0;
    (&l0)->swap(*static_cast<std::__1::function<void()>*>(p2));
    reinterpret_cast<std::function<bool()>*>(&l0)->~function();
    self->field_784 = 1;
    void* p3 = self->field_b18;
    l0.field_0 = 0xea93aba93ad9f95a;
    Unk_67d450(static_cast<Unk_239a418*>(p3), reinterpret_cast<u64*>(&l0),
               static_cast<Unk_239a418*>(self->field_7a0));
    new (&l0) Unk_24041c8;
    void* p4 = self->field_800;
    l0.field_8 = self;
    l0.field_20 = &l0;
    (&l0)->swap(*static_cast<std::__1::function<void()>*>(p4));
    reinterpret_cast<std::function<bool()>*>(&l0)->~function();
    self->field_788 = 2;
    void* p5 = self->field_b18;
    l0.field_0 = 0x91c16a8394b71543;
    Unk_67d450(static_cast<Unk_239a418*>(p5), reinterpret_cast<u64*>(&l0),
               static_cast<Unk_239a418*>(self->field_7a8));
    new (&l0) Unk_2404210;
    void* p6 = self->field_830;
    l0.field_8 = self;
    l0.field_20 = &l0;
    (&l0)->swap(*static_cast<std::__1::function<void()>*>(p6));
    reinterpret_cast<std::function<bool()>*>(&l0)->~function();
    Unk_fd3e30(reinterpret_cast<Unk_2403e60*>(self));
}
