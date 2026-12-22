// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_245e868 {
    Unk_245e868();
};
extern "C" int __cxa_atexit(void (*)(void*), void*, void*);
void Unk_171e250_update();
extern Unk_245e868 Unk_27fbb90 __attribute__((visibility("hidden")));
extern "C" void* __dso_handle __attribute__((visibility("hidden")));

// 0x710171e280
void Unk_171e280() {
    new (&Unk_27fbb90) Unk_245e868();
    __cxa_atexit(reinterpret_cast<void (*)(void*)>(&Unk_171e250_update), &Unk_27fbb90, &__dso_handle);
}
