#pragma once
// NEX 4.6.8's base classes, reconstructed from the executable: the names are
// the classes' RTTI names (N2nn3nex10RootObjectE ...), the layouts come from
// the code. Functions without evidence for a name keep their placeholders.
#include <types.h>

// The NEX allocator: a 16-byte header before each block holds the function
// that frees it (MemoryManager-style: a custom allocator or malloc/free).
void* Unk_15b6dc0(size_t size);
void Unk_15b6e10(void* p);
// The arrays'.
void* Unk_15bbf10(size_t size);
void Unk_15bbf60(void* p);

namespace nn {
namespace nex {

// N2nn3nex10RootObjectE: the base of NEX's objects. Its D0s free through
// 0x71015b6e10, and `new` of a NEX class allocates through 0x71015b6dc0,
// which doesn't throw: the code checks what it returns for null.
class RootObject {
public:
    static void* operator new(size_t size) noexcept { return Unk_15b6dc0(size); }
    static void* operator new(size_t, void* p) noexcept { return p; }
    static void* operator new[](size_t size) noexcept { return Unk_15bbf10(size); }
    static void operator delete(void* p) { Unk_15b6e10(p); }
    static void operator delete(void*, void*) noexcept {}
    static void operator delete[](void* p) { Unk_15bbf60(p); }
    virtual ~RootObject() {}
};
PKMN_SIZE_ASSERT(RootObject, 0x8);

// NEX's allocator for a class without a vtable (a placeholder: RootObject's
// operator new and delete without its virtual destructor): qReservedQueue,
// SendMultiParameter (lib/nex/socket/Unk_16221b0.cpp) and RefCountedObject
// derive from it. Its placement new is a class's own too: the original checks
// what it returns for null, which it doesn't for the global one. And two of
// its subobjects can't share an address (SendMultiParameter's lock is at 8).
// RootObject's own destructor may well be trivial in the original too:
// RefCountedObject's destructors only match with a base whose destructor is
// (<nn/nex/RefCountedObject.h>).
class Unk_15b6dc0_Object {
public:
    static void* operator new(size_t size) noexcept { return Unk_15b6dc0(size); }
    static void* operator new(size_t, void* p) noexcept { return p; }
    static void* operator new[](size_t size) noexcept { return Unk_15bbf10(size); }
    static void operator delete(void* p) { Unk_15b6e10(p); }
    static void operator delete(void*, void*) noexcept {}
};

}  // namespace nex
}  // namespace nn
