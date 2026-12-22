// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_315150_Self_0 {
    void* field_0;
    u32 field_8;
    u32 field_c;
    void* field_10;
    u32 field_18;
    u32 field_1c;
    u8 _20[0x30];
    void* field_50;
    u8 _58[0x8];
};
PKMN_OFFSET_ASSERT(Unk_315150_Self_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_315150_Self_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_315150_Self_0, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_315150_Self_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_315150_Self_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_315150_Self_0, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_315150_Self_0, field_50, 0x50);
struct Unk_315150_Self {
    Unk_315150_Self_0* field_0;
    u32 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_315150_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_315150_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_315150_Self, field_c, 0xc);
void Unk_3047c0(s32, void*);
extern u32 Unk_237e820;

// 0x7100315150
void Unk_315150(void* a0) {
    Unk_315150_Self* self = static_cast<Unk_315150_Self*>(a0);
    Unk_315150_Self_0* p0 = self->field_0;
    if (p0 == nullptr) {
        return;
    }
    u32 v0 = self->field_8;
    if (v0 != 0) {
        Unk_315150_Self_0* p1 = p0;
        do {
            void* p2 = p1->field_50;
            if (p2 != nullptr) {
                Unk_3047c0(Unk_237e820, p2);
            }
            void* p3 = p1->field_0;
            if (p3 != nullptr) {
                p1->field_8 = 0;
                Unk_3047c0(Unk_237e820, p3);
                p1->field_0 = nullptr;
                p1->field_c = 0;
            }
            void* p4 = p1->field_10;
            if (p4 != nullptr) {
                p1->field_18 = 0;
                Unk_3047c0(Unk_237e820, p4);
                p1->field_10 = nullptr;
                p1->field_1c = 0;
            }
            p1 = p1 + 1;
        } while (p1 != reinterpret_cast<Unk_315150_Self_0*>(reinterpret_cast<u8*>(p0) + (static_cast<u64>(v0) + (static_cast<u64>(v0) << 1) << 5)));
    }
    self->field_8 = 0;
    Unk_3047c0(Unk_237e820, self->field_0);
    self->field_0 = nullptr;
    self->field_c = 0;
}
