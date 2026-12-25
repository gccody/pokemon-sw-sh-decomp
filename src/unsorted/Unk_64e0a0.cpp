// Scope: common
// A gflib3 object that plays a model's motions: its functions, the vector of
// further motions, and the calls it makes to play one. Placeholder names:
// rename once the classes are known.
#include "unsorted/Unk_64e0a0.h"

// 0x710064e0a0
Unk_239f010::Unk_239f010(Unk_64e0a0_Model* model, const Unk_239f128& motion)
    : Unk_2399bf0(4), field_78(model), field_330(0.0f), field_3e0(0) {
    Unk_64e1f0(motion, 0);
}

// 0x710064e1f0
void Unk_239f010::Unk_64e1f0(const Unk_239f128& motion, s32 index) {
    if (index == 0)
        Unk_Stop();
    field_90[index].field_10 = motion;
    Unk_Drop(field_90[index].field_8);
    field_2f0[index].reset();
    field_90[index].field_0 =
        motion.field_8.m_ptr != nullptr ? Unk_Root(motion.field_8.m_ptr) : nullptr;
}

// 0x710064e3c0
void Unk_239f010::Unk_64e3c0(const Unk_239a418_Ref2<Unk_64e3c0_Data>& data, s32 index) {
    if (index == 0)
        Unk_Stop();
    field_90[index].field_10.Unk_Detach();
    Unk_Share(field_90[index].field_8.m_ptr, data.m_ptr);
    field_2f0[index].reset();
    field_90[index].field_0 = Unk_Root(data.m_ptr->field_58);
}

// 0x710064e510
u64 Unk_239f010::Unk_64e510(const Unk_239f128& motion, f32 value) {
    field_418.Lock();
    u64 index;
    {
        Unk_64ee60_Item item;
        item.field_0.field_10 = motion;
        item.field_0.field_0 =
            motion.field_8.m_ptr != nullptr ? Unk_Root(motion.field_8.m_ptr) : nullptr;
        item.field_0.field_120 = value;
        field_3e8.push_back(item);
        field_3e0 = field_3e8.size();
        index = field_3e0 - 1;
    }
    field_418.Unlock();
    return index;
}

// 0x710064e980
void Unk_239f010::Unk_64e980(u64 index) {
    field_418.Lock();
    field_3e8.erase(field_3e8.begin() + index);
    field_3e0 = field_3e8.size();
    field_418.Unlock();
}

// 0x710064ebb0
void Unk_239f010::Unk_64ebb0(u64 index,
                             f32 from,
                             f32 to,
                             f32 duration,
                             const Unk_64ee60_Callable& ease) {
    field_418.Lock();
    field_3e8[index].field_130.Unk_Start(from, to, duration, ease);
    field_418.Unlock();
}

// 0x710064ed00
// 0x710064f000
// 0x710064fc40
Unk_239f010::~Unk_239f010() {
    Unk_Stop();
}

// 0x710064f1c0
// 0x710064f3f0
void Unk_239f010::vf13(const Unk_23c1b18_Arg13* arg) {
    const Unk_23c1b18_Context& context = *reinterpret_cast<const Unk_23c1b18_Context*>(arg);
    const void* root = field_90[0].field_0;
    if (root == nullptr)
        return;
    const void* root2 = field_90[1].field_0;
    f32 time = static_cast<f32>(static_cast<f64>(context.field_0->vf0(1)->field_8) / 1000000000.0);
    if (field_340.field_90)
        field_330 = field_340.Unk_Step(time);
    if (field_78->field_4c8) {
        if (field_330 > 0.0f)
            Unk_650240_call(&field_80, field_78, root, root2, field_330);
        else
            Unk_64fe10(&field_80, field_78, root);
    }
    if (field_3e0 != 0) {
        field_418.Lock();
        for (Unk_64ee60_Item& item : field_3e8) {
            if (item.field_130.field_90)
                item.field_0.field_120 = item.field_130.Unk_Step(time);
            if (field_78->field_4c8)
                Unk_650250_call(&field_80, field_78, item.field_0.field_0,
                                1.0f - item.field_0.field_120);
        }
        field_418.Unlock();
    }
}

// The members' instances, and what the class's inline members emit.
// 0x710064ee60
template std::__vector_base<Unk_64ee60_Item,
                            Unk_2771620_Allocator<Unk_64ee60_Item>>::~__vector_base();
// 0x710064f560
// 0x710064f830
// 0x710064fac0
template std::__split_buffer<Unk_64ee60_Item,
                             Unk_2771620_Allocator<Unk_64ee60_Item>&>::~__split_buffer();
// 0x710064f170
// 0x710064f180
// 0x710064f190
// 0x710064f1a0
// 0x710064f1b0
// 0x710064f400
// 0x710064f410
// 0x710064f420
// 0x710064f430
