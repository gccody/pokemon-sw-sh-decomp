// Scope: common
// The static name "none" and its hash: a guarded static of the function that
// returns it. Its destructor is Unk_611220_call, a free function
// (src/unsorted/leaf/Unk_5f8380.cpp), so the constructor registers it.
// Placeholder names: rename once the class is known.
#include <types.h>

struct Unk_611220;
void Unk_611220_call(Unk_611220* self);
extern "C" int __cxa_atexit(void (*function)(void*), void* object, void* dso);
extern "C" void* __dso_handle __attribute__((visibility("hidden")));

struct Unk_b72950_Name {
    Unk_b72950_Name(u64 hash, const char* chars, u64 length)
        : field_0(hash), field_8(chars), field_10(length), field_18(nullptr) {
        __cxa_atexit(reinterpret_cast<void (*)(void*)>(Unk_611220_call), this, &__dso_handle);
    }

    u64 field_0;
    const char* field_8;
    u64 field_10;
    void* field_18;
};
PKMN_SIZE_ASSERT(Unk_b72950_Name, 0x20);

// 0x7100b72950
const Unk_b72950_Name* Unk_b72950() {
    static Unk_b72950_Name name(0xae652fb65c121b9b, "none", 4);
    return &name;
}
