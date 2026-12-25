#pragma once
// The views' nodes under one, searched for the first that answers a test (0x7100eb19e0).
// Placeholder names: rename once the classes are known.
#include "contents/common/cast.h"
#include "gflib3/Unk_239a418.h"

using Unk_HandleRef = Unk_239a418_Ref<Unk_239a418_Handle>;

// A type-erased test of a node, 0x80 bytes (as Unk_add740_Callable).
class Unk_eb19e0_Test {
public:
    using Invoke = bool (*)(const void* storage, const Unk_HandleRef& node);
    using Dispose = void (*)(void* storage);
    using Copy = void (*)(const void* from, void* to);

    struct Ops {
        Invoke field_0;
        Dispose field_8;
        Copy field_10;
        Copy field_18;
    };

    Unk_eb19e0_Test() = default;
    // Lets go of what it holds, then holds a test that captures nothing.
    template <class A, class B, class C, class D>
    void Unk_Take(A invoke, B dispose, C copy, D move) {
        Unk_Drop();
        field_0.field_0 = reinterpret_cast<Invoke>(invoke);
        field_0.field_8 = reinterpret_cast<Dispose>(dispose);
        field_0.field_10 = reinterpret_cast<Copy>(copy);
        field_0.field_18 = reinterpret_cast<Copy>(move);
    }
    Unk_eb19e0_Test(const Unk_eb19e0_Test& other) {
        if (other.field_0.field_10) {
            other.field_0.field_10(other.field_20, field_20);
            field_0 = other.field_0;
        }
    }
    ~Unk_eb19e0_Test() { Unk_Drop(); }

    bool operator()(const Unk_HandleRef& node) const { return field_0.field_0(field_20, node); }

    Ops field_0 = {};
    alignas(16) u8 field_20[0x60];

private:
    // Lets go of what it holds.
    void Unk_Drop() {
        if (Dispose dispose = field_0.field_8) {
            field_0.field_18 = nullptr;
            field_0.field_10 = nullptr;
            field_0.field_8 = nullptr;
            field_0.field_0 = nullptr;
            dispose(field_20);
        }
    }
};
static_assert(sizeof(Unk_eb19e0_Test) == 0x80, "Unk_eb19e0_Test");

// What holds the nodes.
class Unk_eb19e0_Nodes : public Unk_239a418 {
public:
    Unk_HandleRef Unk_eb19e0(Unk_eb19e0_Test test);

    u8 _60[0x148 - 0x60];
    Unk_239a418* field_148;
};
PKMN_OFFSET_ASSERT(Unk_eb19e0_Nodes, field_148, 0x148);

// The type of the object a handle refers to (its getter is 0x71012a25b0).
class Unk_23f5ec8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};

struct Unk_24ba5a8_Data {
    u8 _0[0x80];
    Unk_eb19e0_Nodes* field_80;
    Unk_239a418_Ref<Unk_239a418> field_88;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data, field_80, 0x80);
extern Unk_24ba5a8_Data* Unk_24ba5a8;

// The node a handle refers to, as a T: null when it isn't one.
template <class T>
inline T* Unk_NodeAs(const Unk_HandleRef& handle) {
    Unk_239a498* object =
        handle.m_ptr == nullptr ? nullptr : reinterpret_cast<Unk_239a498*>(handle.m_ptr->field_60);
    Unk_23f5ec8* node = Unk_DynamicCast<Unk_23f5ec8>(object);
    return Unk_61a530<T>(&static_cast<Unk_239a498&>(*node)) ? static_cast<T*>(node) : nullptr;
}

// A kind of node, and the one that several of the views' share.
class Unk_23f2df0 : public Unk_23f5ec8 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5ec8::Unk_GetType());
        return &type;
    }
};
class Unk_23f3840 : public Unk_23f2df0 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f2df0::Unk_GetType());
        return &type;
    }
};
