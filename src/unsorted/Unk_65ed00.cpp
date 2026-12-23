// Scope: common
#include <string.h>
#include <types.h>
struct Unk_239f910_Pool;
struct Unk_65ed00_Self {
    u64 field_0;
    u64 field_8;
    u8 field_10[0x20];
    void* field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
    const char* field_60;
    bool field_68;
};
PKMN_OFFSET_ASSERT(Unk_65ed00_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_65ed00_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_65ed00_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_65ed00_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_65ed00_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_65ed00_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_65ed00_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_65ed00_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_65ed00_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_65ed00_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_65ed00_Self, field_68, 0x68);
struct Unk_65ed00_Local48 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_65ed00_Local48, field_10, 0x10);
namespace std {
inline namespace __1 {
void align(u64, u64, void*&, u64&);
}
}  // namespace std
u64 Unk_65e0d0(void*, void*, u64);
Unk_65ed00_Local48 Unk_65eae0(void*, u64, u64);

// 0x710065ed00
void Unk_65ed00(Unk_239f910_Pool* a0, void* a1, u64 a2) {
    Unk_65ed00_Self* self = reinterpret_cast<Unk_65ed00_Self*>(a0);
    void* l0;
    u64 l1;
    l0 = a1;
    self->field_0 = 0;
    self->field_8 = 0;
    memset(self->field_10, 0, 0x20);
    self->field_50 = 0;
    self->field_58 = 0;
    self->field_60 = "<no name>";
    self->field_68 = false;
    l1 = 0;
    std::__1::align(8, a2, l0, l1);
    void* p0 = l0;
    u64 v0 = a2 - l1 & -8;
    self->field_30 = p0;
    self->field_38 = v0;
    self->field_40 = Unk_65e0d0(self, p0, v0);
    Unk_65ed00_Local48 l2 = Unk_65eae0(self, 0, 0);
    self->field_48 = l2.field_10;
}
