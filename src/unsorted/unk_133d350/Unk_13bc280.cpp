// Scope: common
// A script command: fades the camera's depth of field to an object's distance from the player.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"
#include "gflib3/Unk_VectorMath.h"

// What a field camera's depth of field is set to.
struct Unk_13bc280_Look {
    Unk_13bc280_Look() {}
    Unk_13bc280_Look(bool a, bool b, f32 c, f32 d)
        : field_0(a), field_1(b), field_4(c), field_8(d) {}
    bool field_0;
    bool field_1;
    f32 field_4;
    f32 field_8;
};
struct Unk_13bc280_Settings {
    u8 _0[0x94];
    bool field_94;
    bool field_95;
    f32 field_98;
    f32 field_9c;
};
Unk_13bc280_Settings* Unk_ed32d0(void*);

struct Unk_13bc280_Camera : Unk_239a418 {
    u8 _60[0x180 - 0x60];
    bool field_180;
    bool field_181;
    f32 field_184;
    f32 field_188;
    f32 field_18c;
    Unk_13bc280_Look field_190;
    Unk_13bc280_Look field_19c;
    u32 field_1a8;
    u32 field_1ac;
    u32 field_1b0;
    Unk_13bc280_Look field_1b4;
    u8 _1c0[0x2c8 - 0x1c0];
    void* field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_13bc280_Camera, field_1b4, 0x1b4);
PKMN_OFFSET_ASSERT(Unk_13bc280_Camera, field_2c8, 0x2c8);
struct Unk_13bc280_Object : Unk_239a418 {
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
    virtual bool vf17();
    u8 _60[0xb0 - 0x60];
    float32x4_t field_b0;
    u8 _c0[0x1a0 - 0xc0];
    u64 field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_13bc280_Object, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_13bc280_Object, field_1a0, 0x1a0);
struct Unk_23de150 : Unk_239a418 {
    static const Unk_239a418_Type* Unk_GetType();
    u8 _60[0xb0 - 0x60];
    float32x4_t field_b0;
};
struct Unk_13bc280_Objects {
    u8 _0[0xb0];
    Unk_13bc280_Object** field_b0;
    Unk_13bc280_Object** field_b8;
    Unk_13bc280_Object** begin() const { return field_b0; }
    Unk_13bc280_Object** end() const { return field_b8; }
};
struct Unk_13bc280_Entry {
    u8 _0[0x490];
    Unk_13bc280_Camera* field_490;
};
Unk_13bc280_Entry* Unk_969be0(void*, void*);
Unk_239a418_Ref<Unk_239a418_Handle> Unk_ca8e20(void*);
extern Unk_13bc280_Objects* Unk_27d6158;
extern void* Unk_27d6178;
struct Unk_13bc280_Params {
    u64 field_0;
    f64 field_8;
    u64 field_10;
    u32 field_18;
    u32 field_1c;
    u32 field_20;
    u32 field_24;
    f64 field_28;
};

inline Unk_239a418_Ref<Unk_13bc280_Object> Unk_13bc280_Find(u64 id) {
    Unk_13bc280_Objects* data = Unk_27d6158;
    for (Unk_13bc280_Object* object : *data) {
        if (object->field_1a0 == id && object != nullptr && !object->vf17())
            return Unk_239a418_Ref<Unk_13bc280_Object>(object);
    }
    return Unk_239a418_Ref<Unk_13bc280_Object>();
}
inline Unk_239a418_Ref<Unk_23de150> Unk_13bc280_LockKnown(Unk_239a418_Handle* handle) {
    s32 count = handle->field_54.load(std::memory_order_relaxed);
    do {
        const Unk_239a418_Type* type = static_cast<const Unk_239a418_Type*>(handle->field_58);
        const Unk_239a418_Type* kind = Unk_23de150::Unk_GetType();
        while (type != kind)
            type = type->field_0;
    } while (!handle->field_54.compare_exchange_weak(count, count + 1, std::memory_order_relaxed));
    Unk_239a418_Ref<Unk_23de150> result;
    result.m_ptr = static_cast<Unk_23de150*>(reinterpret_cast<Unk_239a498*>(handle->field_60));
    return result;
}
inline f32 Unk_13bc280_Distance(const Unk_13bc280_Object* object, Unk_239a418_Handle* handle) {
    Unk_239a418_Ref<Unk_23de150> player = Unk_13bc280_LockKnown(handle);
    return Unk_Length(object->field_b0 - player.m_ptr->field_b0);
}
inline Unk_13bc280_Look Unk_13bc280_GetLook(Unk_13bc280_Camera* camera) {
    const Unk_13bc280_Settings* settings = Unk_ed32d0(camera->field_2c8);
    return Unk_13bc280_Look(settings->field_94, settings->field_95, settings->field_98,
                            settings->field_9c);
}
inline void Unk_13bc280_SetLook(Unk_13bc280_Camera* camera,
                                const Unk_13bc280_Look& from,
                                const Unk_13bc280_Look& to,
                                u32 frames,
                                u32 kind) {
    Unk_13bc280_Look now = Unk_13bc280_GetLook(camera);
    if (!camera->field_180)
        camera->field_1b4 = now;
    camera->field_180 = true;
    camera->field_181 = true;
    camera->field_184 = 0.0f;
    camera->field_188 = 2.0f;
    camera->field_18c = 100.0f;
    camera->field_190 = from;
    camera->field_19c = to;
    camera->field_1a8 = frames;
    camera->field_1ac = 0;
    camera->field_1b0 = kind;
}

// 0x71013bc280
u64 Unk_13bc280(void*, void* a1) {
    const Unk_13bc280_Params* params = static_cast<const Unk_13bc280_Params*>(a1);
    u64 key;
    Unk_239a418_Ref<Unk_13bc280_Camera> camera(Unk_969be0(Unk_27d6158, &key)->field_490);
    f32 height = params->field_8;
    f32 distance = params->field_28;
    u32 frames = params->field_18;
    u32 kind = params->field_20;
    Unk_239a418_Ref<Unk_13bc280_Object> object = Unk_13bc280_Find(params->field_10);
    Unk_239a418_Ref<Unk_239a418_Handle> player = Unk_ca8e20(Unk_27d6178);
    if (object.m_ptr == nullptr || player.m_ptr == nullptr ||
        player.m_ptr->field_54.load(std::memory_order_acquire) == 0)
        return 0;
    f32 length = Unk_13bc280_Distance(object.m_ptr, player.m_ptr) + distance;
    Unk_13bc280_Look from = Unk_13bc280_GetLook(camera.m_ptr);
    Unk_13bc280_SetLook(camera.m_ptr, from, Unk_13bc280_Look(true, false, height, length), frames,
                        kind);
    return 1;
}
