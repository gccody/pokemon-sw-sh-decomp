#pragma once
// What gflnet3's p2p channels send and receive their messages with: a
// protobuf message allocated from a gflib3 heap, accessed with that heap
// current, and a type-erased callable. Every data holder's channel uses them
// (gflnet3's sync, block and framework channels, and the game's in
// net_contents, battle_logic, btl_spot, pokecamp ...). Placeholder names:
// rename once the classes are known.
#include <memory>
#include <new>
#include <utility>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_65da00.h"
#include "unsorted/Unk_23f4660.h"
#include "unsorted/Unk_2771620.h"

// A message of type T and the heap it was made from (0x28 bytes). The
// message is accessed, and destroyed, with that heap current.
template <class T>
class Unk_6b8ad0_Message {
public:
    // The message with its heap current while the access lives.
    class Access {
    public:
        Access(T* ptr, Unk_239a418_Allocator* heap) : m_ptr(ptr), m_scope(heap, false, true) {}
        T* operator->() const { return m_ptr; }

    private:
        T* m_ptr;
        Unk_65da00_Scope m_scope;
    };

    explicit Unk_6b8ad0_Message(Unk_239a418_Allocator* heap) : m_heap(heap), m_ptr(Make(heap)) {}
    static std::unique_ptr<T, Unk_23f4660_Deleter> Make(Unk_239a418_Allocator* heap) {
        void* p = heap->vf2(sizeof(T), alignof(T));
        Unk_2771620_Scope scope(heap);
        return std::unique_ptr<T, Unk_23f4660_Deleter>(
            ::new (p) T(), Unk_23f4660_Deleter{heap, sizeof(T), alignof(T)});
    }
    Unk_6b8ad0_Message(Unk_6b8ad0_Message&& other) = default;
    ~Unk_6b8ad0_Message() {
        Unk_65da00_Scope scope(m_heap, false, true);
        m_ptr.reset();
    }

    Access operator->() const { return Access(m_ptr.get(), m_heap); }
    // The message itself, without the heap.
    T* get() const { return m_ptr.get(); }

    Unk_239a418_Allocator* m_heap;
    std::unique_ptr<T, Unk_23f4660_Deleter> m_ptr;
};

// A serialized message: bytes from a heap, freed with their size.
using Unk_6b8c00_Buffer = std::unique_ptr<u8[], Unk_23f4660_Deleter>;

// A type-erased callable, 0x80 bytes: an invoker (+0x0) that takes the
// storage (+0x20) and references to the arguments, and a manager (+0x8) like
// Unk_23d4470_Callable's (src/unsorted/Unk_23d4470.h), probably the same
// class. Callers test it before they call it.
template <class Signature>
class Unk_6b89b0_Callable;

template <class R, class... Args>
class Unk_6b89b0_Callable<R(Args...)> {
public:
    // What it calls, each with the storage: what runs the functor, and what
    // disposes of it, copies it and moves it to another storage.
    struct Table {
        R (*field_0)(void* storage, Args&&... args);
        void (*field_8)(void* storage);
        void (*field_10)(void* storage, void* to);
        void (*field_18)(void* storage, void* to);
    };

    Unk_6b89b0_Callable() : field_0() {}
    // Holds a functor.
    template <class F>
    Unk_6b89b0_Callable(const F& functor) {
        ::new (static_cast<void*>(field_20)) F(functor);
        field_0.field_0 = &Invoke<F>;
        field_0.field_8 = &Destroy<F>;
        field_0.field_10 = &Copy<F>;
        field_0.field_18 = &Move<F>;
    }
    // Moving one leaves the other empty.
    Unk_6b89b0_Callable(Unk_6b89b0_Callable&& other) : field_0() { Take(other); }
    Unk_6b89b0_Callable& operator=(Unk_6b89b0_Callable&& other) {
        Reset();
        Take(other);
        return *this;
    }
    Unk_6b89b0_Callable& operator=(const Unk_6b89b0_Callable& other) {
        Reset();
        if (other.field_0.field_10) {
            other.field_0.field_10(const_cast<u8*>(other.field_20), field_20);
            field_0 = other.field_0;
        }
        return *this;
    }
    // Unk_23a3578's inline destructor (0x71006b7de0) has it inline.
    ~Unk_6b89b0_Callable() { Reset(); }

    // The functor is disposed of once the four words are cleared.
    void Reset() {
        if (void (*manager)(void*) = field_0.field_8) {
            field_0 = Table();
            manager(field_20);
        }
    }

    explicit operator bool() const { return field_0.field_0 != nullptr; }
    R operator()(Args... args) { return field_0.field_0(field_20, std::forward<Args>(args)...); }

    template <class F>
    static R Invoke(void* storage, Args&&... args) {
        return (*static_cast<F*>(storage))(std::forward<Args>(args)...);
    }
    template <class F>
    static void Destroy(void* storage) {
        static_cast<F*>(storage)->~F();
    }
    template <class F>
    static void Copy(void* storage, void* to) {
        ::new (to) F(*static_cast<const F*>(storage));
    }
    template <class F>
    static void Move(void* storage, void* to) {
        ::new (to) F(std::move(*static_cast<F*>(storage)));
    }

    Table field_0;
    alignas(16) u8 field_20[0x60];

private:
    void Take(Unk_6b89b0_Callable& other) {
        if (other.field_0.field_18) {
            other.field_0.field_18(other.field_20, field_20);
            field_0 = other.field_0;
            other.Reset();
        }
    }
};
