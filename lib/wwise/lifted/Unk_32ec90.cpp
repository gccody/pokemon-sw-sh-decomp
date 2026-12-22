// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { namespace os { struct MutexType; } }
extern "C" void* memset(void*, int, unsigned long);
namespace nn { namespace os { void InitializeMutex(nn::os::MutexType*, bool, s32); }}
extern "C" int __cxa_atexit(void (*)(void*), void*, void*);
void Unk_32ec70(nn::os::MutexType*);
extern u8 Unk_24bbc30;
extern u8 Unk_24bbc90;
extern "C" void* __dso_handle __attribute__((visibility("hidden")));
extern u8 Unk_24bbcb0;

// 0x710032ec90
void Unk_32ec90() {
    memset(&Unk_24bbc30, 0, 0x60);
    nn::os::InitializeMutex(reinterpret_cast<nn::os::MutexType*>(&Unk_24bbc90), true, 0);
    __cxa_atexit(reinterpret_cast<void (*)(void*)>(&Unk_32ec70), &Unk_24bbc90, &__dso_handle);
    memset(&Unk_24bbcb0, 0, 0x90);
}
