#pragma once
#include <atomic>
#include <nn/nex/RootObject.h>
#include <nn/nex/SharedPtr.h>

namespace nn {
namespace nex {

// N2nn3nex16RefCountedObjectE: the base of NEX's reference-counted objects: a
// reference count, and whether the object is being deleted.
//
// Its constructor and destructor are inline: the derived classes' constructors
// store its vtable and the count's 1 (a release store) before their own vtable,
// and their destructors (Buffer's 0x71015c8140, Job's, Key's 0x71015ce560 ...)
// end with its vtable store; its own D2 and D0 (0x71015a98f0, 0x71015a9910)
// are the linker's copies from one of those TUs.
//
// Its RTTI's base is N2nn3nex10RootObjectE, but RootObject's destructor must be
// trivial here: with <nn/nex/RootObject.h>'s inline virtual one, clang replaces
// this inline destructor with RootObject's (an alias), and the derived
// classes' destructors lose its vtable store, which the original's keep. Its
// operator new and delete are RootObject's (Unk_15b6dc0_Object's).
class RefCountedObject : public Unk_15b6dc0_Object {
public:
    RefCountedObject() {
        m_count = 1;
        m_deleting = false;
    }
    // A copy is another object, with its own count (the code here only
    // copies the derived classes' values: Key returned by value).
    RefCountedObject(const RefCountedObject&) : RefCountedObject() {}
    virtual ~RefCountedObject() {}

    void AddRef() {
        s32 count = m_count.load();
        while (!m_count.compare_exchange_weak(count, count + 1)) {
        }
    }
    void Release() {
        if (Decrement(m_count) == 0 && !m_deleting) {
            m_deleting = true;
            delete this;
        }
    }

    // (an anonymous union: the empty destructor still stores the vtable)
    union {
        std::atomic<s32> m_count;
    };
    bool m_deleting;
};
PKMN_OFFSET_ASSERT(RefCountedObject, m_deleting, 0xc);
PKMN_SIZE_ASSERT(RefCountedObject, 0x10);

// N2nn3nex7qBufferE: a byte buffer, freed with NEX's allocator.
class qBuffer : public RefCountedObject {
public:
    virtual ~qBuffer();

    bool Unk_IsEmpty() const { return field_20 == field_18; }
    s32 Unk_GetSize() const {
        return Unk_IsEmpty() ? 0 : static_cast<s32>(field_20 - field_18);
    }

    u8* m_data;
    u8* field_18;  // the bytes, up to field_20
    u8* field_20;
    u8 _28[0x10];
};
PKMN_SIZE_ASSERT(qBuffer, 0x38);

}  // namespace nex
}  // namespace nn
