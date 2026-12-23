// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_6ae870;
namespace nn {
namespace os {
struct MutexType;
}
}  // namespace nn
namespace nn {
namespace os {
void LockMutex(nn::os::MutexType*);
}
}  // namespace nn
f64 Unk_6ac220(void*);
void Unk_6ae720(void*, f64);
bool Unk_6ae870_call(const Unk_6ae870*);
void Unk_6bedb0(void*);
namespace nn {
namespace os {
void UnlockMutex(nn::os::MutexType*);
}
}  // namespace nn
void Unk_6a4f60(void*, u32, bool);
void Unk_6cdef0(u64);
struct Unk_6a1d70_Self;
u64 Unk_6a1d70(Unk_6a1d70_Self*);
extern u8 Unk_2778c58 __attribute__((visibility("hidden")));
extern u8 Unk_23a24e8 __attribute__((visibility("hidden")));
extern void* Unk_24ba160;
extern void* Unk_24ba170;
extern void* Unk_2778c08;
extern void* Unk_2778bf8;
extern void* Unk_2778c18;
extern u8 Unk_23a24ec __attribute__((visibility("hidden")));

// 0x71006a0ab0
void Unk_6a0ab0() {
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(&Unk_2778c58));
    if (Unk_23a24e8 != 0) {
        void* p0 = Unk_24ba160;
        if (p0 != nullptr) {
            f64 r0 = Unk_6ac220(p0);
            void* p1 = Unk_24ba170;
            if (p1 != nullptr) {
                Unk_6ae720(p1, r0);
                void* p2 = Unk_2778c08;
                if (p2 != nullptr && Unk_6ae870_call(static_cast<const Unk_6ae870*>(p1))) {
                    Unk_6bedb0(p2);
                }
            }
        }
    }
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(&Unk_2778c58));
    void* p3 = Unk_2778bf8;
    if (p3 != nullptr) {
        Unk_6a4f60(p3, 0x1e, 0);
    }
    void* p4 = Unk_2778c18;
    if (p4 == nullptr) {
        return;
    }
    Unk_6cdef0(Unk_6a1d70(static_cast<Unk_6a1d70_Self*>(p4)));
}

// 0x71006a0d40
u8 Unk_6a0d40() {
    return Unk_23a24ec;
}
