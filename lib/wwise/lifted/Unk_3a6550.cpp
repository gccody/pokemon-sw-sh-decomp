// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_3e23a0_Object;
struct Unk_348f10_Return {
    u64 field_0;
    u32 field_8;
};
struct Unk_3a6550_Self {
    u64 _0[0x3];
    u8* field_18;
};
PKMN_OFFSET_ASSERT(Unk_3a6550_Self, field_18, 0x18);
struct Unk_3a6550_S0 {
    void* field_0;
    u8 _8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_3a6550_S0, field_0, 0x0);
struct Unk_2383030 {
    virtual void vf0();
    Unk_2383030() {}
};
struct Unk_3a7eb0_Self {
    u32 field_0;
    u8 _4[0x4];
    u32 field_8;
    u8 _c[0x4];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_3a7eb0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3a7eb0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3a7eb0_Self, field_10, 0x10);
void Unk_3be1a0(u64, void*, void*);
void Unk_3047c0(s32, void*);
extern u64 Unk_24bbbe8;
extern u32 Unk_237e820;
Unk_348f10_Return Unk_348f10(void*, u32, void*);
extern void* Unk_24bbbe0;

// 0x71003a6550
void Unk_3a6550(void* a0) {
    Unk_3a6550_Self* self = static_cast<Unk_3a6550_Self*>(a0);
    new (self) Unk_2383030;
    u8* p0 = self->field_18;
    if (p0 != nullptr) {
        u8 v0 = *p0;
        u8* p3;
        if (static_cast<u64>(v0) != 0) {
            u32 v1 = 0;
            do {
                void* p1 = static_cast<Unk_3a6550_S0*>(reinterpret_cast<void*>(reinterpret_cast<u64>(p0 + (static_cast<u64>(static_cast<u32>(v0 + 4)) & 0x1fc)) + 8))[v1].field_0;
                if (p1 != nullptr) {
                    Unk_3be1a0(Unk_24bbbe8, p1, self);
                }
                u32 v2 = v1 + 1;
                v1 = v2;
            } while (v1 != v0);
            u8* p2 = self->field_18;
            if (p2 == nullptr) {
                self->field_18 = nullptr;
                return;
            }
            p3 = p2;
        } else {
            p3 = p0;
        }
        Unk_3047c0(Unk_237e820, p3);
    }
    self->field_18 = nullptr;
}

// 0x71003a7eb0
Unk_3a7eb0_Self* Unk_3a7eb0(void* a0, u8** a1, u32* a2, Unk_3e23a0_Object** a3) {
    Unk_3a7eb0_Self* self = static_cast<Unk_3a7eb0_Self*>(a0);
    u64* p1_ = reinterpret_cast<u64*>(a1);
    if (self->field_10 != 0) {
        *a2 = self->field_8;
        *p1_ = self->field_10;
        return self;
    }
    Unk_348f10_Return r0 = Unk_348f10(Unk_24bbbe0, self->field_0, a3);
    *a2 = r0.field_8;
    *p1_ = r0.field_0;
    return reinterpret_cast<Unk_3a7eb0_Self*>(r0.field_0);
}
