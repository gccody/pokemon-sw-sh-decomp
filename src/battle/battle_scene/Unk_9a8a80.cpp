// Scope: common
// Starts the camera that waits in the battle scene on the row of the table it plays: what it looks
// at, what's shown meanwhile and how it's drawn. Placeholder names: rename once the classes are
// known.
#include "battle/battle_scene/Unk_9a5a30.h"
#include "battle/battle_scene/Unk_ed32d0.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_d0c0.h"

struct Unk_9a7a90_Self;
struct Unk_9aab50_Self;
struct Unk_ed29e0;
struct Unk_ed32f0;
struct Unk_ee7580;
struct Unk_ee76c0;

struct Unk_9a7a90_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14(u32 arg1, u32 arg2);
};
struct Unk_24ba5a8_Data_0 {
    u8 _0[0x88];
    Unk_239a418_Ref<Unk_239a418> field_88;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_88, 0x88);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

void Unk_9a7a90(Unk_9a7a90_Self* self, bool keep);
void Unk_9a7300(void* self, u32 arg1);
void Unk_5c51b0(void* self, void* motion);
void Unk_631930(void* camera, void* file);
void Unk_953470(void* owner);
void Unk_9aaa20(void* self, u32 side, u32 part, bool other);
void Unk_9aab50(Unk_9aab50_Self* self, u32 side, u32 part);
u8 Unk_950ca0(Unk_23c4ef0_Owner* owner, u32 side, bool all);
Unk_9a7a90_Result* Unk_ed29e0_get(const Unk_ed29e0* env);
void Unk_ed32f0_call(const Unk_ed32f0* env, bool on);
void Unk_ed3e60(void* env, bool on);
void Unk_962ec0(u64 owner, bool on, u32 second);
void Unk_963110(void* owner, bool on, u32 second);
void Unk_9632d0(void* owner);
void Unk_94e880(void* owner);
f32 Unk_962230(f32 y, f32 x);
void Unk_9af950(void* object, bool restart);
void Unk_952770(void* owner, u32 type, void* settings);
void* Unk_5fda10(void* texture, u32 index);
void Unk_ee7580_call(const Unk_ee7580* self, void* value, u64 arg2, void* arg3, u64 arg4);
void Unk_ee76c0_call(const Unk_ee76c0* self);
void Unk_9a7f10(void* self);
void Unk_965c50(void* owner);
void Unk_965d30(Unk_23c4ef0_Owner* owner);

// A position's object: how it's shown (vf50) and hidden (vf52), and where it is.
struct Unk_9a8a80_Poke : Unk_239a418 {
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual bool vf50();
    virtual void vf51(bool arg1);
    virtual void vf52(u32 arg1, u32 arg2);

    u8 _60[0x3c0 - 0x60];
    Unk_23c4ef0_Vec field_3c0;
    Unk_23c4ef0_Vec field_3d0;
    u8 _3e0[0x440 - 0x3e0];
    Unk_23c4ef0_Vec field_440;
    Unk_23c4ef0_Vec field_450;
};
PKMN_OFFSET_ASSERT(Unk_9a8a80_Poke, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_9a8a80_Poke, field_440, 0x440);

inline Unk_9a8a80_Poke* Unk_9a8a80_Of(const Unk_239a418_Ref<Unk_23c4ef0_Poke>& poke) {
    return reinterpret_cast<Unk_9a8a80_Poke*>(poke.Get());
}
inline void Unk_9a8a80_Hide(Unk_239a418_Ref<Unk_23c4ef0_Poke> poke, u32 second) {
    if (poke.Get() != nullptr && poke.Get()->vf50())
        Unk_9a8a80_Of(poke)->vf52(0, second);
}
inline const Unk_239a418_Ref2<Unk_ed32d0_Env>& Unk_9a8a80_First(const Unk_23c4ef0_Owner* owner) {
    return reinterpret_cast<const Unk_239a418_Ref2<Unk_ed32d0_Env>&>(owner->field_3f8);
}
inline const Unk_239a418_Ref2<Unk_239a418>& Unk_9a8a80_Masks() {
    return reinterpret_cast<const Unk_239a418_Ref2<Unk_239a418>&>(Unk_24ba5a8->field_88);
}
inline Unk_9a5a30_Owned<Unk_611bd0_Record> Unk_9a8a80_Make(Unk_239a418_Allocator* heap,
                                                           const Unk_236d1d8& callbacks,
                                                           const Unk_d0c0_String& name) {
    void* p = heap->vf2(sizeof(Unk_611bd0_Record), alignof(Unk_611bd0_Record));
    Unk_2771620_Scope scope(heap);
    Unk_611bd0_Record* record = ::new (p)
        Unk_611bd0_Record(callbacks, reinterpret_cast<const Unk_5cf0f0_Name&>(
                                         static_cast<const Unk_5cfaf0_Name&>(name.Unk_5cfaf0())));
    return Unk_9a5a30_Owned<Unk_611bd0_Record>(
        record, Unk_23f4660_Deleter{heap, sizeof(Unk_611bd0_Record), alignof(Unk_611bd0_Record)});
}

// 0x71009a8a80
void Unk_9a8a80(Unk_23c45b0* self) {
    Unk_9a7a90(reinterpret_cast<Unk_9a7a90_Self*>(self), true);
    Unk_236d3d8* motion = self->field_150.get();
    Unk_9a7300(self, 0);
    Unk_5c51b0(reinterpret_cast<u8*>(self->field_20) + 0x80, motion);
    Unk_23c4708* file = self->field_130.get();
    Unk_631930(self->field_18.m_ptr, file);
    self->field_90.v = {};
    self->field_b0.v = float32x4_t{1.0f, 1.0f, 1.0f, 0.0f};
    self->field_a0 = 0.0f;
    self->field_c0 = false;
    self->field_81 = true;
    Unk_953470(self->field_8);
    const u16 index = self->field_10c;
    const Unk_1106320_Node row = self->field_120.Get().Unk_11063e0("g_table").Unk_1106320(index);
    const s32 target = row.Unk_11063e0("startTarget").Unk_11065b0(0);
    const s32 node = row.Unk_11063e0("startNode").Unk_11065b0(0);
    switch (target) {
        case 1:
            Unk_9aaa20(self, 0x7f, node, false);
            break;
        case 3:
            Unk_9aaa20(self, 0x2a, node, false);
            break;
        case 5:
            Unk_9aaa20(self, 0x55, node, false);
            break;
        case 2:
            Unk_9aab50(reinterpret_cast<Unk_9aab50_Self*>(self), 0x7f, node);
            break;
        case 4:
            Unk_9aab50(reinterpret_cast<Unk_9aab50_Self*>(self), 0x2a, node);
            break;
        case 6:
            Unk_9aab50(reinterpret_cast<Unk_9aab50_Self*>(self), 0x55, node);
            break;
        case 8:
            Unk_9aaa20(self, 0x7f, node, true);
            break;
        case 9:
            Unk_9aaa20(self, 0x2a, node, true);
            break;
        case 10:
            Unk_9aaa20(self, 0x55, node, true);
            break;
    }
    u32 size;
    if (self->field_110 == 0xff) {
        const u8 first = Unk_950ca0(self->field_8, 0, true);
        const u8 second = Unk_950ca0(self->field_8, 1, true);
        size = std::max<u32>(first, second);
    } else {
        size = self->field_8->GetPoke(self->field_110).Get()->vf67();
    }
    const f32 scale = row.Unk_11063e0("sizeArray").Unk_1106320(size).Unk_11067c0(1.0f);
    self->field_b0.v = float32x4_t{scale, scale, scale, 0.0f};
    if (row.Unk_11063e0("isCameraFlip").Unk_11065b0(0) != 0)
        self->field_c0 = true;
    self->field_c1 = row.Unk_11063e0("checkGround").Unk_11065b0(0) != 0;
    self->field_c2 = row.Unk_11063e0("isPosOver").Unk_11065b0(0) != 0;
    const u32 which = self->field_28;
    Unk_23c4ef0_Owner* owner = self->field_8;
    Unk_239a418_Ref<Unk_ed32d0_Env> env = Unk_23c4ef0_Env(owner, which != 0);
    const u32 second = self->field_28 != 0;
    if (row.Unk_11063e0("useRenderVisible").Unk_11065b0(0) != 0) {
        self->field_71a = true;
        Unk_ed29e0_get(reinterpret_cast<const Unk_ed29e0*>(env.Get()))
            ->vf14(row.Unk_11063e0("renderVisibleArray").Unk_1106320(0).Unk_11065b0(0) != 0, 0);
        Unk_ed32f0_call(reinterpret_cast<const Unk_ed32f0*>(env.Get()),
                        row.Unk_11063e0("renderVisibleArray").Unk_1106320(1).Unk_11065b0(0) != 0);
        Unk_ed3e60(env.Get(),
                   row.Unk_11063e0("renderVisibleArray").Unk_1106320(2).Unk_11065b0(0) != 0);
        self->field_8->Unk_965790(
            row.Unk_11063e0("renderVisibleArray").Unk_1106320(3).Unk_11065b0(0) != 0, second);
        Unk_962ec0(reinterpret_cast<u64>(self->field_8),
                   row.Unk_11063e0("renderVisibleArray").Unk_1106320(4).Unk_11065b0(0) != 0,
                   second);
        Unk_963110(self->field_8,
                   row.Unk_11063e0("renderVisibleArray").Unk_1106320(5).Unk_11065b0(0) != 0,
                   second);
        switch (row.Unk_11063e0("targetHide").Unk_11065b0(0)) {
            case 1:
                for (u32 i = 0; i < 7; ++i) {
                    if (i != self->field_110)
                        Unk_9a8a80_Hide(self->field_8->field_548[i], second);
                    if (i != self->field_114)
                        Unk_9a8a80_Hide(self->field_8->field_580[i], second);
                }
                break;
            case 2: {
                const u32 pos = self->field_110 != 0xff ? self->field_110 : self->field_114;
                for (u32 i = 0; i < 7; ++i) {
                    if (i == pos)
                        continue;
                    Unk_9a8a80_Hide(self->field_8->field_548[i], second);
                    Unk_9a8a80_Hide(self->field_8->field_580[i], second);
                }
                break;
            }
            case 3: {
                const bool side = self->field_8->vf231(self->field_110);
                for (u32 i = 0; i < 7; ++i) {
                    if (side != self->field_8->vf231(i))
                        Unk_9a8a80_Hide(self->field_8->field_548[i], second);
                    if (side != self->field_8->vf231(i))
                        Unk_9a8a80_Hide(self->field_8->field_580[i], second);
                }
                break;
            }
        }
    }
    if (self->field_28 != 0)
        return;
    if (row.Unk_11063e0("isDrone").Unk_11065b0(0) != 0 && self->field_8->field_1f30) {
        Unk_23c4ef0_Owner* scene = self->field_8;
        self->field_118 = true;
        Unk_9632d0(scene);
    } else if (self->field_118) {
        self->field_118 = false;
        Unk_94e880(self->field_8);
    }
    Unk_239a418_Ref<Unk_9a8a80_Poke> drone =
        reinterpret_cast<const Unk_239a418_Ref<Unk_9a8a80_Poke>&>(self->field_8->field_920);
    if (drone.Get() != nullptr) {
        const float32x4_t place{row.Unk_11063e0("dronePosArray").Unk_1106320(0).Unk_11067c0(0.0f),
                                row.Unk_11063e0("dronePosArray").Unk_1106320(1).Unk_11067c0(0.0f),
                                row.Unk_11063e0("dronePosArray").Unk_1106320(2).Unk_11067c0(0.0f),
                                0.0f};
        float32x4_t to = vdupq_n_f32(0.0f);
        if (self->field_110 != 0xff)
            to = Unk_9a8a80_Of(self->field_8->GetPoke(self->field_110))->field_3c0.v;
        else if (self->field_114 != 0xff)
            to = Unk_9a8a80_Of(self->field_8->GetSecondPoke(self->field_114))->field_3c0.v;
        const float32x4_t way = vsubq_f32(to, place);
        const f32 turn = Unk_962230(vgetq_lane_f32(way, 0), vgetq_lane_f32(way, 2));
        const float32x4_t angles{0.0f, turn, 0.0f, 0.0f};
        drone.Get()->field_3c0.v = vdupq_n_f32(0.0f);
        drone.Get()->field_3d0.v = place;
        drone.Get()->field_440.v = vdupq_n_f32(0.0f);
        drone.Get()->field_450.v = angles;
        Unk_9af950(drone.Get(), true);
    }
    if (row.Unk_11063e0("isLensDistortion").Unk_11065b0(0) != 0 && self->field_8->field_1f30) {
        Unk_ed32d0_Settings settings =
            Unk_239a418_Ref2<Unk_ed32d0_Env>(Unk_9a8a80_First(self->field_8)).Get()->Get();
        self->field_119 = true;
        const s32 type = row.Unk_11063e0("lensDistortionType").Unk_11065b0(0);
        Unk_952770(self->field_8, type, &settings);
        settings.field_f6 = true;
        Unk_239a418_Ref2<Unk_ed32d0_Env>(Unk_9a8a80_First(self->field_8)).Get()->Set(settings);
    } else if (self->field_119) {
        self->field_119 = false;
        Unk_ed32d0_Settings settings =
            Unk_239a418_Ref2<Unk_ed32d0_Env>(Unk_9a8a80_First(self->field_8)).Get()->Get();
        settings.field_f6 = false;
        settings.field_108 = 1.0f;
        settings.field_10c = 1.0f;
        settings.field_110 = 0.0f;
        settings.field_114 = 0.0f;
        Unk_239a418_Ref2<Unk_ed32d0_Env>(Unk_9a8a80_First(self->field_8)).Get()->Set(settings);
    }
    if (row.Unk_11063e0("isDepthOfField").Unk_11065b0(0) != 0) {
        self->field_719 = true;
        Unk_ed32d0_Settings settings =
            Unk_239a418_Ref2<Unk_ed32d0_Env>(Unk_9a8a80_First(self->field_8)).Get()->Get();
        settings.field_94 = true;
        settings.field_95 = row.Unk_11063e0("isAutoFocus").Unk_11065b0(0) > 0;
        settings.field_98 = row.Unk_11063e0("fNumber").Unk_11067c0(0.0f);
        settings.field_9c = row.Unk_11063e0("focusDistance").Unk_11067c0(0.0f);
        Unk_239a418_Ref2<Unk_ed32d0_Env>(Unk_9a8a80_First(self->field_8)).Get()->Set(settings);
    } else if (self->field_719) {
        self->field_719 = false;
        Unk_ed32d0_Settings settings =
            Unk_239a418_Ref2<Unk_ed32d0_Env>(Unk_9a8a80_First(self->field_8)).Get()->Get();
        settings.field_94 = false;
        settings.field_95 = false;
        settings.field_98 = 2.0f;
        settings.field_9c = 100.0f;
        Unk_239a418_Ref2<Unk_ed32d0_Env>(Unk_9a8a80_First(self->field_8)).Get()->Set(settings);
    }
    if (self->field_170) {
        Unk_239a418_Allocator* heap = static_cast<Unk_239a418_Allocator*>(self->field_8->field_d8);
        {
            Unk_d0c0_String name(
                static_cast<const char*>(Unk_5fda10(self->field_290.field_8.m_ptr, 0)));
            self->field_4b0 = Unk_9a8a80_Make(heap, self->field_290, name);
        }
        {
            Unk_d0c0_String name(
                static_cast<const char*>(Unk_5fda10(self->field_3a0.field_8.m_ptr, 0)));
            self->field_4d0 = Unk_9a8a80_Make(heap, self->field_3a0, name);
        }
        reinterpret_cast<Unk_9a8a80_Poke*>(self->field_710.Get())->vf51(true);
        Unk_ee7580_call(reinterpret_cast<const Unk_ee7580*>(
                            Unk_239a418_Ref2<Unk_239a418>(Unk_9a8a80_Masks()).Get()),
                        self->field_4b0.get(), 1, self->field_4d0.get(), 1);
        Unk_239a418_Ref<Unk_ed32d0_Env> other = self->field_8->field_400;
        other.Get()->Set(
            Unk_239a418_Ref2<Unk_ed32d0_Env>(Unk_9a8a80_First(self->field_8)).Get()->Get());
    } else if (self->field_171) {
        self->field_171 = false;
        Unk_ee76c0_call(reinterpret_cast<const Unk_ee76c0*>(
            Unk_239a418_Ref2<Unk_239a418>(Unk_9a8a80_Masks()).Get()));
        Unk_9a7f10(self);
    }
    if (self->field_718)
        Unk_965c50(self->field_8);
    else
        Unk_965d30(self->field_8);
}
