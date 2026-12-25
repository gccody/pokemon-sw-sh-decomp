// Scope: common
#include <types.h>
struct Unk_819600;
struct Unk_819640;
u32 Unk_819600_call(const Unk_819600*, u32);
void Unk_819640_call(const Unk_819640*, u32, u32);
enum class Unk_8628b0_Kind : u8 {
    Unk_21 = 0x21,
    Unk_22 = 0x22,
};

// 0x71008628b0
void Unk_8628b0(void* self, u8 pokeId) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 4) != pokeId)
        return;
    switch (
        static_cast<Unk_8628b0_Kind>(Unk_819600_call(static_cast<const Unk_819600*>(self), 0x69))) {
        case Unk_8628b0_Kind::Unk_21:
        case Unk_8628b0_Kind::Unk_22:
            Unk_819640_call(static_cast<const Unk_819640*>(self), 0x59, 0);
            break;
    }
}
