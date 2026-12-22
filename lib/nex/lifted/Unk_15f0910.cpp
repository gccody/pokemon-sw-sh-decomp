// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { namespace nex { struct String; } }
struct Unk_15f0910_Self {
    u64 _0[0x3];
    u8 field_18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15f0910_Self, field_18, 0x18);
struct Unk_16179f0_Self {
    u64 _0[0x2];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16179f0_Self, field_10, 0x10);
struct Unk_1617d60_Self {
    u64 _0[0x2];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1617d60_Self, field_10, 0x10);
struct Unk_1617d70_Self {
    u64 _0[0x2];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1617d70_Self, field_10, 0x10);
struct Unk_1617d80_Self {
    u64 _0[0x2];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1617d80_Self, field_10, 0x10);
struct Unk_1617da0_Self {
    u64 _0[0x2];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1617da0_Self, field_10, 0x10);
struct Unk_1618110_Self {
    u8 _0[0xa];
    u16 field_a;
};
PKMN_OFFSET_ASSERT(Unk_1618110_Self, field_a, 0xa);
struct Unk_1618500_Self {
    u32 _0[0x3];
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_1618500_Self, field_c, 0xc);
struct nn::nex::String {
    void operator=(const nn::nex::String&);
};
struct Unk_1622060_Self {
    u64 _0[0x2];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1622060_Self, field_10, 0x10);
void Unk_15d6e10(void*, void*);
void Unk_1606420(void*, u64, u32, u64, u32, u64, void*);
void Unk_15b6e10(void*);
void Unk_1619a10(void*, void*, u32);
void Unk_161e5f0(void*, void*, void*);
void Unk_162a440(void*);
void Unk_162a240(void*, void*, u64, void*);
void Unk_162a550(void*);
void Unk_162a5a0(void*);
void Unk_162a4f0(void*);
namespace nn { namespace socket { void InetNtohs(u16); }}
namespace nn { namespace socket { void InetNtohl(u32); }}

// 0x71015f0910
void Unk_15f0910(void* a0, void* a1) {
    Unk_15f0910_Self* self = static_cast<Unk_15f0910_Self*>(a0);
    Unk_15d6e10(self->field_18, a1);
}

// 0x71016069f0
void Unk_16069f0(void* a0, u64 a1, u32 a2, u64 a3, u32 a4, u64 a5, u64, void* a7) {
    Unk_1606420(a0, a1, a2, a3, a4, a5, a7);
}

// 0x7101607c60
void Unk_1607c60() {

}

// 0x71016092b0
void Unk_16092b0() {

}

// 0x7101609f60
void Unk_1609f60() {

}

// 0x7101609f70
void Unk_1609f70(void* a0) {
    Unk_15b6e10(a0);
}

// 0x710160cf80
void Unk_160cf80() {

}

// 0x710160e4c0
void Unk_160e4c0(void* a0, void* a1, bool a2) {
    Unk_1619a10(a0, a1, a2 & 1);
}

// 0x710160f680
void Unk_160f680(void* a0, void* a1, void* a2) {
    Unk_161e5f0(a0, a1, a2);
}

// 0x7101610650
void Unk_1610650(void* a0) {
    Unk_15b6e10(a0);
}

// 0x7101610950
void Unk_1610950(void* a0) {
    Unk_15b6e10(a0);
}

// 0x7101610960
void Unk_1610960(void* a0) {
    Unk_15b6e10(a0);
}

// 0x7101612510
void Unk_1612510() {

}

// 0x7101612520
void Unk_1612520(void* a0) {
    Unk_15b6e10(a0);
}

// 0x7101612550
void Unk_1612550(void* a0) {
    Unk_15b6e10(a0);
}

// 0x7101614430
void Unk_1614430(void* a0) {
    Unk_15b6e10(a0);
}

// 0x7101615a00
void Unk_1615a00(void* a0) {
    Unk_15b6e10(a0);
}

// 0x7101615a10
void Unk_1615a10(void* a0) {
    Unk_15b6e10(a0);
}

// 0x7101615a20
void Unk_1615a20(void* a0) {
    Unk_15b6e10(a0);
}

// 0x7101615a30
void Unk_1615a30(void* a0) {
    Unk_15b6e10(a0);
}

// 0x7101615a40
void Unk_1615a40(void* a0) {
    Unk_15b6e10(a0);
}

// 0x7101616850
void Unk_1616850(void* a0) {
    Unk_15b6e10(a0);
}

// 0x7101616860
void Unk_1616860(void* a0) {
    Unk_15b6e10(a0);
}

// 0x71016179b0
bool Unk_16179b0() {
    return true;
}

// 0x71016179f0
void Unk_16179f0(void* a0) {
    Unk_16179f0_Self* self = static_cast<Unk_16179f0_Self*>(a0);
    Unk_162a440(self->field_10);
}

// 0x7101617d60
void Unk_1617d60(void* a0, void* a1, u64 a2, void* a3) {
    Unk_1617d60_Self* self = static_cast<Unk_1617d60_Self*>(a0);
    Unk_162a240(self->field_10, a1, a2, a3);
}

// 0x7101617d70
void Unk_1617d70(void* a0) {
    Unk_1617d70_Self* self = static_cast<Unk_1617d70_Self*>(a0);
    Unk_162a550(self->field_10);
}

// 0x7101617d80
void Unk_1617d80(void* a0) {
    Unk_1617d80_Self* self = static_cast<Unk_1617d80_Self*>(a0);
    Unk_162a5a0(self->field_10);
}

// 0x7101617da0
void Unk_1617da0(void* a0) {
    Unk_1617da0_Self* self = static_cast<Unk_1617da0_Self*>(a0);
    Unk_162a4f0(self->field_10);
}

// 0x7101618110
void Unk_1618110(void* a0) {
    Unk_1618110_Self* self = static_cast<Unk_1618110_Self*>(a0);
    nn::socket::InetNtohs(self->field_a);
}

// 0x7101618500
void Unk_1618500(void* a0) {
    Unk_1618500_Self* self = static_cast<Unk_1618500_Self*>(a0);
    nn::socket::InetNtohl(self->field_c);
}

// 0x7101621f60
void Unk_1621f60(void* a0) {
    Unk_15b6e10(a0);
}

// 0x7101622060
void Unk_1622060(void* a0, void* a1) {
    Unk_1622060_Self* self = static_cast<Unk_1622060_Self*>(a0);
    *reinterpret_cast<nn::nex::String*>(self->field_10) = *static_cast<nn::nex::String*>(a1);
}

// 0x71016224d0
void Unk_16224d0() {

}

// 0x71016224e0
void Unk_16224e0() {
    __builtin_trap();
}

// 0x7101622ba0
void Unk_1622ba0() {

}

// 0x7101622bb0
void Unk_1622bb0(void* a0) {
    Unk_15b6e10(a0);
}

// 0x7101622bd0
void Unk_1622bd0() {

}

// 0x7101622be0
void Unk_1622be0(void* a0) {
    Unk_15b6e10(a0);
}

// 0x7101624b10
void Unk_1624b10() {

}

// 0x7101624b20
void Unk_1624b20(void* a0) {
    Unk_15b6e10(a0);
}

// 0x7101624bb0
void Unk_1624bb0() {

}

// 0x7101624bc0
void Unk_1624bc0(void* a0) {
    Unk_15b6e10(a0);
}

// 0x7101624c10
void Unk_1624c10() {

}

// 0x7101624c20
void Unk_1624c20(void* a0) {
    Unk_15b6e10(a0);
}
