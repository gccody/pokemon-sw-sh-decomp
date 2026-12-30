// Scope: common
// A battle sequence command: loads a camera and its motion, those of the command or, by its first
// value, the ones the data of a target names. Placeholder names: rename once the classes are known.
#include <stdio.h>

#include "battle/battle_scene/Unk_23c4ef0_Seq.h"
#include "unsorted/Unk_1106320.h"
#include "unsorted/Unk_23f4660.h"

// The names of files (a data's path, and one of a throw's).
Unk_23f4660_Name Unk_8c2c10(const Unk_11069b0_String& name);
Unk_23f4660_Name Unk_946300(const char* path);
void Unk_c1e8f0(void* loader, u64 path, void* allocator, u32 kind);
struct Unk_11061e0;
struct Unk_11061e0_arg1;
void Unk_11061e0_set(Unk_11061e0*, const Unk_11061e0_arg1*);

struct Unk_9fa030_Self {
    void* field_0;
    Unk_23c4ef0_Owner* field_8;
};

// The object at a target, with its data's document.
struct Unk_9fa030_Target {
    u8 _0[0x510];
    u8 field_510[0x10];
};

// A node made as a copy of the target's by the constructor at 0x71011061e0.
struct Unk_9fa030_Node {
    explicit Unk_9fa030_Node(const Unk_239a418_Ref<Unk_23c4ef0_Poke>& target) {
        Unk_11061e0_set(reinterpret_cast<Unk_11061e0*>(node),
                        reinterpret_cast<const Unk_11061e0_arg1*>(
                            reinterpret_cast<const Unk_9fa030_Target*>(target.m_ptr)->field_510));
    }
    const Unk_1106320_Node& Get() const { return *reinterpret_cast<const Unk_1106320_Node*>(node); }
    alignas(8) u8 node[sizeof(Unk_1106320_Node)];
};

// Moves a name into another: its string object is taken from the source only when the name has
// characters, else both point to it.
inline void Unk_9fa030_Assign(Unk_23f4660_Name& name, Unk_23f4660_Name&& other) {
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

// 0x71009fa030
void Unk_9fa030(void* a0, void* seq) {
    Unk_9fa030_Self* self = static_cast<Unk_9fa030_Self*>(a0);
    s32 kind;
    Unk_23f4660_Name camera;
    Unk_23f4660_Name motion;
    s32 id;
    Unk_23c4ef0_ReadS32(seq, &kind);
    Unk_140bd70(reinterpret_cast<u64>(seq), &camera, true);
    Unk_140bd70(reinterpret_cast<u64>(seq), &motion, true);
    Unk_23c4ef0_ReadS32(seq, &id);
    Unk_239a418_Ref<Unk_23c4ef0_Poke> target = self->field_8->Unk_961f10(id, 0);
    switch (kind) {
        case 1:
            Unk_9fa030_Assign(
                camera,
                Unk_8c2c10(
                    Unk_9fa030_Node(target).Get().Unk_11063e0("introCamData").Unk_11069b0("")));
            Unk_9fa030_Assign(
                motion,
                Unk_8c2c10(
                    Unk_9fa030_Node(target).Get().Unk_11063e0("introCamAnimData").Unk_11069b0("")));
            break;
        case 2:
            Unk_9fa030_Assign(
                camera,
                Unk_8c2c10(
                    Unk_9fa030_Node(target).Get().Unk_11063e0("ballCamData").Unk_11069b0("")));
            Unk_9fa030_Assign(
                motion,
                Unk_8c2c10(
                    Unk_9fa030_Node(target).Get().Unk_11063e0("ballCamAnimData").Unk_11069b0("")));
            break;
        case 3:
            Unk_9fa030_Assign(
                camera,
                Unk_8c2c10(
                    Unk_9fa030_Node(target).Get().Unk_11063e0("loseCamData").Unk_11069b0("")));
            Unk_9fa030_Assign(
                motion,
                Unk_8c2c10(
                    Unk_9fa030_Node(target).Get().Unk_11063e0("loseCamAnimData").Unk_11069b0("")));
            break;
        case 4: {
            char path[0x60];
            snprintf(
                path, sizeof(path), "%s%s.gfbcam",
                Unk_9fa030_Node(target).Get().Unk_11063e0("gballThrowCamPath").Unk_11069b0("").str,
                Unk_9fa030_Node(target).Get().Unk_11063e0("gballThrowCam01").Unk_11069b0("").str);
            Unk_9fa030_Assign(camera, Unk_946300(path));
            snprintf(
                path, sizeof(path), "%s%s.gfbcama",
                Unk_9fa030_Node(target).Get().Unk_11063e0("gballThrowCamPath").Unk_11069b0("").str,
                Unk_9fa030_Node(target).Get().Unk_11063e0("gballThrowCam01").Unk_11069b0("").str);
            Unk_9fa030_Assign(motion, Unk_946300(path));
            break;
        }
        case 5: {
            char path[0x60];
            snprintf(
                path, sizeof(path), "%s%s.gfbcam",
                Unk_9fa030_Node(target).Get().Unk_11063e0("gballThrowCamPath").Unk_11069b0("").str,
                Unk_9fa030_Node(target).Get().Unk_11063e0("gballThrowCam02").Unk_11069b0("").str);
            Unk_9fa030_Assign(camera, Unk_946300(path));
            snprintf(
                path, sizeof(path), "%s%s.gfbcama",
                Unk_9fa030_Node(target).Get().Unk_11063e0("gballThrowCamPath").Unk_11069b0("").str,
                Unk_9fa030_Node(target).Get().Unk_11063e0("gballThrowCam02").Unk_11069b0("").str);
            Unk_9fa030_Assign(motion, Unk_946300(path));
            break;
        }
        case 6: {
            char path[0x60];
            snprintf(
                path, sizeof(path), "%s%s.gfbcam",
                Unk_9fa030_Node(target).Get().Unk_11063e0("gballThrowCamPath").Unk_11069b0("").str,
                Unk_9fa030_Node(target).Get().Unk_11063e0("gballThrowCam03").Unk_11069b0("").str);
            Unk_9fa030_Assign(camera, Unk_946300(path));
            snprintf(
                path, sizeof(path), "%s%s.gfbcama",
                Unk_9fa030_Node(target).Get().Unk_11063e0("gballThrowCamPath").Unk_11069b0("").str,
                Unk_9fa030_Node(target).Get().Unk_11063e0("gballThrowCam03").Unk_11069b0("").str);
            Unk_9fa030_Assign(motion, Unk_946300(path));
            break;
        }
    }
    void* allocator = self->field_8->field_d8;
    Unk_c1e8f0(self->field_8->field_508, reinterpret_cast<u64>(&camera), allocator, 3);
    Unk_c1e8f0(self->field_8->field_508, reinterpret_cast<u64>(&motion), allocator, 4);
}
