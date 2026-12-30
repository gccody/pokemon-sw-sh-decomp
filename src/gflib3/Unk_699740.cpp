// Scope: common
// The render path of the post effects (src/gflib3/Unk_699740.h). Placeholder
// names: rename once the classes are known.
#include <cmath>

#include "gflib3/Unk_67f860.h"
#include "gflib3/Unk_699740.h"
#include "gflib3/Unk_Lock.h"

// The post effects, on YEBIS (vtable 0x71023a21c8): these take a record's or a
// texture's view.
// The graphics system.
extern Unk_239a7d0* Unk_24ba728;

class Unk_23a21c8;
extern Unk_23a21c8* Unk_2778af0;
struct Unk_69bdf0;
struct Unk_69bde0;
struct Unk_69c1e0;
struct Unk_69c250;
bool Unk_69bdf0_get(const Unk_69bdf0* self);  // whether it's made
void Unk_69bde0_call(const Unk_69bde0* self, void* texture);
bool Unk_69c250_call(const Unk_69c250* self, f32 elapsed);
void Unk_69c1e0_call(const Unk_69c1e0* self,
                     u32 arg1,
                     void* arg2,
                     f32 arg3,
                     f32 arg4,
                     void* arg5,
                     void* arg6);
void Unk_69be00(void* self);
void Unk_69be30(void* self, void* view);
void Unk_69bed0(void* self, u32 arg1, void* view);
void Unk_69bfb0(void* self, u32 arg1, void* view);
void Unk_69c090(void* self, void* view);
void Unk_69c140(void* self, void* texture);
void Unk_69c1f0(void* self, void* view);
void Unk_69c280(void* self, void* view);
void Unk_69c2f0(void* self, void* view);
void Unk_69c350(void* self, void* view);
void Unk_69c3b0(void* self, void* texture);

// 0x71005f32b0: a record for a texture; 0x71005fd030: a record's view.
Unk_611bd0_Record Unk_5f32b0(u64 texture);
u64 Unk_5fd030(u64 record);
inline void* Unk_GetView(const Unk_611bd0_Record& record) {
    return reinterpret_cast<void*>(Unk_5fd030(reinterpret_cast<u64>(&record)));
}
inline bool Unk_IsSet(const Unk_611bd0_Record& record) {
    return record.Unk_Get().field_40.field_8.m_ptr != nullptr ||
           record.Unk_Get().field_150[0].m_ptr != nullptr;
}

// 0x71005f8bc0: a render target's width.
struct Unk_5f8bc0_Self;
u32 Unk_5f8bc0(const Unk_5f8bc0_Self* self);

// What it works on: a render target, whose slot 7 gives its texture.
class Unk_699740_Target : public Unk_239a418 {
public:
    const Unk_239a418_Type* vf_type() override;
    virtual void* vf7(u32 arg1, u32 arg2);
};
inline void* Unk_GetTexture(const Unk_239a418_Ref<Unk_239a418>& target) {
    return static_cast<Unk_699740_Target*>(target.m_ptr)->vf7(0, 0);
}

// Inlined here (0x71005e95a0 is the copy others call).
extern template Unk_239a418_Ref<Unk_2774000> Unk_Lock<Unk_2774000>(Unk_239a418_Handle*);
inline Unk_239a820::~Unk_239a820() {
    Unk_239a418_Ref<Unk_2774000> list = field_90.m_ptr != nullptr
                                            ? Unk_Lock<Unk_2774000>(field_90.m_ptr)
                                            : Unk_239a418_Ref<Unk_2774000>();
    if (list.m_ptr != nullptr)
        list.m_ptr->vf7(this);
    field_90.Reset();
}

// 0x7100699740; the node's functions are 0x710069a440 to 0x710069a4b0, the
// listener's 0x710069a4c0 to 0x710069a530
void Unk_23a20c8::Unk_699740(Unk_239a418_Ref<Unk_239a418> target) {
    static_cast<Unk_2399590*>(field_70.m_ptr)->field_130 |= 2;
    Unk_239a418_Ref<Unk_2399928> node(Unk_NewNode().Create<Unk_2399928>(field_8, this, true));
    node.m_ptr->field_2a0 = [this](Unk_2399590_Arg* arg) {
        field_8b8 = static_cast<f32>(
            static_cast<f64>((*reinterpret_cast<Unk_67f860_Clock**>(arg))->vf0(1)->field_8) /
            1000000000.0);
    };
    node.m_ptr->field_298 = 0;
    node.m_ptr->field_148.Lock();
    Unk_5d2070(node.m_ptr, nullptr, static_cast<Unk_2399590*>(field_70.m_ptr));
    Unk_2399590* linked = node.m_ptr;
    field_8b0 = std::move(node);
    field_b0 = Unk_239a418_Ref<Unk_239a418>(target);
    if (!Unk_69bdf0_get(reinterpret_cast<Unk_69bdf0*>(Unk_2778af0))) {
        void* texture = Unk_GetTexture(field_b0);
        Unk_69bde0_call(reinterpret_cast<Unk_69bde0*>(Unk_2778af0), texture);
        field_810.field_10 = [this]() {
            Unk_69be00(Unk_2778af0);
            void* texture = Unk_GetTexture(field_b0);
            Unk_69bde0_call(reinterpret_cast<Unk_69bde0*>(Unk_2778af0), texture);
        };
        Unk_24ba728->field_85b0.m_ptr->vf6(&field_810);
    }
    linked->field_148.Unlock();
}

// 0x7100699a00
Unk_23a20c8::Unk_23a20c8(const Unk_239a418_Ref<Unk_239a418>& target)
    : Unk_239b8d8(Unk_5cfaf0_Name("PfxRenderPath")) {
    Unk_699740(target);
}

// 0x7100699b40
Unk_23a20c8::~Unk_23a20c8() {
    field_8b0.Reset();
    Unk_69c1f0(Unk_2778af0, Unk_GetView(field_220));
    Unk_69c280(Unk_2778af0, Unk_GetView(Unk_5f32b0(reinterpret_cast<u64>(field_130.m_ptr))));
    Unk_69c3b0(Unk_2778af0, Unk_GetTexture(field_b0));
    if (Unk_IsSet(field_410))
        Unk_69c2f0(Unk_2778af0, Unk_GetView(field_410));
    if (Unk_IsSet(field_610))
        Unk_69c350(Unk_2778af0, Unk_GetView(field_610));
}

// 0x710069a2a0
void Unk_23a20c8::vf15() {}

// 0x7100699dc0
void Unk_23a20c8::vf16() {
    if (!Unk_69bdf0_get(reinterpret_cast<Unk_69bdf0*>(Unk_2778af0)))
        return;
    Unk_69c250_call(reinterpret_cast<Unk_69c250*>(Unk_2778af0), field_8b8);
    Unk_69be30(Unk_2778af0, Unk_GetView(field_220));
    if (field_600 != 0)
        Unk_69bed0(Unk_2778af0, field_600, Unk_GetView(field_410));
    else
        Unk_69bed0(Unk_2778af0, 0, nullptr);
    if (field_800 != 0)
        Unk_69bfb0(Unk_2778af0, field_800, Unk_GetView(field_610));
    else
        Unk_69bfb0(Unk_2778af0, 0, nullptr);
    Unk_611bd0_Record record = Unk_5f32b0(reinterpret_cast<u64>(field_130.m_ptr));
    void* view = Unk_GetView(record);
    Unk_69c090(Unk_2778af0, view);
    Unk_69c140(Unk_2778af0, Unk_GetTexture(field_b0));
    s32 width =
        static_cast<s32>(Unk_5f8bc0(reinterpret_cast<const Unk_5f8bc0_Self*>(field_b0.m_ptr)));
    f32 scale = std::floor(Unk_24ba728->field_85c4 * width) / width;
    Unk_69c1e0_call(reinterpret_cast<Unk_69c1e0*>(Unk_2778af0), field_8bc, field_210.m_ptr, scale,
                    field_208 ? scale : 1.0f,
                    *reinterpret_cast<void**>(reinterpret_cast<u8*>(field_68.m_ptr) + 0x270),
                    field_60.m_ptr);
}

// 0x7100699f50
void Unk_23a20c8::Unk_699f50(const Unk_611bd0_Fields& record) {
    field_220.Unk_Get() = record;
}

// 0x710069a210
void Unk_23a20c8::Unk_69a210(u32 arg1, const Unk_611bd0_Fields& record) {
    field_600 = arg1;
    field_410.Unk_Get() = record;
}

// 0x710069a220
void Unk_23a20c8::Unk_69a220(u32 arg1, const Unk_611bd0_Fields& record) {
    field_800 = arg1;
    field_610.Unk_Get() = record;
}

// 0x710069a230, thunks 0x710069a2b0 (+0x48) and 0x710069a320 (+0x50)
const Unk_239a418_Type* Unk_23a20c8::vf_type() {
    return Unk_GetType();
}
