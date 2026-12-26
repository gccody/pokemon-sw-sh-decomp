// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
template <typename>
struct Unk_239a418_Ref;
template <typename>
struct Unk_e7be60_Allocator;
namespace std {
inline namespace __1 {
template <typename, typename>
struct __deque_base;
}
}  // namespace std
struct Unk_23f5318_0 {
    virtual ~Unk_23f5318_0() {}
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
    u8 _8[0x40];
};
struct Unk_23f5318_48 {
    virtual ~Unk_23f5318_48() {}
    virtual void vf4();
    virtual void vf5();
    virtual void vf2();
    virtual void vf6();
};
struct Unk_23f5318_50 {
    virtual void vf6();
    virtual ~Unk_23f5318_50() {}
};
struct Unk_23f5318 : Unk_23f5318_0, Unk_23f5318_48, Unk_23f5318_50 {
    ~Unk_23f5318();
    u8 _58[0x40];
};
struct Unk_e7ca50_Self_b8;
struct Unk_e7ca50_Self_c0;
struct Unk_e7ca50_Self_2b8;
struct Unk_e7ca50_Self_2c8;
struct Unk_e7ca50_Self_548;
struct Unk_23f41d0 : Unk_23f5318 {
    ~Unk_23f41d0();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    static void operator delete(void*) {}
    void* field_98;
    u8 field_a0[0x18];
    Unk_e7ca50_Self_b8* field_b8;
    Unk_e7ca50_Self_c0* field_c0;
    u64 field_c8;
    u64 field_d0;
    u8 field_d8[0x1e0];
    Unk_e7ca50_Self_2b8* field_2b8;
    u8 _2c0[0x8];
    Unk_e7ca50_Self_2c8* field_2c8;
    u8 field_2d0[0xd0];
    u8 field_3a0[0xd0];
    u8 field_470[0xd8];
    Unk_e7ca50_Self_548* field_548;
};
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_470, 0x470);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_548, 0x548);
struct Unk_e7ca50_Self_548_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
template <>
struct std::__1::__deque_base<Unk_239a418_Ref<Unk_239a418>,
                              Unk_e7be60_Allocator<Unk_239a418_Ref<Unk_239a418>>> {
    ~__deque_base();
};
struct Unk_e7ca50_Self_2c8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e7ca50_Self_2b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e7ca50_Self_b8 {
    virtual void vf0();
};
struct Unk_e7ca50_Self_c0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_e7ca50_Self_548 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e7ca50_Self_548, field_48, 0x48);
struct Unk_e7ca50_Self_2c8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e7ca50_Self_2c8, field_48, 0x48);
struct Unk_e7ca50_Self_2b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e7ca50_Self_2b8, field_48, 0x48);
void Unk_e7cf00(void*);
class Unk_23f44d8;
struct Unk_23f4660_Deleter {
    template <class T>
    void operator()(T* p) const;
};

// 0x7100e7ca50
Unk_23f41d0::~Unk_23f41d0() {
    Unk_e7ca50_Self_548* p0 = field_548;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_e7ca50_Self_548_48*>(&p0->field_48)->vf3();
        field_548 = nullptr;
    }
    reinterpret_cast<std::__1::__deque_base<Unk_239a418_Ref<Unk_239a418>,
                                            Unk_e7be60_Allocator<Unk_239a418_Ref<Unk_239a418>>>*>(
        field_470)
        ->~__deque_base();
    reinterpret_cast<std::__1::__deque_base<Unk_239a418_Ref<Unk_239a418>,
                                            Unk_e7be60_Allocator<Unk_239a418_Ref<Unk_239a418>>>*>(
        field_3a0)
        ->~__deque_base();
    reinterpret_cast<std::__1::__deque_base<Unk_239a418_Ref<Unk_239a418>,
                                            Unk_e7be60_Allocator<Unk_239a418_Ref<Unk_239a418>>>*>(
        field_2d0)
        ->~__deque_base();
    Unk_e7ca50_Self_2c8* p1 = field_2c8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_e7ca50_Self_2c8_48*>(&p1->field_48)->vf3();
        field_2c8 = nullptr;
    }
    Unk_e7ca50_Self_2b8* p2 = field_2b8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_e7ca50_Self_2b8_48*>(&p2->field_48)->vf3();
        field_2b8 = nullptr;
    }
    Unk_e7cf00(field_d8);
    Unk_e7ca50_Self_b8* p3 = field_b8;
    field_b8 = nullptr;
    if (p3 != nullptr) {
        p3->vf0();
        field_c0->vf3(p3, field_c8, field_d0);
    }
    void* p4 = field_98;
    field_98 = nullptr;
    if (p4 != nullptr) {
        (*reinterpret_cast<const Unk_23f4660_Deleter*>(field_a0))(
            reinterpret_cast<Unk_23f44d8*>(p4));
    }
}
