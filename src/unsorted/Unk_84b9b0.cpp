// Scope: common
#include <types.h>
struct Unk_239a418;
bool Unk_7f7b00(u32);
class Unk_2432458;
u32 Unk_1367a30(Unk_2432458*, u16);

// 0x710084b9b0
bool Unk_84b9b0(void* a0) {
    for (u32 v0 = 0; static_cast<u16>(v0) < 0x62b; ++v0) {
        bool r0 = Unk_7f7b00(v0);
        if (r0 && Unk_1367a30(reinterpret_cast<Unk_2432458*>(a0), static_cast<u16>(v0)) != 0) {
            return true;
        }
    }
    return false;
}
