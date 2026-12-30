// Scope: common
// A point of the world as a scene's camera shows it.
// Placeholder names: rename once the classes are known.
#include <arm_neon.h>

#include <types.h>

#include "contents/common/cast.h"
#include "contents/pokecamp/source/Unk_1139900.h"
#include "contents/pokecamp/source/Unk_1139f10.h"
#include "gflib3/Unk_608660.h"
#include "gflib3/Unk_Frame.h"
#include "gflib3/Unk_Projection4.h"
#include "gflib3/Unk_VectorMath.h"
#include "unsorted/Unk_12295e0.h"

// What the camera is in: its place, rotation and scale, and the matrix of them.
struct Unk_1204dd0_Node {
    // Its matrix, brought up to date.
    const Unk_Frame& Unk_GetFrame() {
        if (field_c0) {
            field_c0 = false;
            Unk_Rows rows = Unk_RowsOf(field_a0, field_d0);
            field_60.rows.z = rows.z;
            field_60.place = field_b0;
            field_60.rows.x = rows.x;
            field_60.rows.y = rows.y;
        }
        return field_60;
    }

    u8 _0[0x60];
    Unk_Frame field_60;
    float32x4_t field_a0;
    float32x4_t field_b0;
    bool field_c0;
    float32x4_t field_d0;
};
PKMN_OFFSET_ASSERT(Unk_1204dd0_Node, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_1204dd0_Node, field_d0, 0xd0);
struct Unk_1204dd0_Scene {
    u8 _0[0xa0];
    const Unk_239bfa0* field_a0;
};

// 0x7101204dd0
float32x4_t Unk_1204dd0(const Unk_12295e0_Scene& scene, const void* point) {
    Unk_1204dd0_Node* node = reinterpret_cast<Unk_1204dd0_Node*>(
        Unk_1139900_Owner(reinterpret_cast<const Unk_1139f10_Self*>(scene.m_ptr)));
    const Unk_Matrix4 view = Unk_InverseOf(node->Unk_GetFrame());
    const Unk_239bfa0* lens = reinterpret_cast<const Unk_1204dd0_Scene*>(scene.m_ptr)->field_a0;
    const Unk_Matrix4 all = Unk_Multiply(
        view, Unk_PerspectiveOf(lens->field_d0, lens->field_d4, lens->field_c8, lens->field_cc));
    return Unk_Turn(all, Unk_PointOf(*static_cast<const float32x4_t*>(point)));
}
