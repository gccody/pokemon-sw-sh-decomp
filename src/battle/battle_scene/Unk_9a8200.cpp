// Scope: common
// Starts to load the files of the camera that waits in the battle scene. Placeholder names: rename
// once the classes are known.
#include "battle/battle_scene/Unk_9a5a30.h"

#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_5dd790.h"

class Unk_239e300;

void Unk_9a8200(void* self);
void Unk_9a9ef0(void* self);
// 0x71008c2c10: the name of a file.
Unk_23f4660_Name Unk_8c2c10(const Unk_11069b0_String& name);

inline void Unk_9a8200_Assign(Unk_23f4660_Name& name, Unk_23f4660_Name&& other) {
    name.Reset();
    name.field_8 = other.field_8;
    name.field_10 = other.field_10;
    name.field_18 = other.field_18;
    name.field_20 = other.field_20;
    other.field_20 = nullptr;
    name.field_28 = other.field_28;
    Unk_239a418* object;
    if (name.field_18 != 0) {
        Unk_23f4660_Name::Release(name.field_0);
        object = other.field_0;
        other.field_0 = nullptr;
    } else {
        object = other.field_0;
    }
    name.field_0 = object;
}

// As gflib3 makes the objects it owns: with the allocator current.
template <class T>
inline Unk_9a5a30_Owned<T> Unk_9a8200_Make(Unk_239a418_Allocator* heap) {
    void* p = heap->vf2(sizeof(T), alignof(T));
    Unk_2771620_Scope scope(heap);
    T* object = ::new (p) T();
    return Unk_9a5a30_Owned<T>(object, Unk_23f4660_Deleter{heap, sizeof(T), alignof(T)});
}

// 0x71009a8200
void Unk_9a8200(void* a0) {
    Unk_23c45b0* self = static_cast<Unk_23c45b0*>(a0);
    Unk_239a418_Allocator* heap = self->Owner()->field_278;
    Unk_23f4660_Name camera;
    Unk_23f4660_Name motion;
    self->field_110 = 0xff;
    self->field_114 = 0xff;
    s32 index;
    if (self->field_28 == 0) {
        Unk_9a9ef0(self);
        index = self->field_10c;
    } else {
        index = self->field_10c;
        if (index == -1)
            return;
    }
    const Unk_1106320_Node row =
        self->field_120.Get().Unk_11063e0("g_table").Unk_1106320(static_cast<u16>(index));
    const Unk_11069b0_String cameraPath("bin/battle/waza/camera/wait/w_f_101.gfbcam");
    const Unk_11069b0_String motionPath("bin/battle/waza/camera/wait/w_f_101.gfbcama");
    Unk_9a8200_Assign(camera, Unk_8c2c10(row.Unk_11063e0("cameraFile").Unk_11069b0(cameraPath)));
    Unk_9a8200_Assign(motion,
                      Unk_8c2c10(row.Unk_11063e0("cameraAnimeFile").Unk_11069b0(motionPath)));
    self->field_130 = Unk_9a8200_Make<Unk_23c4840>(heap);
    Unk_5dd790_Request<Unk_239e300>(*self->field_130, camera, heap);
    self->field_150 = Unk_9a8200_Make<Unk_23c46e8>(heap);
    Unk_5dd790_Request(*self->field_150, motion, heap);
}
