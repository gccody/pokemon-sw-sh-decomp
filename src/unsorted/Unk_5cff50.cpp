// Scope: common
//
// The string table's functions (src/gflib3/Unk_5cf9c0.h): the string of a C
// string, the table's own when it has one for its hash, made and kept
// otherwise; and taking a string out when it's destroyed. Placeholder names:
// rename once the classes are known.
#include <new>

#include <types.h>

#include "gflib3/Unk_5cf9c0.h"

// A reference to a string object (src/unsorted/Unk_5e7640.h).
class Unk_5e7640_String {
public:
    explicit Unk_5e7640_String(Unk_2399470* ptr) : m_ptr(ptr) {
        if (m_ptr)
            static_cast<Unk_239a4f8*>(m_ptr)->vf3();
    }
    Unk_5e7640_String(Unk_5e7640_String&& other) : m_ptr(other.Release()) {}
    ~Unk_5e7640_String() {
        if (m_ptr) {
            static_cast<Unk_239a4f8*>(m_ptr)->vf4();
            m_ptr = nullptr;
        }
    }

    Unk_2399470* Release() {
        Unk_2399470* p = m_ptr;
        m_ptr = nullptr;
        return p;
    }

    Unk_5e7640_String& operator=(Unk_5e7640_String&& other) {
        if (m_ptr) {
            static_cast<Unk_239a4f8*>(m_ptr)->vf4();
            m_ptr = nullptr;
        }
        m_ptr = other.Release();
        return *this;
    }

    Unk_2399470* m_ptr;
};

// 0x71005cff50
Unk_5e7640_String Unk_5cff50(Unk_236d838* self, const char* str) {
    self->field_50.Lock();
    u64 hash = Unk_5cfaf0_Name::Hash(str);
    Unk_5e7640_String result(self->field_68[hash].field_0);
    if (result.m_ptr == nullptr) {
        Unk_239a418_Allocator* allocator = self->field_8;
        Unk_2399408* object;
        {
            Unk_2771620_Scope scope(allocator);
            void* p = allocator->vf2(sizeof(Unk_2399408), alignof(Unk_2399408));
            if (p == nullptr)
                allocator->vf23();
            object = ::new (p) Unk_2399408(str);
            object->field_8 = allocator;
            object->field_10 = reinterpret_cast<u64>(object);
            object->field_18 = sizeof(Unk_2399408);
            object->field_20 = alignof(Unk_2399408);
        }
        result = Unk_5e7640_String(object);
        self->field_68[hash].field_0 = object;
    }
    self->field_50.Unlock();
    return result;
}

// 0x71005d03d0
void Unk_5d03d0(Unk_236d838* self, Unk_2399408* str) {
    self->field_50.Lock();
    auto it = self->field_68.find(str->field_58);
    if (it->second.field_0 == str)
        self->field_68.erase(it);
    self->field_50.Unlock();
}
