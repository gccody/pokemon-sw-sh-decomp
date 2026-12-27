// Scope: common
// The render states that gflib3's drawer of simple shapes picks from by index (vtable
// 0x710239e5c0): how the colours blend, what the depth test does and which faces are left out,
// four of each. Placeholder names: rename once the classes are known.
#include <cstddef>
#include <memory>

#include <types.h>

#include "gflib3/Unk_239a4c0.h"
#include "gflib3/Unk_239c738.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_5faec0.h"

struct Unk_1791080_Device;
struct Unk_1788310_State;
struct Unk_178f700_Info;
struct Unk_178f8d0;
struct Unk_178f910;
struct Unk_178f930_Info;
struct Unk_178fb40;
struct Unk_178fb70_Info;
struct Unk_178fd20;
extern Unk_1791080_Device Unk_2774108;
void Unk_1787440(Unk_1787440_Info* info);
void Unk_1787490(Unk_1787490_Info* info);
void Unk_17874c0(Unk_17874c0_Info* info);
void Unk_1787500(Unk_1787500_Info* info);
void Unk_178f6f0_update(unsigned long);
void Unk_178f700(Unk_1788210_State* state,
                 const Unk_1791080_Device* device,
                 const Unk_178f700_Info& info);
size_t Unk_178f8e0(const Unk_178f930_Info& info);
void Unk_178f900_update(unsigned long);
void Unk_178f910_set(Unk_178f910* state, unsigned long memory, unsigned long size);
void Unk_178f930(Unk_1788310_State* state,
                 const Unk_1791080_Device* device,
                 const Unk_178f930_Info& info);
void Unk_178fb60_update(unsigned long);
void Unk_178fb70(Unk_17883c0_State* state,
                 const Unk_1791080_Device* device,
                 const Unk_178fb70_Info& info);

struct Unk_642770_BlendState : Unk_239c738_BlendState {
    ~Unk_642770_BlendState() { Unk_178f900_update(reinterpret_cast<unsigned long>(this)); }
};
struct Unk_642770_DepthState : Unk_239c738_DepthState {
    ~Unk_642770_DepthState() { Unk_178fb60_update(reinterpret_cast<unsigned long>(this)); }
};
struct Unk_642770_RasterizerState : Unk_239c738_RasterizerState {
    ~Unk_642770_RasterizerState() { Unk_178f6f0_update(reinterpret_cast<unsigned long>(this)); }
};

struct Unk_642770_States {
    ~Unk_642770_States();

    std::unique_ptr<void, Unk_5faec0_Deleter> field_0[4];  // the blend states' memory
    Unk_642770_BlendState field_80[4];
    Unk_642770_DepthState field_120[4];
    Unk_642770_RasterizerState field_190[4];
};
PKMN_SIZE_ASSERT(Unk_642770_States, 0x250);
PKMN_OFFSET_ASSERT(Unk_642770_States, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_642770_States, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_642770_States, field_190, 0x190);

void Unk_642b20(void* states);
void Unk_6431d0(void* storage, void* states);
void Unk_6431e0_update();
struct Unk_6431f0;
struct Unk_6431f0_arg1;
void Unk_6431f0_set(const Unk_6431f0* from, Unk_6431f0_arg1* to);
struct Unk_643200;
struct Unk_643200_arg1;
void Unk_643200_set(const Unk_643200* from, Unk_643200_arg1* to);

// What to call on the states when they go.
class Unk_642770_Callable : public Unk_611bd0_Callable {
public:
    void Unk_Set(void (*function)(void*)) {
        Unk_Reset();
        *reinterpret_cast<void (**)(void*)>(field_20) = function;
        field_0.field_0 = reinterpret_cast<void (*)(void*)>(&Unk_6431d0);
        field_0.field_8 = reinterpret_cast<void (*)(void*)>(&Unk_6431e0_update);
        field_0.field_10 = reinterpret_cast<void (*)(const void*, void*)>(&Unk_6431f0_set);
        field_0.field_18 = reinterpret_cast<void (*)(void*, void*)>(&Unk_643200_set);
    }
};

class Unk_239e5c0 : public Unk_239b130 {
public:
    Unk_239e5c0() : field_58() {}
    ~Unk_239e5c0() override;

    Unk_642770_States field_58;
    Unk_642770_Callable field_2b0;
};
PKMN_SIZE_ASSERT(Unk_239e5c0, 0x330);
PKMN_OFFSET_ASSERT(Unk_239e5c0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239e5c0, field_2b0, 0x2b0);

struct Unk_642770_Self {
    u8 _0[0x10];
    Unk_239a418_Allocator* field_10;
    u8 _18[0x878 - 0x18];
    Unk_239a4c0_Ref<Unk_239e5c0> field_878;
};
PKMN_OFFSET_ASSERT(Unk_642770_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_642770_Self, field_878, 0x878);

// 0x7100642bd0: makes a blend state, and the memory it needs.
void Unk_642bd0(Unk_642770_Self* self, u32 index, const Unk_239c738_BlendInfo& blend) {
    const Unk_178f930_Info& info = reinterpret_cast<const Unk_178f930_Info&>(blend);
    const size_t size = Unk_178f8e0(info);
    if (size != 0) {
        Unk_239a418_Allocator* allocator = self->field_10;
        self->field_878.m_ptr->field_58.field_0[index] = std::unique_ptr<void, Unk_5faec0_Deleter>(
            allocator->vf2(size, 8), Unk_5faec0_Deleter{allocator, size, 8});
        void* memory = self->field_878.m_ptr->field_58.field_0[index].get();
        Unk_178f910_set(
            reinterpret_cast<Unk_178f910*>(&self->field_878.m_ptr->field_58.field_80[index]),
            reinterpret_cast<u64>(memory), size);
    } else {
        Unk_178f910_set(
            reinterpret_cast<Unk_178f910*>(&self->field_878.m_ptr->field_58.field_80[index]), 0, 0);
    }
    Unk_178f930(
        reinterpret_cast<Unk_1788310_State*>(&self->field_878.m_ptr->field_58.field_80[index]),
        &Unk_2774108, info);
}

// Flags the rest of the info doesn't show.
struct Unk_642770_RasterizerInfo {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 field_3;
    u16 field_4_0 : 2;
    u16 field_4_2 : 2;
    u16 field_4_4 : 12;
    u8 _6[0x3a];
};
PKMN_SIZE_ASSERT(Unk_642770_RasterizerInfo, 0x40);
struct Unk_642770_DepthInfo {
    u8 field_0;
    u8 _1[3];
    u16 field_4_0 : 1;
    u16 field_4_1 : 1;
    u16 field_4_2 : 14;
    u8 _6[0x3a];
};
PKMN_SIZE_ASSERT(Unk_642770_DepthInfo, 0x40);
struct Unk_642770_Target {
    u8 field_0_0 : 1;
    u8 field_0_1 : 7;
    u8 field_1;
    u8 field_2;
    u8 field_3;
    u8 field_4;
    u8 field_5;
    u8 field_6;
    u8 field_7;
};
PKMN_SIZE_ASSERT(Unk_642770_Target, 0x8);

inline void Unk_642770_Blend(Unk_642770_Self* self,
                             Unk_239c738_BlendInfo& info,
                             Unk_642770_Target* target,
                             u32 index,
                             u8 source,
                             u8 destination) {
    Unk_1787490(reinterpret_cast<Unk_1787490_Info*>(target));
    target->field_0_0 = true;
    target->field_7 = 7;
    target->field_3 = 0;
    target->field_1 = source;
    target->field_2 = destination;
    Unk_17874c0(reinterpret_cast<Unk_17874c0_Info*>(&info));
    info.field_0 = true;
    info.field_18 = target;
    Unk_642bd0(self, index, info);
}

inline void Unk_642770_Rasterizer(Unk_642770_Self* self,
                                  Unk_642770_RasterizerInfo& info,
                                  u32 index,
                                  u8 a,
                                  u8 b,
                                  u8 c,
                                  u8 d) {
    Unk_1787440(reinterpret_cast<Unk_1787440_Info*>(&info));
    info.field_4_0 = 2;
    info.field_0 = a;
    info.field_1 = b;
    info.field_2 = c;
    info.field_3 = d;
    info.field_4_2 = 2;
    Unk_178f700(
        reinterpret_cast<Unk_1788210_State*>(&self->field_878.m_ptr->field_58.field_190[index]),
        &Unk_2774108, reinterpret_cast<const Unk_178f700_Info&>(info));
}

inline void Unk_642770_Depth(Unk_642770_Self* self, Unk_642770_DepthInfo& info, u32 index) {
    Unk_178fb70(
        reinterpret_cast<Unk_17883c0_State*>(&self->field_878.m_ptr->field_58.field_120[index]),
        &Unk_2774108, reinterpret_cast<const Unk_178fb70_Info&>(info));
}

// 0x7100642770
void Unk_642770(Unk_642770_Self* self) {
    self->field_878 = Unk_239a4c0_Ref<Unk_239e5c0>(Unk_New().Create<Unk_239e5c0>(self->field_10));
    if (self->field_878.m_ptr != nullptr)
        self->field_878.m_ptr->field_2b0.Unk_Set(&Unk_642b20);
    {
        Unk_642770_RasterizerInfo info = {};
        Unk_642770_Rasterizer(self, info, 3, 2, 0, 1, 3);
        Unk_642770_Rasterizer(self, info, 2, 2, 0, 2, 3);
        Unk_642770_Rasterizer(self, info, 1, 2, 0, 0, 3);
        Unk_642770_Rasterizer(self, info, 0, 1, 0, 0, 2);
    }
    {
        Unk_642770_DepthInfo info = {};
        Unk_1787500(reinterpret_cast<Unk_1787500_Info*>(&info));
        info.field_4_0 = false;
        info.field_4_1 = false;
        Unk_642770_Depth(self, info, 0);
        Unk_1787500(reinterpret_cast<Unk_1787500_Info*>(&info));
        info.field_4_0 = true;
        info.field_4_1 = false;
        Unk_642770_Depth(self, info, 1);
        Unk_1787500(reinterpret_cast<Unk_1787500_Info*>(&info));
        info.field_4_0 = true;
        info.field_0 = 7;
        info.field_4_1 = true;
        Unk_642770_Depth(self, info, 2);
        Unk_1787500(reinterpret_cast<Unk_1787500_Info*>(&info));
        info.field_4_0 = true;
        info.field_4_1 = true;
        Unk_642770_Depth(self, info, 3);
    }
    {
        Unk_239c738_BlendInfo info = {};
        Unk_642770_Target target[4] = {};
        Unk_1787490(reinterpret_cast<Unk_1787490_Info*>(&target));
        target[0].field_0_0 = false;
        Unk_17874c0(reinterpret_cast<Unk_17874c0_Info*>(&info));
        info.field_0 = 1;
        info.field_18 = target;
        Unk_642bd0(self, 0, info);
        Unk_642770_Blend(self, info, target, 1, 6, 7);
        Unk_642770_Blend(self, info, target, 2, 1, 1);
        Unk_642770_Blend(self, info, target, 3, 0, 2);
    }
}

// 0x7100642ea0 (deleting: 0x7100642f20; from the interface at +0x48: 0x7100642fa0 and
// 0x7100643030)
Unk_239e5c0::~Unk_239e5c0() {
    if (field_2b0.field_0.field_0 != nullptr) {
        void* states = &field_58;
        reinterpret_cast<void (*)(void*, void**)>(field_2b0.field_0.field_0)(field_2b0.field_20,
                                                                             &states);
    }
}

// 0x71006430c0
Unk_642770_States::~Unk_642770_States() = default;
