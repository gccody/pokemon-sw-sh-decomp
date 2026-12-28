// Scope: common
//
// The step of a state of the box (vtable 0x71023c6cd0). Placeholder names: rename once the classes
// are known.
#include "contents/pokebox/Unk_box.h"

struct Unk_23a0e68;
struct Unk_67bdc0;

struct Unk_24ba4e0_Data {
    u8 _0[0x228];
    Unk_239a418_Ref<Unk_239a418> field_228;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data, field_228, 0x228);
struct Unk_24ba5a8_Data {
    u8 _0[0x90];
    Unk_239a418_Ref<Unk_239a418> field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data, field_90, 0x90);
extern Unk_24ba4e0_Data* Unk_24ba4e0;
extern Unk_24ba5a8_Data* Unk_24ba5a8;

// A number, if there is one.
struct Unk_e77d00_Result {
    s32 field_0;
    bool field_4;
};
PKMN_OFFSET_ASSERT(Unk_e77d00_Result, field_4, 0x4);

u64 Unk_67bdb0_getField58(const Unk_23a0e68* self);
u32 Unk_67bdc0_getField7a(const Unk_67bdc0* self);
void Unk_13530f0(u64 other, u64 value, u32 index);
void Unk_a9b370(void* view, u32 kind, bool flag);
bool Unk_e76980(void* job);
Unk_e77d00_Result Unk_e77d00(void* job, Unk_239a418_Ref<Unk_239a418> object);

class Unk_23c6cc0 : public Unk_23f43c8 {
public:
    const Unk_239a418_Type* vf_type() override;
    void vf7() override;
    u32 vf8() override;
    void vf9() override;

    bool Unk_Check();

    Unk_23c81e8* field_78;
    void* field_80;
    u32 field_88;
};
PKMN_SIZE_ASSERT(Unk_23c6cc0, 0x90);
PKMN_OFFSET_ASSERT(Unk_23c6cc0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23c6cc0, field_88, 0x88);

inline bool Unk_23c6cc0::Unk_Check() {
    Unk_239a418_Ref<Unk_239a418> object = field_78->Unk_aa5350();
    const Unk_e77d00_Result result = Unk_e77d00(field_80, object);
    if (result.field_4 && result.field_0 >= 0 &&
        Unk_67bdc0_getField7a(reinterpret_cast<const Unk_67bdc0*>(object.m_ptr)))
        return true;
    field_88 = 3;
    return false;
}

// 0x7100a819b0
u32 Unk_23c6cc0::vf8() {
    switch (field_88) {
        case 0:
            if (!Unk_e76980(field_80))
                return 0;
            ++field_88;
            // fall through
        case 1:
            if (Unk_Check())
                ++field_88;
            return 0;
        case 2: {
            Unk_239a418_Ref<Unk_239a418> object = field_78->Unk_aa5350();
            Unk_239a418_Ref<Unk_239a418> other;
            {
                Unk_239a418_Ref<Unk_239a418> held = Unk_24ba5a8->field_90;
                other = Unk_24ba4e0->field_228;
            }
            const u32 kind = field_78->Unk_GetField614();
            Unk_13530f0(reinterpret_cast<u64>(other.m_ptr),
                        Unk_67bdb0_getField58(reinterpret_cast<const Unk_23a0e68*>(object.m_ptr)),
                        kind - 1);
            Unk_a9b370(field_78, kind, false);
        }
            ++field_88;
            // fall through
        case 3:
            Unk_BoxApp(this)->Unk_SetField64(4);
            return 1;
    }
    return 0;
}
