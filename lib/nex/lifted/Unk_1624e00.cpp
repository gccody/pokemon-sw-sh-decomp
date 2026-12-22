// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

namespace nn { namespace mem { struct StandardAllocator; } }
struct nn::mem::StandardAllocator {
    StandardAllocator();
};
extern "C" int __cxa_atexit(void (*)(void*), void*, void*);
void Unk_1624df0(void*);
extern nn::mem::StandardAllocator Unk_27f94b8 __attribute__((visibility("hidden")));
extern "C" void* __dso_handle __attribute__((visibility("hidden")));

// 0x7101624e00
void Unk_1624e00() {
    new (&Unk_27f94b8) nn::mem::StandardAllocator();
    __cxa_atexit(reinterpret_cast<void (*)(void*)>(&Unk_1624df0), &Unk_27f94b8, &__dso_handle);
}
