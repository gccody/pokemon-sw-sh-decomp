// Scope: common
//
// Unk_2435a40, a step of a script on Unk_2434918 that takes a field object's "app_state" from one
// number to another: it waits for one of the motions between two states, then for one of the
// states' own motions. Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_d0c0.h"
#include "unsorted/unk_133d350/Unk_2434918.h"

using Unk_Handle = Unk_239a418_Ref<Unk_239a418_Handle>;

// The object's model by its handle: a number of its state machine, a motion's name, whether the
// motion has changed.
u32 Unk_d22ce0(void* handle, void* name);
void Unk_d22330(void* handle, u64 name, u32 value);
bool Unk_d237f0(void* handle, void* name);
bool Unk_d23d00(void* handle, u32 track);
void Unk_13d15d0(void* self);

inline void Unk_SetNumber(Unk_Handle handle, const Unk_5cfaf0_Name& name, u32 value) {
    Unk_d22330(&handle, reinterpret_cast<u64>(&name), value);
}
inline u32 Unk_NumberOf(Unk_Handle& handle, const Unk_5cfaf0_Name& name) {
    return Unk_d22ce0(&handle, const_cast<Unk_5cfaf0_Name*>(&name));
}
inline bool Unk_IsPlaying(Unk_Handle& handle, const Unk_5cfaf0_Name& name) {
    return Unk_d237f0(&handle, const_cast<Unk_5cfaf0_Name*>(&name));
}

// The name of a motion.
struct Unk_2435a40_Motion : Unk_5cfad0_Literal {
    template <size_t N>
    Unk_2435a40_Motion(const char (&name)[N]) : Unk_5cfad0_Literal(name) {}
};

class Unk_2435a40 : public Unk_2434918 {
public:
    bool vf7(bool value) override;

    u32 field_100;
    u8 _104[0x4];
    u32 field_108;
    u8 _10c[0x2c];
    u32 field_138;
    Unk_Handle field_140;
    s32 field_148;
};
PKMN_OFFSET_ASSERT(Unk_2435a40, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_2435a40, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_2435a40, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_2435a40, field_148, 0x148);

// 0x71013d1110
bool Unk_2435a40::vf7(bool value) {
    if (!value)
        return true;
    switch (field_100) {
        case 0: {
            if (field_108 == 0)
                return true;
            const u32 number =
                Unk_NumberOf(field_140, Unk_5cfad0_Literal("app_state").Unk_5cfad0());
            if (number != field_108) {
                Unk_SetNumber(field_140, Unk_5cfad0_Literal("app_state").Unk_5cfad0(), field_108);
                field_100 = 1;
                break;
            }
        }
            // fallthrough
        case 1:
            Unk_13d15d0(this);
            field_100 = 2;
            break;
        case 2: {
            const Unk_2435a40_Motion motions[] = {
                "cm10_fiwait_kwwait01", "cm10_kwwait_fiwait01", "cm10_fiwait_bawait01",
                "cm10_bawait_fiwait01", "cm10_kwwait_bawait01", "cm10_bawait_kwwait01",
            };
            bool playing = false;
            for (const Unk_2435a40_Motion& motion : motions) {
                const bool found = Unk_IsPlaying(field_140, motion.Unk_5cfad0());
                playing |= found;
                if (found)
                    break;
            }
            field_100 = playing ? 3 : 5;
            break;
        }
        case 3: {
            const Unk_2435a40_Motion motions[] = {
                "fi01_wait01",
                "kw01_wait01",
                "ba10_waitA01",
            };
            for (const Unk_5cfad0_Literal& motion : motions) {
                const bool changing = Unk_d23d00(&field_140, 0);
                const bool playing = Unk_IsPlaying(field_140, motion.Unk_5cfad0());
                if (!changing && playing) {
                    field_100 = 4;
                    break;
                }
            }
            if (field_148++ > 90)
                return true;
            break;
        }
        case 4:
            Unk_13d15d0(this);
            field_100 = 5;
            break;
        case 5:
            if (field_138 != 0)
                Unk_SetNumber(field_140, Unk_5cfad0_Literal("app_state").Unk_5cfad0(), field_138);
            return true;
    }
    return false;
}
