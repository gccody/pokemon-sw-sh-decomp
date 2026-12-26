// Scope: common
// Pia's LAN part starts: its one object is made.
#include <pia/common/Unk_165e060.h>
#include <pia/common/Unk_1716330.h>

inline void* operator new(size_t, void* where) noexcept {
    return where;
}

namespace nn {
namespace pia {

// An address: 16 bytes of it, and its port.
struct Unk_1652c70 {
    Unk_1652c70();
    virtual ~Unk_1652c70();

    u8 field_8[0x10];
    u16 field_18;
};

}  // namespace pia
}  // namespace nn

// The part's one object. Its address in there isn't destroyed with it here.
struct Unk_27fb090_Data {
    Unk_27fb090_Data()
        : field_0(nullptr), field_8(), field_28(0xffffff00), field_2c(0), field_30(0) {}

    nn::pia::Unk_165e060 Unk_Initialize() { return nn::pia::Unk_165e060Value<0>(); }

    void* field_0;
    nn::pia::Unk_1652c70 field_8;
    u32 field_28;  // 255.255.255.0
    u32 field_2c;
    u8 field_30;
};
PKMN_SIZE_ASSERT(Unk_27fb090_Data, 0x38);

bool Unk_16619b0_get();  // whether Pia is ready
bool Unk_1661a70_get();
extern Unk_27fb090_Data* Unk_27fb090;
extern void* Unk_27fb098;  // its memory

// 0x7101661ef0
nn::pia::Unk_165e060 Unk_1661ef0() {
    if (!Unk_16619b0_get()) {
        return nn::pia::Unk_165e060Value<0x10c0c>();
    }
    if (!Unk_1661a70_get()) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    if (Unk_27fb090 != nullptr) {
        return nn::pia::Unk_165e060Value<0x10c0f>();
    }
    Unk_27fb098 = Unk_NewCleared(sizeof(Unk_27fb090_Data), 8);
    if (Unk_27fb098 == nullptr) {
        return nn::pia::Unk_165e060Value<0x10c01>();
    }
    Unk_27fb090 = new (Unk_27fb098) Unk_27fb090_Data();
    Unk_27fb090->Unk_Initialize();
    return nn::pia::Unk_165e060Value<0>();
}
