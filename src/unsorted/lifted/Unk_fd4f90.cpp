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
struct Unk_fd4f90_Self {
    u64 _0[0xe1];
    const char* field_708;
    u8 _710[0x38];
    bool field_748;
    u8 _749[0x37];
    u32 field_780;
    u32 field_784;
    u8 _788[0x10];
    void* field_798;
    void* field_7a0;
    u8 _7a8[0x28];
    u8 field_7d0[0x30];
    u8 field_800[0x318];
    void* field_b18;
};
PKMN_OFFSET_ASSERT(Unk_fd4f90_Self, field_708, 0x708);
PKMN_OFFSET_ASSERT(Unk_fd4f90_Self, field_748, 0x748);
PKMN_OFFSET_ASSERT(Unk_fd4f90_Self, field_780, 0x780);
PKMN_OFFSET_ASSERT(Unk_fd4f90_Self, field_784, 0x784);
PKMN_OFFSET_ASSERT(Unk_fd4f90_Self, field_798, 0x798);
PKMN_OFFSET_ASSERT(Unk_fd4f90_Self, field_7a0, 0x7a0);
PKMN_OFFSET_ASSERT(Unk_fd4f90_Self, field_7d0, 0x7d0);
PKMN_OFFSET_ASSERT(Unk_fd4f90_Self, field_800, 0x800);
PKMN_OFFSET_ASSERT(Unk_fd4f90_Self, field_b18, 0xb18);
template <>
struct alignas(16) std::__1::function<void()> {
    void swap(std::__1::function<void()>&);
    u64 field_0;
    Unk_fd4f90_Self* field_8;
    u8 _10[0x10];
    std::__1::function<void()>* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(std::__1::function<void()>, field_0, 0x0);
PKMN_OFFSET_ASSERT(std::__1::function<void()>, field_8, 0x8);
PKMN_OFFSET_ASSERT(std::__1::function<void()>, field_20, 0x20);
struct __attribute__((visibility("hidden"))) Unk_2404378 {
    virtual ~Unk_2404378();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_2404378() {}
};
struct __attribute__((visibility("hidden"))) Unk_24043c0 {
    virtual ~Unk_24043c0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_24043c0() {}
};
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
class Unk_2403e60;
void Unk_fd3e30(Unk_2403e60*);

// 0x7100fd4f90
void Unk_fd4f90(void* a0) {
    Unk_fd4f90_Self* self = static_cast<Unk_fd4f90_Self*>(a0);
    self->field_708 = "msg_ui_netbtl_message_30";
    self->field_748 = false;
    self->field_780 = 0;
    void* p0 = self->field_b18;
    std::__1::function<void()> l0;
    l0.field_0 = 0xea93aaa93ad9f7a7;
    Unk_67d450(static_cast<Unk_239a418*>(p0), reinterpret_cast<u64*>(&l0),
               static_cast<Unk_239a418*>(self->field_798));
    new (&l0) Unk_2404378;
    void* p1 = self->field_7d0;
    l0.field_8 = self;
    l0.field_20 = &l0;
    (&l0)->swap(*static_cast<std::__1::function<void()>*>(p1));
    reinterpret_cast<std::function<bool()>*>(&l0)->~function();
    self->field_784 = 1;
    void* p2 = self->field_b18;
    l0.field_0 = 0xea93a9a93ad9f5f4;
    Unk_67d450(static_cast<Unk_239a418*>(p2), reinterpret_cast<u64*>(&l0),
               static_cast<Unk_239a418*>(self->field_7a0));
    new (&l0) Unk_24043c0;
    void* p3 = self->field_800;
    l0.field_8 = self;
    l0.field_20 = &l0;
    (&l0)->swap(*static_cast<std::__1::function<void()>*>(p3));
    reinterpret_cast<std::function<bool()>*>(&l0)->~function();
    Unk_fd3e30(reinterpret_cast<Unk_2403e60*>(self));
}
