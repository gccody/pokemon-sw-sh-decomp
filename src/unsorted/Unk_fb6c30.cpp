// Scope: common
// Shows or hides a part of a view's layout (+0x100), which is seen only while
// two other flags are set too. Placeholder names: rename once the classes are
// known.
#include <types.h>

struct Unk_14aaec0_Parts;
class Unk_23f4760;
struct Unk_14aad40_Result {
    u64 _0[0xb];
    u8 field_58_0 : 1, : 7;
};
u64 Unk_e84310(Unk_23f4760* layout, const u64& name);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts* parts, const u64& name);
void Unk_14e1a30(u64 pane, bool visible);
extern const u64 Unk_1f292a8 __attribute__((visibility("hidden")));
extern const u64 Unk_1f292b0 __attribute__((visibility("hidden")));

struct Unk_fb6c30_Self {
    void Update(void* layout) {
        Unk_14e1a30(Unk_e84310(static_cast<Unk_23f4760*>(layout), Unk_1f292a8),
                    field_6e0 & field_6e1 & field_6e2);
    }

    u8 _0[0x100];
    u8 field_100[0x1b0];
    const Unk_14aaec0_Parts* field_2b0;
    u8 _2b8[0x428];
    bool field_6e0;
    bool field_6e1;
    bool field_6e2;
};
PKMN_OFFSET_ASSERT(Unk_fb6c30_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_fb6c30_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_fb6c30_Self, field_6e0, 0x6e0);

// 0x7100fb6c30
void Unk_fb6c30(void* a0, u32 a1) {
    Unk_fb6c30_Self* self = static_cast<Unk_fb6c30_Self*>(a0);
    switch (a1) {
        case 0:
        case 2:
            self->field_6e0 = true;
            self->Update(self->field_100);
            break;
        case 1:
        case 3: {
            void* layout = self->field_100;
            Unk_14aad40(self->field_2b0, Unk_1f292b0)->field_58_0 = false;
            self->field_6e0 = false;
            self->Update(layout);
            break;
        }
    }
}
