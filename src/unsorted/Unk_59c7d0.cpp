// Scope: common
#include <types.h>
#include <vector>
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_d0c0.h"

template <u32 N>
struct Unk_CallableSet {
    struct Header {
        Header() : field_0(nullptr), field_8(nullptr), field_10(nullptr), field_18(nullptr) {}
        void (*field_0)(void*);
        void (*field_8)(void*);
        void (*field_10)(const void*, void*);
        void (*field_18)(void*, void*);
    };
    Unk_CallableSet() : header() {}
    Unk_CallableSet(Unk_CallableSet&& other) : header() {
        if (other.header.field_18 != nullptr) {
            other.header.field_18(other.storage, storage);
            header = other.header;
            other.Clear();
        }
    }
    Unk_CallableSet(const Unk_CallableSet& other) : header() {
        if (other.header.field_10 != nullptr) {
            other.header.field_10(other.storage, storage);
            header = other.header;
        }
    }
    ~Unk_CallableSet() { Clear(); }
    void Clear() {
        if (void (*manager)(void*) = header.field_8) {
            header = Header();
            manager(storage);
        }
    }
    Header header;
    alignas(16) u8 storage[N];
};
struct Unk_Named : Unk_5cfaf0_Name {
    Unk_Named() : Unk_5cfaf0_Name("") {}
};
struct Unk_NamedMoved : Unk_Named {
    Unk_NamedMoved() {}
    Unk_NamedMoved(const Unk_NamedMoved& other) : Unk_Named(other) {}
    Unk_NamedMoved(Unk_NamedMoved&& other) {
        field_0 = other.field_0;
        field_8 = other.field_8;
        field_10 = other.field_10;
        field_18 = other.field_18;
        other.field_18 = nullptr;
    }
};
struct Unk_59c7d0_T {
    Unk_Named f0;
    Unk_CallableSet<0x60> f1;
    Unk_CallableSet<0x60> f2;
};

// 0x710059c7d0
template void std::vector<Unk_59c7d0_T, Unk_2771620_Allocator<Unk_59c7d0_T>>::__push_back_slow_path<
    const Unk_59c7d0_T&>(const Unk_59c7d0_T&);
