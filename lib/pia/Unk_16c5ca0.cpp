// Scope: common
// nn::pia::nex: Pia's NEX part starts: its one object is made.
#include <pia/common/Unk_165e060.h>
#include <pia/common/Unk_1716330.h>

inline void* operator new(size_t, void* where) noexcept {
    return where;
}

class Unk_245c708 {
public:
    Unk_245c708();
    virtual ~Unk_245c708();

    u8 _8[0x228];
};
PKMN_SIZE_ASSERT(Unk_245c708, 0x230);

bool Unk_16c4040_get();  // whether Pia is ready
bool Unk_16c4100_get();
nn::pia::Unk_165e060 Unk_16c5de0(void* self);
extern Unk_245c708* Unk_27fb310;
extern void* Unk_27fb318;  // its memory

// 0x71016c5ca0
nn::pia::Unk_165e060 Unk_16c5ca0() {
    if (!Unk_16c4040_get()) {
        return nn::pia::Unk_165e060Value<0x10c0c>();
    }
    if (!Unk_16c4100_get()) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    if (Unk_27fb310 != nullptr) {
        return nn::pia::Unk_165e060Value<0x10c0f>();
    }
    Unk_27fb318 = Unk_NewCleared(sizeof(Unk_245c708), 8);
    if (Unk_27fb318 == nullptr) {
        return nn::pia::Unk_165e060Value<0x10c01>();
    }
    Unk_27fb310 = new (Unk_27fb318) Unk_245c708;
    Unk_16c5de0(Unk_27fb310);
    return nn::pia::Unk_165e060Value<0>();
}
