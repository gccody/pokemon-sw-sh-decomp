// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14e6d50;
struct Unk_918bf0_Self {
    u8 _0[0x61d];
    u8 field_61d;
};
PKMN_OFFSET_ASSERT(Unk_918bf0_Self, field_61d, 0x61d);
struct Unk_919190_Self {
    u8 _0[0x4c0];
    void* field_4c0;
};
PKMN_OFFSET_ASSERT(Unk_919190_Self, field_4c0, 0x4c0);
struct Unk_919190_Arg1 {
    u8 _0[0x4c0];
    void* field_4c0;
};
PKMN_OFFSET_ASSERT(Unk_919190_Arg1, field_4c0, 0x4c0);
struct Unk_9191f0_Self {
    u8 _0[0x61d];
    u8 field_61d;
};
PKMN_OFFSET_ASSERT(Unk_9191f0_Self, field_61d, 0x61d);
struct Unk_919b80_Self_0 {
    u8 _0[0x61d];
    u8 field_61d;
    u8 _61e[0x5a];
    u32 field_678;
};
PKMN_OFFSET_ASSERT(Unk_919b80_Self_0, field_61d, 0x61d);
PKMN_OFFSET_ASSERT(Unk_919b80_Self_0, field_678, 0x678);
struct Unk_919b80_Arg1 {
    u8 _0[0x4];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_919b80_Arg1, field_4, 0x4);
void Unk_91b5a0(void*, u64);
void* Unk_1500ea0(void*, void*);
void Unk_14e6d50_split(const Unk_14e6d50*);
u64 Unk_14e6510(void*, void*);

// 0x7100918bf0
void Unk_918bf0(void* a0) {
    Unk_918bf0_Self* self = static_cast<Unk_918bf0_Self*>(a0);
    Unk_91b5a0(self, *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) +
                                             (self->field_61d == 0 ? 0x640 : 0x648)));
}

// 0x7100919190
void* Unk_919190(void* a0, void* a1) {
    Unk_919190_Self* self = static_cast<Unk_919190_Self*>(a0);
    Unk_919190_Arg1* p1_ = static_cast<Unk_919190_Arg1*>(a1);
    if (p1_ != nullptr) {
        void* p0 = self->field_4c0;
        if (p0 != nullptr) {
            void* p1 = p1_->field_4c0;
            if (p1 != nullptr) {
                return Unk_1500ea0(p0, p1);
            }
            return p0;
        }
        return p0;
    }
    return self;
}

// 0x71009191f0
void Unk_9191f0(void* a0) {
    Unk_9191f0_Self* self = static_cast<Unk_9191f0_Self*>(a0);
    Unk_14e6d50_split(reinterpret_cast<const Unk_14e6d50*>(*reinterpret_cast<u64*>(
        reinterpret_cast<u8*>(self) + (self->field_61d == 0 ? 0x640 : 0x648))));
}

// 0x7100919b80
void Unk_919b80(void* a0, void* a1) {
    Unk_919b80_Self_0** self = static_cast<Unk_919b80_Self_0**>(a0);
    Unk_919b80_Arg1* p1_ = static_cast<Unk_919b80_Arg1*>(a1);
    Unk_919b80_Self_0* p0 = *self;
    if (Unk_14e6510(reinterpret_cast<void*>(*reinterpret_cast<u64*>(
                        reinterpret_cast<u8*>(p0) + (p0->field_61d == 0 ? 0x640 : 0x648))),
                    p1_) == 0x3329dd8fa6f67bcf) {
        return;
    }
    p0->field_678 = p1_->field_4;
}
