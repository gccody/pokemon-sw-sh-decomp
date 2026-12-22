// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23cfd38 {
    ~Unk_23cfd38();
    void vf2();
};
struct Unk_23d1d38 {
    void vf_type();
};
void Unk_b84f60(void*);
void Unk_b854f0(void*);

// 0x7100b843a0
void Unk_b843a0(void* a0) {
    static_cast<Unk_23cfd38*>(a0)->~Unk_23cfd38();
}

// 0x7100b843e0
void Unk_b843e0(void* a0) {
    static_cast<Unk_23cfd38*>(a0)->Unk_23cfd38::vf2();
}

// 0x7100b85090
void Unk_b85090(u64 a0) {
    Unk_b84f60(reinterpret_cast<void*>(a0 - 0x48));
}

// 0x7100b850a0
void Unk_b850a0(u64 a0) {
    Unk_b84f60(reinterpret_cast<void*>(a0 - 0x50));
}

// 0x7100b850b0
void Unk_b850b0(void* a0) {
    Unk_b84f60(a0);
}

// 0x7100b850c0
void Unk_b850c0(u64 a0) {
    Unk_b84f60(reinterpret_cast<void*>(a0 - 0x48));
}

// 0x7100b850d0
void Unk_b850d0(u64 a0) {
    Unk_b84f60(reinterpret_cast<void*>(a0 - 0x50));
}

// 0x7100b85680
void Unk_b85680(u64 a0) {
    Unk_b854f0(reinterpret_cast<void*>(a0 - 0x48));
}

// 0x7100b85690
void Unk_b85690(u64 a0) {
    Unk_b854f0(reinterpret_cast<void*>(a0 - 0x50));
}

// 0x7100b856a0
void Unk_b856a0(void* a0) {
    Unk_b854f0(a0);
}

// 0x7100b856b0
void Unk_b856b0(u64 a0) {
    Unk_b854f0(reinterpret_cast<void*>(a0 - 0x48));
}

// 0x7100b856c0
void Unk_b856c0(u64 a0) {
    Unk_b854f0(reinterpret_cast<void*>(a0 - 0x50));
}

// 0x7100b85e40
void Unk_b85e40() {
    __builtin_trap();
}

// 0x7100b85fc0
void Unk_b85fc0() {
    __builtin_trap();
}

// 0x7100b861b0
void Unk_b861b0() {
    __builtin_trap();
}

// 0x7100b86910
void Unk_b86910(u64 a0) {
    reinterpret_cast<Unk_23d1d38*>(a0 - 0x48)->vf_type();
}

// 0x7100b86920
void Unk_b86920(u64 a0) {
    reinterpret_cast<Unk_23d1d38*>(a0 - 0x50)->vf_type();
}
