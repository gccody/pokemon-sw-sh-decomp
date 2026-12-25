// Scope: common
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_5db1b0.h"
#include "gflib3/Unk_New.h"

// An interface with one function (vtable 0x71023b8fb8, its slot pure): what the
// peer manager (Unk_24ba170) calls, with what happened and the peer.
class Unk_23b8fb8 {
public:
    virtual void vf0(s32 kind, u64 peer) = 0;
};

class Unk_2421620 : public Unk_2399bf0 {
public:
    Unk_2421620();
    ~Unk_2421620() override;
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

    u8 _78[0x528];
};
PKMN_SIZE_ASSERT(Unk_2421620, 0x5a0);

template <class T>
class alignas(16) Unk_23b8128 : public Unk_239a418 {
public:
    Unk_23b8128(Unk_239a418_Allocator* allocator, u8 channel);

    u8 _60[0x24];
    s16 field_84;
    u8 _86[0x21a];
    Unk_239a418_Ref<Unk_239a418> field_2a0;
    u8 _2a8[0xd8];
};
struct Unk_11f4ee0;
template <>
Unk_23b8128<Unk_11f4ee0>::Unk_23b8128(Unk_239a418_Allocator* allocator, u8 channel);

// What slots 39 and 40 of Unk_2422428 are given.
struct Unk_11f2ac0_Arg {
    u8 _0[0x14];
    u32 field_14;
    f32 field_18;
};

// The interfaces of Unk_2422728 (vtable 0x7102422728): 15 slots and 5.
class Unk_2422728_0 {
public:
    virtual void vf5a0_0();
    virtual void vf5a0_1();
    virtual void vf5a0_2();
    virtual void vf5a0_3();
    virtual void vf5a0_4();
    virtual void vf5a0_5();
    virtual void vf5a0_6();
    virtual void vf5a0_7();
    virtual ~Unk_2422728_0() {}
    virtual void vf5a0_10();
    virtual void vf5a0_11();
    virtual void vf5a0_12();
    virtual void vf5a0_13();
    virtual void vf5a0_14();
};
class Unk_2422728_8 {
public:
    virtual void vf39(const Unk_11f2ac0_Arg* arg, u64 peer);
    virtual void vf5a8_1();
    virtual void vf41();
    virtual void vf40(const Unk_11f2ac0_Arg* arg, u64 peer);
    virtual void vf5a8_4();
};
class Unk_2422728 : public Unk_2422728_0, public Unk_2422728_8 {
public:
    Unk_2422728() {}
    ~Unk_2422728() override {}

    Unk_239a418_Ref<Unk_23b8128<Unk_11f4ee0>> field_10;
    Unk_239a418_Ref<Unk_239a418> field_18;
    u8 _20[0x20];
};
PKMN_SIZE_ASSERT(Unk_2422728, 0x40);

// The interface at +0x5e8 (vtable 0x7102422710), one slot.
class Unk_2422710 {
public:
    virtual void vf5e8_0();
};

class Unk_2422428 : public Unk_2421620, public Unk_2422728, public Unk_23b8fb8, public Unk_2422710 {
public:
    Unk_2422428();
    ~Unk_2422428() override;
    void vf0(s32 kind, u64 peer) override;
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    void vf39(const Unk_11f2ac0_Arg* arg, u64 peer) override;
    void vf40(const Unk_11f2ac0_Arg* arg, u64 peer) override;
    void vf41() override;
    virtual void vf42();
    virtual void vf43();
    Unk_239a418_Ref<Unk_23b8128<Unk_11f4ee0>> Unk_Channel() { return Unk_2422728::field_10; }

    bool field_5f0;
    bool field_5f1;
    Unk_239a418_Ref<Unk_239a418> field_5f8;
};
PKMN_OFFSET_ASSERT(Unk_2422428, field_5f8, 0x5f8);

void Unk_6d7ac0(u64 session, u64 peer, bool arg2);
class Unk_115ba20;
bool Unk_115ba20_getField3b0(const Unk_115ba20* self);
Unk_239a418_Ref<Unk_239a418> Unk_11f2be0();

// 0x71011f2ac0
// 0x71011f2d80
void Unk_2422428::vf39(const Unk_11f2ac0_Arg* arg, u64 peer) {
    if (Unk_115ba20_getField3b0(reinterpret_cast<const Unk_115ba20*>(Unk_11f2be0().m_ptr)) &&
        Unk_Channel().m_ptr->field_84 != arg->field_14) {
        Unk_239a418_Ref2<Unk_23b8128<Unk_11f4ee0>> channel(Unk_2422728::field_10);
        Unk_6d7ac0(reinterpret_cast<u64>(channel.m_ptr->field_2a0.Get()), peer, true);
    }
}
