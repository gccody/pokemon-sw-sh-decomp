// Scope: common
//
// The start of the camp's state Unk_2428058: it shows the text of the view of the players and puts
// the camp's own view in the mode for it. Placeholder names: rename once the classes are known.
#include <types.h>

#include "contents/common/framework.h"
#include "contents/common/views.h"
#include "contents/comp_organize/source/state/Unk_f498d0.h"
#include "gflib3/Unk_239a418.h"

struct Unk_125a0f0;
struct Unk_125a100_Self;
struct Unk_1262fa0;

class Unk_2427f68 {
public:
    void Unk_1262fb0(u32 mode);
};
// The camp.
class Unk_2427960 : public Unk_23f4318 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    u8 _60[0x10];
    u32 field_70;
};
PKMN_OFFSET_ASSERT(Unk_2427960, field_70, 0x70);

Unk_2427f68* Unk_125a0f0_getField90(const Unk_125a0f0* camp);
u32 Unk_1262fa0_getField10(const Unk_1262fa0* view);
void Unk_125b350(Unk_125a100_Self* camp, u32 kind);
void* Unk_12665c0(void* views, void* name);
void Unk_8f19b0(void* panes,
                const u64& pane,
                Unk_239a418_Ref<Unk_239a418> message,
                const u64& label,
                u32 language);

class Unk_2428058 : public Unk_23f43c8 {
public:
    const Unk_239a418_Type* vf_type() override;
    void vf7() override;

    Unk_2427960* Unk_GetCamp() const {
        return Unk_DynamicCast<Unk_2427960>(Unk_HandleObject(field_68));
    }

    u8 _78[0x10];
    Unk_23f4660* field_88;
    u32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_2428058, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2428058, field_90, 0x90);

template <size_t N>
inline Unk_23f4660* Unk_12649d0_FindView(Unk_a7bb80_Views* views, const char (&text)[N]) {
    Unk_5cfaf0_Name name(text);
    return static_cast<Unk_23f4660*>(Unk_12665c0(views, &name));
}

// 0x71012649d0
void Unk_2428058::vf7() {
    field_88 = Unk_12649d0_FindView(Unk_StateViews(this), "comm_player");
    Unk_239a418_Ref<Unk_e7eb10_Object> messages =
        Unk_e7eb10(Unk_DynamicCast<Unk_23f41d0>(Unk_HandleObject(field_60))->field_b8, 0);
    const u64 pane = 0x726adea42ac6066d;
    const u64 label = 0x99a47141539212fb;
    Unk_8f19b0(&field_88->field_100, pane, messages.m_ptr->field_60, label, 10);
    field_90 = Unk_1262fa0_getField10(reinterpret_cast<const Unk_1262fa0*>(
        Unk_125a0f0_getField90(reinterpret_cast<const Unk_125a0f0*>(Unk_GetCamp()))));
    Unk_125a0f0_getField90(reinterpret_cast<const Unk_125a0f0*>(Unk_GetCamp()))->Unk_1262fb0(1);
    Unk_125b350(reinterpret_cast<Unk_125a100_Self*>(Unk_GetCamp()), 3);
    Unk_GetCamp()->field_70 = 2;
}
