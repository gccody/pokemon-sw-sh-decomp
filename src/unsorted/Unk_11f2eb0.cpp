// Scope: common
#include <arm_neon.h>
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

    u8 _78[0x9b];
    u8 field_110[0x2f0];
    void* field_400[4];
    void* field_420[4];
    void* field_440[4];
    u8 _460[0xa4];
    u8 field_504[4];
    u8 _508[0x98];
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

// What slot 41 is given.
struct Unk_11f2ec0_Arg {
    u8 _0[0x11];
    bool field_11;
    f32 field_14;
    f32 field_18;
    f32 field_1c;
};
PKMN_OFFSET_ASSERT(Unk_11f2ec0_Arg, field_14, 0x14);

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
    virtual void vf41(const Unk_11f2ec0_Arg* arg, u64 peer);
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
    void vf41(const Unk_11f2ec0_Arg* arg, u64 peer) override;
    virtual void vf42();
    virtual void vf43();

    bool field_5f0;
    bool field_5f1;
    Unk_239a418_Ref<Unk_239a418> field_5f8;
};
PKMN_OFFSET_ASSERT(Unk_2422428, field_5f8, 0x5f8);

class Unk_27771c8;
template <class T>
struct Unk_59bee0_Tag {
    Unk_59bee0_Tag() {}
    Unk_59bee0_Tag(const Unk_59bee0_Tag&) {}
};
template <class T>
T* Unk_59bee0(Unk_27771c8* owner, const Unk_59bee0_Tag<T>& tag);
// The owner's object of type T, with the tag by value.
template <class T>
T* Unk_11f2d90_Find(void* owner, Unk_59bee0_Tag<T> tag) {
    return Unk_59bee0<T>(static_cast<Unk_27771c8*>(owner), tag);
}

class Unk_11d73a0;
class Unk_11d4500;
class Unk_2420fb0 {
public:
    u8 _0[0x210];
    bool field_210;
};
// Temporaries the three searches take but don't read.
struct Unk_11f2d90_Tag {
    Unk_11f2d90_Tag() {}
    Unk_11f2d90_Tag(const Unk_11f2d90_Tag&) {}
};
s32 Unk_117a970(void* self, u64 peer);
void* Unk_11c9430(void* owner, void* tag);
void* Unk_11c9150(void* owner, void* tag);
void* Unk_11c9710(void* owner, void* tag);
// The searches with the tag by value.
inline void* Unk_11f2d90_Find420(void* owner, Unk_11f2d90_Tag tag) {
    return Unk_11c9430(owner, &tag);
}
inline void* Unk_11f2d90_Find400(void* owner, Unk_11f2d90_Tag tag) {
    return Unk_11c9150(owner, &tag);
}
inline void* Unk_11f2d90_Find440(void* owner, Unk_11f2d90_Tag tag) {
    return Unk_11c9710(owner, &tag);
}
void Unk_11d4500_set(Unk_11d4500* self, f32 value);
void Unk_11d1870(void* self, f32 value);
bool Unk_11d73a0_getField224(const Unk_11d73a0* self);
void Unk_11d6840(void* self);
void Unk_112e3e0(void* self, bool enabled);

// 0x71011f2d90
// 0x71011f2eb0
void Unk_2422428::vf40(const Unk_11f2ac0_Arg* arg, u64 peer) {
    s32 index = Unk_117a970(field_110, peer);
    if (index < 0)
        return;
    if (arg->field_14 == 1) {
        if (field_504[index] == 2)
            Unk_11d4500_set(
                static_cast<Unk_11d4500*>(Unk_11f2d90_Find420(field_420[index], Unk_11f2d90_Tag())),
                arg->field_18);
    } else if (arg->field_14 == 0) {
        Unk_11d1870(Unk_11f2d90_Find400(field_400[index], Unk_11f2d90_Tag()), arg->field_18);
    } else if (arg->field_14 == 2) {
        Unk_2420fb0* object = Unk_11f2d90_Find(field_440[index], Unk_59bee0_Tag<Unk_2420fb0>());
        if (object != nullptr && !object->field_210 &&
            !Unk_11d73a0_getField224(reinterpret_cast<const Unk_11d73a0*>(object)) &&
            arg->field_18 > 0.032f) {
            Unk_11d6840(Unk_11f2d90_Find(field_440[index], Unk_59bee0_Tag<Unk_2420fb0>()));
            Unk_112e3e0(Unk_11f2d90_Find440(field_440[index], Unk_11f2d90_Tag()), false);
        }
    }
}
