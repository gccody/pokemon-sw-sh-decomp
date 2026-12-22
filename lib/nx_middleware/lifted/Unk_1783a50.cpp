// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_246a9e8 {
    Unk_246a9e8();
};
struct Unk_27fc620_Data {
    u8 field_0;
};
PKMN_OFFSET_ASSERT(Unk_27fc620_Data, field_0, 0x0);
struct Unk_246ab98 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    Unk_246ab98() {}
};
extern "C" int __cxa_atexit(void (*)(void*), void*, void*);
void Unk_177d9b0(void*);
extern Unk_27fc620_Data Unk_27fc620;
extern Unk_246a9e8 Unk_27fc610;
extern "C" void* __dso_handle __attribute__((visibility("hidden")));

// 0x7101783a50
void Unk_1783a50() {
    if (Unk_27fc620.field_0 & 1) {
        return;
    }
    new (&Unk_27fc610) Unk_246a9e8();
    new (&Unk_27fc610) Unk_246ab98;
    __cxa_atexit(reinterpret_cast<void (*)(void*)>(&Unk_177d9b0), &Unk_27fc610, &__dso_handle);
    *reinterpret_cast<u64*>(&Unk_27fc620) = 1;
}
