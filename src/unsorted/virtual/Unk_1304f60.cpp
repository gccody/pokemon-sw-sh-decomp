// Scope: common
// A state that shows a loading view between two fades, until the game's data is there.
// Placeholder class, named after its vtable (Unk_<_ZTV address>): rename it once it's known.
#include <arm_neon.h>

#include <types.h>

#include "gflib3/Unk_60cb50.h"
#include "unsorted/Unk_23f43c8.h"

class Unk_23f4660;
void Unk_e806b0(Unk_23f4660* view, bool visible, bool children);
void Unk_13053d0(u64 view);

// The screen's fades.
extern u64 Unk_24ba638;
bool Unk_c44310(u64 self, u32 index);
void Unk_c44410(u64 self,
                u32 index,
                u32 arg2,
                u64 offset,
                u64 color,
                u32 frames,
                bool arg6,
                bool arg7);
void Unk_c444b0(void* self, u32 index, s32 frames);
void Unk_c445f0(u64 self, u32 index, bool on);

// The game's data (vtable 0x71023d08d0): whether it's there.
class Unk_23d08c0 : public Unk_239a418 {
public:
    u8 _60[0xbd - 0x60];
    bool field_bd;
};
PKMN_OFFSET_ASSERT(Unk_23d08c0, field_bd, 0xbd);
class Unk_b4c080 : public Unk_239a418 {};
Unk_239a418_Ref<Unk_239a418_Handle> Unk_b4c080_call(const Unk_b4c080* self);
struct Unk_1304d00_Global {
    u8 _0[0x78];
    Unk_239a418_Ref2<Unk_b4c080> field_78;
};
PKMN_OFFSET_ASSERT(Unk_1304d00_Global, field_78, 0x78);
extern Unk_1304d00_Global* Unk_24ba5a8;

inline bool Unk_IsLoaded() {
    Unk_239a418_Ref2<Unk_b4c080> owner = Unk_24ba5a8->field_78;
    return Unk_60cb50<Unk_23d08c0>(Unk_b4c080_call(owner.m_ptr))->field_bd;
}

class Unk_242f110 : public Unk_23f43c8 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f43c8::Unk_GetType());
        return &type;
    }

    const Unk_239a418_Type* vf_type() override;
    void vf7() override;
    u32 vf8() override;
    void vf9() override;

    Unk_23f4660* field_78;
    Unk_23f4660* field_80;
    u32 field_88;
    s32 field_8c;
};
PKMN_OFFSET_ASSERT(Unk_242f110, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_242f110, field_88, 0x88);

// 0x7101304d00
u32 Unk_242f110::vf8() {
    switch (field_88) {
        case 0:
            if (Unk_c44310(Unk_24ba638, 0)) {
                if (Unk_IsLoaded() && field_8c++ >= 17) {
                    const float32x4_t offset = {0.0f, 0.0f, 0.0f, 0.0f};
                    const float32x4_t color = {0.0f, 0.0f, 0.0f, 255.0f};
                    Unk_c44410(Unk_24ba638, 0, 0, reinterpret_cast<u64>(&offset),
                               reinterpret_cast<u64>(&color), 16, false, true);
                    field_88 = 3;
                }
            }
            break;
        case 1:
            if (Unk_c44310(Unk_24ba638, 0)) {
                Unk_e806b0(field_78, false, true);
                Unk_e806b0(field_80, true, true);
                Unk_c444b0(reinterpret_cast<void*>(Unk_24ba638), 0, 8);
                Unk_13053d0(reinterpret_cast<u64>(field_80));
                field_88 = 2;
                field_8c = 0;
            }
            break;
        case 2:
            if (Unk_c44310(Unk_24ba638, 0)) {
                const bool loaded = Unk_IsLoaded();
                const s32 frames = field_8c++;
                if (loaded && frames >= 17) {
                    Unk_c445f0(Unk_24ba638, 0, false);
                    field_88 = 3;
                }
            }
            break;
        case 3:
            if (Unk_c44310(Unk_24ba638, 0))
                return 1;
            break;
    }
    return 0;
}

// 0x7101304f60
void Unk_242f110::vf9() {}

// 0x7101304f80; its type 0x7101304ff0
const Unk_239a418_Type* Unk_242f110::vf_type() {
    return Unk_GetType();
}
