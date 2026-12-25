// Scope: common
//
// The destructor of a gflib3 object that plays a vibration on one or both of
// two nodes (Unk_239f5e8, vtable 0x710239f5f8): the connections go, then the
// player. Its constructor and functions are still lifted
// (src/unsorted/lifted/Unk_61fff0.cpp). Placeholder names: rename once the
// class is known.
#include <nn/os.h>
#include <types.h>

#include "gflib3/Unk_239a418.h"

namespace nn {
namespace hid {

class VibrationNode {
public:
    VibrationNode();
    virtual ~VibrationNode();
};

class VibrationPlayer : public VibrationNode {
public:
    VibrationPlayer();
    ~VibrationPlayer() override;

    u64 _8[0x17];
};
static_assert(sizeof(VibrationPlayer) == 0xc0, "VibrationPlayer");

class VibrationNodeConnection {
public:
    VibrationNodeConnection();
    ~VibrationNodeConnection();

    // Fields, not an array: the destructor's thunks keep the object's own
    // address only because `this` - 0x48 lands on one of them.
    u64 _0;
    u64 _8;
    u64 _10;
    u64 _18;
    u64 _20;
    u64 _28;
    u64 _30;
};
static_assert(sizeof(VibrationNodeConnection) == 0x38, "VibrationNodeConnection");

}  // namespace hid
}  // namespace nn

// A vibration player with a mutex (vtable 0x710239f6a8). Its destructor is
// inline: the copies are 0x7100659540 and 0x7100659580 (D0).
class Unk_239f698 : public nn::hid::VibrationPlayer {
public:
    Unk_239f698();
    ~Unk_239f698() override { nn::os::FinalizeMutex(&field_c0); }

    nn::os::MutexType field_c0;
    f32 field_e0;
    u32 field_e4;
};
static_assert(sizeof(Unk_239f698) == 0xe8, "Unk_239f698");

class Unk_239f5e8 : public Unk_239a418 {
public:
    ~Unk_239f5e8() override;
    // In src/unsorted/types/Unk_659050.cpp.
    const Unk_239a418_Type* vf_type() override;

    u32 field_60;
    u32 field_64;
    Unk_239f698 field_68;
    nn::hid::VibrationNodeConnection field_150;
    nn::hid::VibrationNodeConnection field_188;
};
static_assert(__builtin_offsetof(Unk_239f5e8, field_68) == 0x68, "Unk_239f5e8::field_68");
static_assert(__builtin_offsetof(Unk_239f5e8, field_150) == 0x150, "Unk_239f5e8::field_150");
static_assert(__builtin_offsetof(Unk_239f5e8, field_188) == 0x188, "Unk_239f5e8::field_188");

// 0x7100658f10, 0x7100658fb0 (D0), thunks 0x7100659140/0x71006591f0 (+0x48)
// and 0x71006592c0/0x7100659370 (+0x50).
Unk_239f5e8::~Unk_239f5e8() {}
// 0x7100658fb0
// 0x7100659140
// 0x71006591f0
// 0x71006592c0
// 0x7100659370
