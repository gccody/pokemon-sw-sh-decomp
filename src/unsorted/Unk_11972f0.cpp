// Scope: common
#include <types.h>
struct Unk_11364d0_Self;
struct Unk_11364d0_Vector;
struct Unk_241b640;
struct Unk_241c218_Callable {
    struct Unk_Header {
        u64 field_0;
        void (*field_8)(void*);
        void (*field_10)(const void*, void*);
        u64 field_18;
    };
    Unk_241c218_Callable() : header() {}
    Unk_241c218_Callable(const Unk_241c218_Callable& other) : header() { Unk_Take(other); }
    ~Unk_241c218_Callable() { Unk_Reset(); }
    void Unk_Reset() {
        if (void (*dispose)(void*) = header.field_8) {
            header = {};
            dispose(storage);
        }
    }
    void Unk_Take(const Unk_241c218_Callable& other) {
        if (other.header.field_10 != nullptr) {
            other.header.field_10(other.storage, storage);
            header = other.header;
        }
    }
    Unk_Header header;
    alignas(16) u8 storage[0x60];
};
struct Unk_1162eb0_Result {
    u64 _0[0xa];
    u8 field_50[0x8];
};
Unk_1162eb0_Result* Unk_1162eb0(Unk_241b640*);
bool Unk_bf0730(u64);
void Unk_1136ce0(Unk_11364d0_Self*, const Unk_11364d0_Vector&, Unk_241c218_Callable);
// 0x71011972f0
void Unk_11972f0(void* a0, void* a1, void* a2) {
    Unk_1162eb0_Result* r = Unk_1162eb0(static_cast<Unk_241b640*>(a0));
    if (!Unk_bf0730(reinterpret_cast<u64>(r->field_50))) {
        r = nullptr;
    }
    Unk_1136ce0(reinterpret_cast<Unk_11364d0_Self*>(r), *static_cast<const Unk_11364d0_Vector*>(a1),
                *static_cast<Unk_241c218_Callable*>(a2));
}
