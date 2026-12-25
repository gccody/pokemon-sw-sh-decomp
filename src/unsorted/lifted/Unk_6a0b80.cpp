// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn {
namespace os {
struct MutexType;
}
}  // namespace nn
bool Unk_6a2c90(void*);
void Unk_6a3260(void*, u32);
void Unk_6a2a40(void*, void*);
void Unk_6a3c90(void*, u32);
void Unk_6ac3f0(void*, u8);
void Unk_6ad930(void*, u64, void*, u32);
extern u8 Unk_23a24ec __attribute__((visibility("hidden")));
extern void* Unk_2778be8;
extern u8 Unk_2778cb0 __attribute__((visibility("hidden")));
extern void* Unk_2778bf8;
extern void* Unk_24ba160;
extern void* Unk_24ba170;
extern u8 Unk_2778c98 __attribute__((visibility("hidden")));
namespace nn {
namespace os {
void LockMutex(nn::os::MutexType*);
}
}  // namespace nn
namespace nn {
namespace os {
void UnlockMutex(nn::os::MutexType*);
}
}  // namespace nn
extern u8 Unk_2778c58 __attribute__((visibility("hidden")));
extern bool Unk_23a24e8 __attribute__((visibility("hidden")));

// 0x71006a0b80
bool Unk_6a0b80(u32 a0, void* a1) {
    if (Unk_23a24ec != 4) {
        return false;
    }
    Unk_23a24ec = a0;
    void* p0 = Unk_2778be8;
    bool v1;
    if (static_cast<bool>(static_cast<u8>(a0))) {
        if (!Unk_6a2c90(p0)) {
            return false;
        }
        u32 v0 = static_cast<u8>(a0);
        if (v0 == 3) {
            v1 = true;
            Unk_6a3260(p0, v1);
            Unk_6a2a40(p0, &Unk_2778cb0);
        } else {
            Unk_6a3260(p0, 0);
            Unk_6a2a40(p0, &Unk_2778cb0);
            if (v0 == 2) {
                Unk_6a3c90(Unk_2778bf8, 2);
            } else {
                if (v0 == 1) {
                    return true;
                }
            }
        }
        reinterpret_cast<void (*)(void*, u32)>(Unk_6ac3f0)(Unk_24ba160, a0);
        Unk_6ad930(Unk_24ba170, reinterpret_cast<u64>(&Unk_2778c98), a1, 0);
        return true;
    }
    v1 = false;
    Unk_6a3260(p0, v1);
    Unk_6a2a40(p0, &Unk_2778cb0);
    reinterpret_cast<void (*)(void*, u32)>(Unk_6ac3f0)(Unk_24ba160, a0);
    Unk_6ad930(Unk_24ba170, reinterpret_cast<u64>(&Unk_2778c98), a1, 0);
    return true;
}

// 0x71006a0d50
void Unk_6a0d50(bool a0) {
    bool v0 = a0;
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(&Unk_2778c58));
    Unk_23a24e8 = v0;
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(&Unk_2778c58));
}
