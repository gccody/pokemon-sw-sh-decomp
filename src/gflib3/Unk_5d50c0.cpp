// Scope: common
//
// The static initialiser of the TU before Unk_2399708's (0x71005cf9c0 up to
// here): its one static, a pointer to what the nodes of gflib3 register with
// (0x7102773640, read by 0x71005d42e0), is constant-initialised, and the
// initialiser registers what releases it (0x71005d3840) with __cxa_atexit.
// Written as a function, the way tools/initgen.py writes them.
#include <types.h>

struct Unk_5d3840;

void Unk_5d3840_call(Unk_5d3840* self) __attribute__((visibility("hidden")));
extern Unk_5d3840 Unk_2773640;

extern "C" int __cxa_atexit(void (*function)(void*), void* object, void* dso);
extern "C" void* __dso_handle __attribute__((visibility("hidden")));

// 0x71005d50c0
void Unk_5d50c0_init() {
    __cxa_atexit(reinterpret_cast<void (*)(void*)>(Unk_5d3840_call), &Unk_2773640, &__dso_handle);
}
