#pragma once
// Unk_23a1db8 (vtable 0x71023a1dc8, 0x1a0 bytes): a class on Unk_239b398
// (src/unsorted/Unk_5faec0.h), the shader file loader, like Unk_239b2b0. Its
// slot 9 makes the object the file is loaded into, an Unk_23a1d48 (vtable
// 0x71023a1d58, 0x88 bytes, on Unk_239b460), and keeps it (+0x198). Its slot 7
// loads the file, then registers the object with a pool (what Unk_24ba320
// points to hands it to 0x7100691ad0) and keeps the index it got (+0x80 of
// the object). The object keeps a reference to the pool (+0x78) and gives its
// index back when it goes (0x7100694bd0). Placeholder names: rename once the
// classes are known.
#include <utility>

#include <types.h>

#include "gflib3/Unk_239a360.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_5faec0.h"

// The pool the object registers with: kept by reference, the reference
// added and dropped through the interface at +0x48. On Unk_239a4c0, not
// Unk_239a418: 0x7100694bd0 hands the address of its +0x58 to the device,
// where Unk_239a418 keeps its handle.
class Unk_694bd0_Self : public Unk_239a4c0 {};

// A reference to it (Unk_239a4c0_Ref's shape, with a null one to start
// from): adds one through the +0x48 interface (vf3), drops it (vf4). Passed
// by value, it's moved, not copied (0x7100692930).
template <class T>
class Unk_6925c0_Ref {
public:
    Unk_6925c0_Ref() : m_ptr(nullptr) {}
    Unk_6925c0_Ref(const Unk_6925c0_Ref& other) : m_ptr(other.m_ptr) {
        if (m_ptr)
            static_cast<Unk_239a4f8*>(m_ptr)->vf3();
    }
    Unk_6925c0_Ref(Unk_6925c0_Ref&& other) : m_ptr(other.Release()) {}
    ~Unk_6925c0_Ref() {
        if (m_ptr) {
            static_cast<Unk_239a4f8*>(m_ptr)->vf4();
            m_ptr = nullptr;
        }
    }

    // Takes over the other's reference, letting go of its own first.
    Unk_6925c0_Ref& operator=(Unk_6925c0_Ref&& other) {
        if (m_ptr) {
            static_cast<Unk_239a4f8*>(m_ptr)->vf4();
            m_ptr = nullptr;
        }
        m_ptr = other.Release();
        return *this;
    }

    T* Release() {
        T* p = m_ptr;
        m_ptr = nullptr;
        return p;
    }

    T* m_ptr;
};

using Unk_694bd0_Ref = Unk_6925c0_Ref<Unk_694bd0_Self>;

// 0x7100694bd0: gives index `index` back to the pool.
void Unk_694bd0(Unk_694bd0_Self* self, s32 index);

// The object the file is loaded into: the pool it's registered with and its
// index there.
class Unk_23a1d48 : public Unk_239b460 {
public:
    ~Unk_23a1d48() override {
        if (field_78.m_ptr != nullptr)
            Unk_694bd0(field_78.m_ptr, field_80);
    }

    // The loader's slot 7 and 0x7100692930 set these: through the object,
    // which the original loads before it evaluates the value.
    void Unk_SetPool(Unk_694bd0_Ref pool) { field_78 = std::move(pool); }
    void Unk_SetIndex(s32 index) { field_80 = index; }

    Unk_694bd0_Ref field_78;
    s32 field_80 = -1;
};
PKMN_SIZE_ASSERT(Unk_23a1d48, 0x88);
PKMN_OFFSET_ASSERT(Unk_23a1d48, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23a1d48, field_80, 0x80);

using Unk_23a1d48_Ref = Unk_5faec0_Ref<Unk_23a1d48>;

// Its slot 8 is Unk_239b398's.
// claims Unk_23a1db8
class Unk_23a1db8 : public Unk_239b398 {
public:
    Unk_23a1db8(const Unk_5e5840_Key& key, Unk_239a418_Allocator* allocator);

    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239b398::Unk_GetType());
        return &type;
    }

    ~Unk_23a1db8() override {}
    const Unk_239a418_Type* vf_type() override;
    nn::Result vf7() override;
    Unk_239b460_Ref vf9() override;

    // Hands the object the pool it's registered with.
    void Unk_692930(Unk_694bd0_Ref pool);

    Unk_23a1d48_Ref field_198;

private:
    // What Unk_239b398's slot 7 does: the original's slot 7 inlines it (the
    // result is widened before the call after it).
    nn::Result Unk_LoadFile();
    Unk_239a360_Self* Task() { return reinterpret_cast<Unk_239a360_Self*>(this); }
};
PKMN_SIZE_ASSERT(Unk_23a1db8, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_23a1db8, field_198, 0x198);
