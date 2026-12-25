// Scope: common
// A table of type-erased callables (as src/gflnet3/src/p2p/Unk_6b8ad0.h's
// Unk_6b89b0_Callable) moving to new storage with a new one moved in at a
// place (src/gflib3/Unk_5ca410.h). Placeholder names.
#include "gflib3/Unk_5ca410.h"

// What a callable calls, each with the storage (+0x20): what runs it, what
// disposes of it, what copies it and what moves it to another storage.
struct Unk_6bbda0_Table {
    void (*field_0)(void*);
    void (*field_8)(void*);
    void (*field_10)(const void*, void*);
    void (*field_18)(void*, void*);
};
// A callable, 0x80 bytes. Moving one leaves the other empty.
class Unk_6bbda0_Callable {
public:
    Unk_6bbda0_Callable(Unk_6bbda0_Callable&& other) : field_0() {
        if (other.field_0.field_18) {
            other.field_0.field_18(other.field_20, field_20);
            field_0 = other.field_0;
            other.Reset();
        }
    }
    ~Unk_6bbda0_Callable() { Reset(); }

    void Reset() {
        if (void (*manager)(void*) = field_0.field_8) {
            field_0 = Unk_6bbda0_Table();
            manager(field_20);
        }
    }

    Unk_6bbda0_Table field_0;
    alignas(16) u8 field_20[0x60];
};
static_assert(sizeof(Unk_6bbda0_Callable) == 0x80, "Unk_6bbda0_Callable");
// 0x71006bbda0
void Unk_6bbda0(void* a0, void* a1, u64 a2, void* a3, u64 a4, void* a5) {
    static_cast<Unk_5ca410_Array<Unk_6bbda0_Callable>*>(a0)->Unk_Insert(
        static_cast<Unk_6bbda0_Callable*>(a1), a2, static_cast<Unk_6bbda0_Callable*>(a3), a4,
        Unk_5ca410_Value<Unk_6bbda0_Callable, Unk_6bbda0_Callable>{
            std::move(*static_cast<Unk_6bbda0_Callable*>(a5))});
}
