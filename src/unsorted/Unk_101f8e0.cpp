// Scope: common
#include <types.h>
#include <new>
#include <string>

// A value that may be there. It's overwritten as bytes (a store of alignment 1) and made with its
// constructor (alignment 8): clang doesn't merge two stores that differ in that.
template <typename T>
struct Unk_101f8e0_Optional {
    void* Unk_Data() { return field_8; }
    void Unk_Set(T value) {
        if (field_0) {
            __builtin_memcpy(Unk_Data(), &value, sizeof(T));
        } else {
            new (field_8) T(value);
            field_0 = true;
        }
    }
    bool field_0;
    alignas(T) u8 field_8[sizeof(T)];
};
struct Unk_101f8e0_Arg {
    u8 _0[0x18];
    std::string* field_18;
};
struct Unk_101f8e0_Self {
    u8 _0[0x6a0];
    Unk_101f8e0_Optional<u64> field_6a0;
};

// 0x710101f8e0
void Unk_101f8e0(void* a0, void* a1) {
    static_cast<Unk_101f8e0_Self*>(a0)->field_6a0.Unk_Set(
        *reinterpret_cast<const u64*>(static_cast<Unk_101f8e0_Arg*>(a1)->field_18->data()));
}
