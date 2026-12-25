// Scope: common
//
// A controller's vibration: an object that plays a vibration file on one or both of the
// controller's motors. Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

namespace nn {
namespace os {
struct MutexType;
void InitializeMutex(MutexType* mutex, bool recursive, int lock_level);
void FinalizeMutex(MutexType* mutex);
}  // namespace os

namespace hid {
class VibrationNode {
public:
    VibrationNode();
    virtual ~VibrationNode();
    virtual void OnNextSampleRequired(void* value, void* connections) = 0;

    u8 field_8[0x18];
};

class VibrationNodeConnection {
public:
    VibrationNodeConnection();
    ~VibrationNodeConnection();
    bool Connect(VibrationNode* source, VibrationNode* destination);

    // Fields, not bytes: Unk_239f5e8's destructor thunks find their members through the object
    // where sizeof(Unk_239f5e8) - 0x48 (or - 0x50) lands on one.
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
};

class VibrationPlayer : public VibrationNode {
public:
    VibrationPlayer();
    ~VibrationPlayer() override;
    void OnNextSampleRequired(void* value, void* connections) override;

    u8 field_20[0xa0];
};
}  // namespace hid
}  // namespace nn

// vtable 0x710239f698: a player whose position moves at a speed of its own.
class Unk_239f698 : public nn::hid::VibrationPlayer {
public:
    Unk_239f698();
    ~Unk_239f698() override;
    void OnNextSampleRequired(void* value, void* connections) override;

    u64 field_c0[4];
    f32 field_e0;
    f32 field_e4;
};
PKMN_OFFSET_ASSERT(Unk_239f698, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_239f698, field_e0, 0xe0);
PKMN_SIZE_ASSERT(Unk_239f698, 0xe8);

inline Unk_239f698::~Unk_239f698() {
    nn::os::FinalizeMutex(reinterpret_cast<nn::os::MutexType*>(field_c0));
}

// vtable 0x710239f5e8
class Unk_239f5e8 : public Unk_239a418 {
public:
    Unk_239f5e8(u32 a1, u32 a2, nn::hid::VibrationNode* left, nn::hid::VibrationNode* right);
    ~Unk_239f5e8() override {}

    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }

    u32 field_60;
    u32 field_64;
    Unk_239f698 field_68;
    nn::hid::VibrationNodeConnection field_150;
    nn::hid::VibrationNodeConnection field_188;
};
PKMN_OFFSET_ASSERT(Unk_239f5e8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_239f5e8, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_239f5e8, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_239f5e8, field_188, 0x188);

// 0x7100658d20
Unk_239f5e8::Unk_239f5e8(u32 a1,
                         u32 a2,
                         nn::hid::VibrationNode* left,
                         nn::hid::VibrationNode* right)
    : field_60(a1), field_64(a2) {
    if (field_64 != 2) {
        field_150.Connect(&field_68, left);
        if (field_64 == 1)
            return;
    }
    field_188.Connect(&field_68, right);
}
