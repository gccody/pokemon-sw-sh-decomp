// Scope: common
#include <types.h>
struct Unk_239a418;
bool Unk_7f7b00(u16);
class Unk_2432458;
u32 Unk_1367a30(Unk_2432458*, u16);

// 0x710084b9b0
bool Unk_84b9b0(void* a0) {
    Unk_2432458* bag = static_cast<Unk_2432458*>(a0);
    for (u16 item = 0; item < 0x62b; ++item) {
        if (Unk_7f7b00(item) && Unk_1367a30(bag, item) != 0)
            return true;
    }
    return false;
}
