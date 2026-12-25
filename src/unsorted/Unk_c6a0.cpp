// Scope: common
// Makers of gflib3's singletons (src/unsorted/Unk_5650.cpp). Their classes have
// no constructor of their own, so an object's bytes are cleared before its
// members' constructors run. Placeholder names.
#include <vector>

#include "gflib3/Unk_2399590.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_236d3d8.h"
#include "unsorted/Unk_2771620.h"

namespace nn {
namespace friends {
class Friend {
public:
    Friend();

private:
    alignas(8) u8 _0[0x200];
};
}  // namespace friends
}  // namespace nn

class Unk_2399408;

// The singletons' primary base (Unk_7c20_Base in Unk_5650.cpp) with its
// constructor: it sets the class's flag, that one was made.
template <u8& kMade>
class Unk_c6a0_Base : public Unk_236d378 {
public:
    Unk_c6a0_Base() { kMade = 1; }
    virtual ~Unk_c6a0_Base();
    virtual void vf2();
    virtual void vf3();
};

class Unk_7c20_Interface {
public:
    virtual void vf2();
    virtual void vf3();
};

extern u8 Unk_24ba749;
extern u8 Unk_24ba74a;
extern u8 Unk_24ba74c;
extern u8 Unk_24ba75b;
extern u8 Unk_24ba769;
extern u8 Unk_24ba76a;

class Unk_236d418 : public Unk_c6a0_Base<Unk_24ba749>, public Unk_7c20_Interface {
public:
    ~Unk_236d418() override;
    void vf2() override;
    void vf3() override;

    u64 field_50[20] = {};
};
PKMN_SIZE_ASSERT(Unk_236d418, 0xf0);

// 0x71000082a0
template Unk_236d418* Unk_New::Create<Unk_236d418>(Unk_239a418_Allocator*);

// Unk_236d4d8 with its own vtable (0x710236d4b8, the same slots), as
// src/unsorted/Unk_14b24e0.cpp has it.
class Unk_236d4b8 : public Unk_236d4d8 {};

class Unk_236d468 : public Unk_c6a0_Base<Unk_24ba74a>, public Unk_7c20_Interface {
public:
    ~Unk_236d468() override;
    void vf2() override;
    void vf3() override;

    Unk_236d4b8 field_50[8];
};
PKMN_SIZE_ASSERT(Unk_236d468, 0x8d0);

// 0x7100008860
template Unk_236d468* Unk_New::Create<Unk_236d468>(Unk_239a418_Allocator*);

class Unk_236d548 : public Unk_c6a0_Base<Unk_24ba74c>, public Unk_7c20_Interface {
public:
    ~Unk_236d548() override;
    void vf2() override;
    void vf3() override;

    bool field_50 = false;
    u8 _51[0x1f];
    u32 field_70 = 0;
    bool field_74 = false;
    u8 _75[0x7];
    bool field_7c = false;
    u8 _7d[0x13];
    nn::friends::Friend field_90[300];
};
PKMN_OFFSET_ASSERT(Unk_236d548, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_236d548, field_90, 0x90);
PKMN_SIZE_ASSERT(Unk_236d548, 0x25890);

// 0x7100009280
template Unk_236d548* Unk_New::Create<Unk_236d548>(Unk_239a418_Allocator*);

class Unk_236d768 : public Unk_c6a0_Base<Unk_24ba75b>, public Unk_7c20_Interface {
public:
    ~Unk_236d768() override;
    void vf2() override;
    void vf3() override;

    Unk_236d618 field_50[5];
};
PKMN_SIZE_ASSERT(Unk_236d768, 0x5a0);

// 0x710000b840
template Unk_236d768* Unk_New::Create<Unk_236d768>(Unk_239a418_Allocator*);

// A string by its hash.
struct Unk_5d0780 {
    Unk_2399408* field_0;
};

// The table's lock (Unk_2399590_Lock) with its constructors.
struct Unk_c870_Event {
    Unk_c870_Event() { Unk_5cf8c0(&field_0, static_cast<nn::os::EventClearMode>(1), false); }

    nn::os::LightEventType field_0;
};
struct Unk_c870_Lock {
    Unk_c870_Lock() : field_10(nullptr) {}

    u8 field_0[4];
    Unk_c870_Event field_4;
    std::atomic<nn::os::ThreadType*> field_10;
};
static_assert(sizeof(Unk_c870_Lock) == sizeof(Unk_2399590_Lock), "Unk_c870_Lock");
PKMN_OFFSET_ASSERT(Unk_c870_Lock, field_10, 0x10);

class Unk_236d838 : public Unk_c6a0_Base<Unk_24ba769>, public Unk_7c20_Interface {
public:
    ~Unk_236d838() override;
    void vf2() override;
    void vf3() override;

    Unk_c870_Lock field_50;
    Unk_2771620_Map<u64, Unk_5d0780> field_68;
};
PKMN_OFFSET_ASSERT(Unk_236d838, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_236d838, field_68, 0x68);
PKMN_SIZE_ASSERT(Unk_236d838, 0xc0);

// 0x710000c6a0, and the implicit constructor that it calls, 0x710000c870
template Unk_236d838* Unk_New::Create<Unk_236d838>(Unk_239a418_Allocator*);

class Unk_23a10b8 : public Unk_c6a0_Base<Unk_24ba76a>, public Unk_7c20_Interface {
public:
    ~Unk_23a10b8() override;
    void vf2() override;
    void vf3() override;

    u64 field_50 = 0;
    std::vector<void*, Unk_2771620_Allocator<void*>> field_58;
    u32 field_88 = 1;
    u64 field_90 = 0;
};
PKMN_OFFSET_ASSERT(Unk_23a10b8, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23a10b8, field_88, 0x88);
PKMN_SIZE_ASSERT(Unk_23a10b8, 0x98);

// 0x710000cc90
template Unk_23a10b8* Unk_New::Create<Unk_23a10b8>(Unk_239a418_Allocator*);
