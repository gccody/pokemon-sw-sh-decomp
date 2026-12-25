// Scope: common
#include <algorithm>

#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_137bc20;
struct Unk_137bc30;
u16 Unk_137bc20_getField282(const Unk_137bc20* self);
void Unk_137bc30_setField282(Unk_137bc30* self, u16 value);
struct Unk_7847d0;
struct Unk_767160;
struct Unk_767810;
struct Unk_767830;
u32 Unk_7847d0_getField88(const Unk_7847d0* self);
bool Unk_767950(void*, u32);
u32 Unk_767160_call(const Unk_767160*);
u32 Unk_767810_call(const Unk_767810*);
void Unk_767830_call(const Unk_767830*, u32);

struct Unk_24ba4e0_Objects {
    u8 _0[0x208];
    Unk_239a418_Ref<Unk_239a418> field_208;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Objects, field_208, 0x208);
extern Unk_24ba4e0_Objects* Unk_24ba4e0;

// Up to six of something, each with a number (0x7100767810).
class Unk_d919a0_Team : public Unk_239a418 {
public:
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void* vf10(u32 index);
    virtual void* vf11(u32 index);
};

// How much each of them loses: more when one that isn't out has an ability
// (0x7100767160) that says so.
inline u32 Unk_d919a0_Step(u64, Unk_239a418_Ref<Unk_d919a0_Team> team) {
    u32 count = Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(team.m_ptr));
    for (u32 i = 0; i < count; ++i) {
        void* member = team.m_ptr->vf11(i);
        bool out = Unk_767950(member, 2);
        u32 ability = Unk_767160_call(static_cast<const Unk_767160*>(member));
        if (!out && (ability == 0x28 || ability == 0x31 || ability == 0xf3)) {
            return 2;
        }
    }
    return 1;
}

// 0x7100d919a0
void Unk_d919a0(u64 self, void* a1) {
    const Unk_239a418_Ref<Unk_d919a0_Team>& team =
        *static_cast<const Unk_239a418_Ref<Unk_d919a0_Team>*>(a1);
    u32 count = Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(team.m_ptr));
    s32 step = Unk_d919a0_Step(self, team);
    for (u32 i = 0; i < count; ++i) {
        void* member = team.m_ptr->vf10(i);
        if (Unk_767950(member, 0)) {
            s32 left = Unk_767810_call(static_cast<const Unk_767810*>(member)) - step;
            Unk_767830_call(static_cast<const Unk_767830*>(member), std::max(left, 0));
        }
    }
}

inline void Unk_d918b0_Call(u64 self, Unk_239a418_Ref2<Unk_239a418> object) {
    Unk_d919a0(self, &object);
}

// 0x7100d918b0
void Unk_d918b0(u64 self, const Unk_239a418_Ref<Unk_239a418>& object) {
    Unk_239a418_Ref<Unk_239a418> counter = Unk_24ba4e0->field_208;
    u16 count = Unk_137bc20_getField282(reinterpret_cast<const Unk_137bc20*>(counter.m_ptr)) + 1;
    if (count >= 0x80) {
        Unk_d918b0_Call(self, object);
        count = 0;
    }
    Unk_137bc30_setField282(reinterpret_cast<Unk_137bc30*>(counter.m_ptr), count);
}
