// Scope: common
// A descriptor slot that a binary resource says the kind of: found by its kind
// and kept, then released and cleared. Placeholder names.
#include <types.h>

u32 Unk_179ba90(void*, void*);
u64 Unk_179ba80(u64, u32);
extern u32 Unk_27fd740;  // the kind when the resource has none

struct Unk_178f920;
struct Unk_178fb40;
u64 Unk_178f920_get(const Unk_178f920*);
void Unk_178fb40_set(Unk_178fb40*, u64);
void Unk_178f900_update(u64);
void Unk_179cd30(u64);

struct Unk_17a6480_T {
    // Where each of the arrays before the kinds ends.
    u64 Unk_End0() const { return field_10_0 * static_cast<size_t>(0x10); }
    u64 Unk_End2() const { return Unk_End0() + field_10_2 * static_cast<size_t>(0x14); }
    u64 Unk_End4() const { return Unk_End2() + field_10_4 * static_cast<size_t>(0x10); }
    u64 Unk_End9() const { return Unk_End4() + field_10_9 * static_cast<size_t>(8); }
    void* Unk_KindAt(u32 i) const {
        return field_18 + static_cast<u32>(Unk_End9() + i * static_cast<size_t>(4));
    }
    u32 Unk_Kind() const {
        if (field_10_10 == 0)
            return Unk_27fd740;
        return Unk_179ba90(Unk_KindAt(0), field_10_10 == 2 ? Unk_KindAt(1) : Unk_KindAt(0));
    }

    u8 _0[0x10];
    // How many of each there are at field_18.
    u32 field_10_0 : 2;
    u32 field_10_2 : 2;
    u32 field_10_4 : 2;
    u32 field_10_6 : 3;
    u32 field_10_9 : 1;
    u32 field_10_10 : 2;
    u32 field_10_12 : 20;
    u8 _14[4];
    u8* field_18;
    u8 _20[0x20];
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_17a6480_T, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_17a6480_T, field_40, 0x40);

// 0x71017a6480
void Unk_17a6480(void* a0, u64 a1) {
    Unk_17a6480_T* self = static_cast<Unk_17a6480_T*>(a0);
    if (self->field_40 == 0)
        return;
    if (self->Unk_Kind() == 7) {
        u64 old = Unk_178f920_get(reinterpret_cast<const Unk_178f920*>(self->field_40));
        Unk_178fb40_set(reinterpret_cast<Unk_178fb40*>(self->field_40), a1);
        Unk_179cd30(old);
        u64 p = self->field_40;
        if (p != 0) {
            Unk_178f900_update(p);
            Unk_179cd30(p);
        }
    }
    self->field_40 = 0;
}

struct Unk_17a6560_Arg {
    u8 _0[0xb8];
    u64 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_17a6560_Arg, field_b8, 0xb8);

// 0x71017a6560
void Unk_17a6560(void* a0, void* a1) {
    Unk_17a6480_T* self = static_cast<Unk_17a6480_T*>(a0);
    Unk_17a6560_Arg* arg = static_cast<Unk_17a6560_Arg*>(a1);
    if (self->field_40 != 0)
        return;
    u32 kind = self->Unk_Kind();
    self->field_40 = Unk_179ba80(arg->field_b8, kind);
}
