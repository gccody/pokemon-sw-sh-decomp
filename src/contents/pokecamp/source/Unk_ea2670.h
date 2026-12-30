#pragma once
// What the camp's functions are handed to be called: a table of functions and the storage of what
// they capture (src/unsorted/Unk_ea2670.cpp has the vector of them). The functions are other rows,
// so a callable is made from the captures and a table that names them (Unk_TableOf). Placeholder
// names: rename once the class is known.
#include <new>
#include <type_traits>
#include <utility>

#include <types.h>

class alignas(16) Unk_ea2670 {
public:
    struct Table {
        void (*field_0)(void* storage);
        void (*field_8)(void* storage);
        void (*field_10)(const void* from, void* to);
        void (*field_18)(void* from, void* to);
    };

    Unk_ea2670() : field_0{} {}
    // Takes what's captured, called and managed through the table.
    template <class T>
    Unk_ea2670(T&& captures, const Table& table) {
        ::new (static_cast<void*>(field_20))
            typename std::decay<T>::type(std::forward<T>(captures));
        field_0 = table;
    }
    // The same, for one that captures nothing.
    explicit Unk_ea2670(const Table& table) : field_0(table) {}
    Unk_ea2670(Unk_ea2670&& other) noexcept : field_0{} {
        if (other.field_0.field_18 != nullptr) {
            other.field_0.field_18(other.field_20, field_20);
            field_0 = other.field_0;
            other.Unk_Reset();
        }
    }
    ~Unk_ea2670() { Unk_Reset(); }

    Unk_ea2670& operator=(const Unk_ea2670& other) {
        Unk_Reset();
        if (other.field_0.field_10 != nullptr) {
            other.field_0.field_10(other.field_20, field_20);
            field_0 = other.field_0;
        }
        return *this;
    }

    // Holds another callable: what's captured, called and managed through the table.
    template <class T>
    void Unk_Set(T&& captures, const Table& table) {
        Unk_Reset();
        ::new (static_cast<void*>(field_20))
            typename std::decay<T>::type(std::forward<T>(captures));
        field_0.field_0 = table.field_0;
        field_0.field_8 = table.field_8;
        field_0.field_10 = table.field_10;
        field_0.field_18 = table.field_18;
    }

    // The same, for one that captures nothing.
    void Unk_Set(const Table& table) {
        Unk_Reset();
        field_0.field_0 = table.field_0;
        field_0.field_8 = table.field_8;
        field_0.field_10 = table.field_10;
        field_0.field_18 = table.field_18;
    }

    // Destroys the callable, if there's one.
    void Unk_Reset() {
        if (void (*destroy)(void*) = field_0.field_8) {
            field_0.field_18 = nullptr;
            field_0.field_10 = nullptr;
            field_0.field_8 = nullptr;
            field_0.field_0 = nullptr;
            destroy(field_20);
        }
    }

    Table field_0;
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_ea2670, field_20, 0x20);
PKMN_SIZE_ASSERT(Unk_ea2670, 0x80);

// A table from functions as they are declared.
template <class Invoke, class Destroy, class Copy, class Move>
inline Unk_ea2670::Table Unk_TableOf(Invoke* invoke, Destroy* destroy, Copy* copy, Move* move) {
    return {reinterpret_cast<void (*)(void*)>(invoke), reinterpret_cast<void (*)(void*)>(destroy),
            reinterpret_cast<void (*)(const void*, void*)>(copy),
            reinterpret_cast<void (*)(void*, void*)>(move)};
}

// The same callable, made from a function object: its functions are instances for the object's
// type, so a lambda's belong to its file.
template <class Signature>
class Unk_ea2670_Function;

template <class R, class... Args>
class alignas(16) Unk_ea2670_Function<R(Args...)> {
public:
    Unk_ea2670_Function() : field_0(), field_8(), field_10(), field_18() {}
    ~Unk_ea2670_Function() { Unk_Reset(); }

    template <class F>
    Unk_ea2670_Function& operator=(const F& function) {
        Unk_Reset();
        ::new (static_cast<void*>(field_20)) F(function);
        field_0 = &DoInvoke<F>;
        field_8 = &DoDestroy<F>;
        field_10 = &DoCopy<F>;
        field_18 = &DoMove<F>;
        return *this;
    }
    R operator()(Args... args) { return field_0(field_20, static_cast<Args&&>(args)...); }

    void Unk_Reset() {
        if (void (*destroy)(void*) = field_8) {
            field_18 = nullptr;
            field_10 = nullptr;
            field_8 = nullptr;
            field_0 = nullptr;
            destroy(field_20);
        }
    }

private:
    template <class F>
    static R DoInvoke(void* storage, Args&&... args) {
        return (*static_cast<F*>(storage))(static_cast<Args&&>(args)...);
    }
    template <class F>
    static void DoDestroy(void* storage) {
        static_cast<F*>(storage)->~F();
    }
    template <class F>
    static void DoCopy(const void* from, void* to) {
        ::new (to) F(*static_cast<const F*>(from));
    }
    template <class F>
    static void DoMove(void* from, void* to) {
        ::new (to) F(static_cast<F&&>(*static_cast<F*>(from)));
    }

    R (*field_0)(void* storage, Args&&... args);
    void (*field_8)(void* storage);
    void (*field_10)(const void* from, void* to);
    void (*field_18)(void* from, void* to);
    u8 field_20[0x60];
};
PKMN_SIZE_ASSERT(Unk_ea2670_Function<void()>, 0x80);
