// Scope: common
//
// Resetting two objects with a string in them (common::FixedString, RTTI
// N2nn3pia6common11FixedStringILj48EEE).
#include <string.h>
#include <types.h>

class Unk_23a2c98 {
public:
    Unk_23a2c98() : field_18(0) {}
    virtual ~Unk_23a2c98() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    char* field_8;
    u32 field_10;
    u32 field_14;
    u32 field_18;
};
template <u32 N>
class FixedString : public Unk_23a2c98 {
public:
    FixedString();
    virtual ~FixedString() {}
    virtual void vf3();
    char m_Buffer[N * 4 + 1];
};
template <u32 N>
void FixedString<N>::vf3() {
    for (u32 i = 0; i < sizeof(m_Buffer); ++i) {
        m_Buffer[i] = '\0';
    }
    field_14 = 0;
    field_18 = 0;
}

struct Unk_16d8bb0_R { u16 a, b; };
struct Unk_16d8bb0_Self {
    u64 _0; u32 field_8; u16 field_c; u16 _e; u8 field_10[0x18]; u32 field_28; u16 field_2c; u16 _2e; u64 field_30; u32 field_38; u32 _3c;
    FixedString<256> field_40; u8 field_460[0x200]; u32 field_660; u8 _664[0xc]; u16 field_670; Unk_16d8bb0_R field_672; u16 field_676; u64 _678; u64 field_680;
};
PKMN_OFFSET_ASSERT(Unk_16d8bb0_Self, field_680, 0x680);

// 0x71016d8bb0
void Unk_16d8bb0(void* a0) {
    Unk_16d8bb0_Self* self = static_cast<Unk_16d8bb0_Self*>(a0);
    self->field_8 = 0; self->field_c = 0; self->field_28 = 0; self->field_2c = 0; self->field_30 = 0; self->field_38 = 0;
    self->field_660 = 0; self->field_670 = 0; 
    self->field_672 = Unk_16d8bb0_R();
 self->field_676 = 0; self->field_680 = 0;
    self->field_40.vf3();
    memset(self->field_10, 0, sizeof(self->field_10));
    memset(self->field_460, 0, sizeof(self->field_460));
}

void Unk_1733e60(void*);
struct Unk_16868f0_Self { u8 _0[0x10]; FixedString<32> field_10; u64 field_b0; };
PKMN_OFFSET_ASSERT(Unk_16868f0_Self, field_b0, 0xb0);

// 0x71016868f0
void Unk_16868f0(void* a0) {
    Unk_16868f0_Self* self = static_cast<Unk_16868f0_Self*>(a0);
    Unk_1733e60(self);
    self->field_10.vf3();
    self->field_b0 = 0;
}
