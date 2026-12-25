#pragma once
// Scope: common
// A callable held in place: four functions (call, destroy, copy, move) and
// 16-byte aligned storage (src/unsorted/Unk_59c7d0.cpp, Unk_5d2bc0.cpp).
#include <types.h>

template <u32 N>
struct Unk_59c7d0_Callable {
    struct Header {
        Header() : field_0(nullptr), field_8(nullptr), field_10(nullptr), field_18(nullptr) {}
        bool (*field_0)(void*, void*);
        void (*field_8)(void*);
        void (*field_10)(const void*, void*);
        void (*field_18)(void*, void*);
    };
    Unk_59c7d0_Callable() : header() {}
    Unk_59c7d0_Callable(Unk_59c7d0_Callable&& other) noexcept : header() {
        if (other.header.field_18 != nullptr) {
            other.header.field_18(other.storage, storage);
            header = other.header;
            other.Clear();
        }
    }
    Unk_59c7d0_Callable(const Unk_59c7d0_Callable& other) : header() {
        if (other.header.field_10 != nullptr) {
            other.header.field_10(other.storage, storage);
            header = other.header;
        }
    }
    ~Unk_59c7d0_Callable() { Clear(); }
    Unk_59c7d0_Callable& operator=(Unk_59c7d0_Callable&& other) {
        Clear();
        if (other.header.field_18 != nullptr) {
            other.header.field_18(other.storage, storage);
            header = other.header;
            other.Clear();
        }
        return *this;
    }
    Unk_59c7d0_Callable& operator=(const Unk_59c7d0_Callable& other) {
        Clear();
        if (other.header.field_10 != nullptr) {
            other.header.field_10(other.storage, storage);
            header = other.header;
        }
        return *this;
    }
    bool Call(void* arg) { return header.field_0(storage, arg); }
    void Clear() {
        if (void (*manager)(void*) = header.field_8) {
            header = Header();
            manager(storage);
        }
    }
    Header header;
    alignas(16) u8 storage[N];
};
