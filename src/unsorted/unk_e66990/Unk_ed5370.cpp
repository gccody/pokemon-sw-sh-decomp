// Scope: common
// What draws a scene in passes (vtable 0x71023f79b0): its constructor, which makes them one after
// another and gives each its place in the order, and two of its steps: the one that draws the
// shadows, with a depth target of its own when it isn't given one, and the last, which takes the
// targets of the others. The other steps are in src/unsorted/lifted (Unk_ed5a40.cpp,
// Unk_ed3920.cpp).
// Placeholder names: rename once the classes are known.
#include <utility>

#include <types.h>

#include "gflib3/Unk_1045d10_Desc.h"
#include "gflib3/Unk_2399928.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_236d3d8.h"
#include "unsorted/Unk_611bd0.h"
#include "unsorted/Unk_68ac20.h"
#include "unsorted/Unk_d0c0.h"

struct Unk_ee72b0_Owner;
Unk_239a418_Ref<Unk_239a418> Unk_ee72b0(const Unk_ee72b0_Owner* self);
Unk_239a418_Ref<Unk_239a418> Unk_ee7300(const Unk_ee72b0_Owner* self);

// A depth target to draw to (vtable 0x710239aff8).
class Unk_239aff8 : public Unk_239a418 {
public:
    explicit Unk_239aff8(void* desc);

    u8 _60[0x58c - 0x60];
    u32 field_58c;
};
PKMN_OFFSET_ASSERT(Unk_239aff8, field_58c, 0x58c);
PKMN_SIZE_ASSERT(Unk_239aff8, 0x590);

// A pass: what it draws to, a colour and a depth, and its place in the order.
class Unk_23f79b0_Pass : public Unk_239a418 {
public:
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13(bool flag);
    virtual void vf14(bool flag, u32 bit);

    void Unk_SetColor(Unk_239a418_Ref<Unk_239a418> color) { field_b0 = std::move(color); }
    void Unk_SetCount(u32 count) { field_1f8 = count; }
    void Unk_SetDepth(Unk_239a418_Ref<Unk_239a418> depth) { field_130 = std::move(depth); }

    u8 _60[0xb0 - 0x60];
    Unk_239a418_Ref<Unk_239a418> field_b0;
    bool field_b8;
    u8 _b9[0x130 - 0xb9];
    Unk_239a418_Ref<Unk_239a418> field_130;
    u8 _138[0x1a8 - 0x138];
    s32 field_1a8;
    bool field_1ac;
    u8 _1ad[0x1f8 - 0x1ad];
    u32 field_1f8;
    u8 _1fc[0x208 - 0x1fc];
    bool field_208;
};
PKMN_OFFSET_ASSERT(Unk_23f79b0_Pass, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23f79b0_Pass, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_23f79b0_Pass, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_23f79b0_Pass, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_23f79b0_Pass, field_1ac, 0x1ac);
PKMN_OFFSET_ASSERT(Unk_23f79b0_Pass, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_23f79b0_Pass, field_208, 0x208);

// The renderer's main one, and the one that takes its place with +0xd1 set.
class Unk_23a1898 : public Unk_23f79b0_Pass {};
class Unk_239d8f0 : public Unk_23f79b0_Pass {};
class Unk_23a1fc0 : public Unk_23f79b0_Pass {};
class Unk_6218f0 : public Unk_23f79b0_Pass {
public:
    Unk_6218f0();
};
extern template Unk_6218f0* Unk_New::Create<Unk_6218f0>(Unk_239a418_Allocator*);
class Unk_23f7780 : public Unk_23f79b0_Pass {
public:
    Unk_23f7780();
    void Unk_SetSource(Unk_239a418* depth, bool scales) {
        field_268 = depth;
        field_270 = scales;
    }

    u8 _209[0x268 - 0x209];
    Unk_239a418* field_268;
    bool field_270;
};
PKMN_OFFSET_ASSERT(Unk_23f7780, field_268, 0x268);
extern template Unk_23f7780* Unk_New::Create<Unk_23f7780>(Unk_239a418_Allocator*);

class Unk_23f7f60 : public Unk_23f79b0_Pass {
public:
    Unk_23f7f60();
};
extern template Unk_23f7f60* Unk_New::Create<Unk_23f7f60>(Unk_239a418_Allocator*);
void Unk_ee25a0(void* pass, void* pipeline);
void Unk_ee2430(void* pass, void* color);
void Unk_ee24a0(void* pass, void* depth);

Unk_611bd0_Record Unk_6829a0(u64 target);  // the record of a colour target
Unk_611bd0_Record Unk_5f32b0(u64 target);  // the one of a depth target

inline void Unk_SetColor(void* pass, const Unk_611bd0_Record& color) {
    Unk_ee2430(pass, const_cast<Unk_611bd0_Record*>(&color));
}
inline void Unk_SetDepth(void* pass, const Unk_611bd0_Record& depth) {
    Unk_ee24a0(pass, const_cast<Unk_611bd0_Record*>(&depth));
}

void Unk_602710(void* pipeline, void* pass);

// The shadows' pass (vtable 0x710239e630), its name and how many it draws.
extern const u64 Unk_239b878;
Unk_23f79b0_Pass* Unk_ed89a0(u64 maker, void* heap, void* name, void* count);
class Unk_239e630 : public Unk_23f79b0_Pass {};
inline Unk_239e630* Unk_MakeShadowPass(void* heap, const u64& name, u32& count) {
    Unk_New maker;
    return static_cast<Unk_239e630*>(
        Unk_ed89a0(reinterpret_cast<u64>(&maker), heap, const_cast<u64*>(&name), &count));
}

struct Unk_24ba5a8_Type {
    u8 _0[0x88];
    Unk_239a418_Ref<Unk_239a418> field_88;
};
extern Unk_24ba5a8_Type* Unk_24ba5a8;

// What it's made with: the targets it draws to and with, and how many shadows it draws.
struct Unk_23f79b0_Params {
    Unk_239a418_Ref<Unk_239a418> field_0;
    Unk_239a418_Ref<Unk_239a418> field_8;
    Unk_239a418_Ref<Unk_239a418> field_10;
    Unk_239a418_Ref<Unk_239a418> field_18;
    Unk_239a418_Ref<Unk_239a418> field_20;
    Unk_239a418_Ref<Unk_239a418> field_28;
    Unk_239a418_Ref<Unk_239a418> field_30;
    Unk_239a418_Ref<Unk_239a418> field_38;
    Unk_239a418_Ref<Unk_239a418> field_40;
    Unk_239a418_Ref<Unk_239a418> field_48;
    Unk_239a418_Ref<Unk_239a418> field_50;
    Unk_239a418_Ref<Unk_239a418> field_58;
    Unk_239a418_Ref<Unk_239a418> field_60;
    bool field_68 = false;
    bool field_69 = false;
    bool field_6a = false;
    Unk_239a418_Ref<Unk_239aff8> field_70;
    u32 field_78 = 1;
};
PKMN_OFFSET_ASSERT(Unk_23f79b0_Params, field_70, 0x70);
PKMN_SIZE_ASSERT(Unk_23f79b0_Params, 0x80);

// What the passes are linked to.
struct Unk_23f79b0_Pipeline {
    u8 _0[0x70];
    Unk_2399590* field_70;
};
PKMN_OFFSET_ASSERT(Unk_23f79b0_Pipeline, field_70, 0x70);

// The passes themselves, and what some of them keep.
struct Unk_23f79b0_Passes {
    // Two of them, of four numbers each.
    struct alignas(16) Areas {
        f32 field_0[2][4] = {};
    };
    using Ref = Unk_239a418_Ref<Unk_23f79b0_Pass>;

    Unk_23f79b0_Passes() {
        field_70 = Areas();
        field_90 = false;
    }

    Unk_239a418_Ref<Unk_239d8f0> field_0;
    Ref field_8;
    Ref field_10;
    Unk_239a418_Ref<Unk_23a1898> field_18;
    bool field_20 = false;
    Ref field_28;
    Ref field_30;
    Ref field_38;
    Unk_239a418_Ref<Unk_23a1fc0> field_40;
    Ref field_48;
    Unk_239a418_Ref<Unk_6218f0> field_50;
    Unk_239a418_Ref<Unk_239e630> field_58;
    bool field_60 = false;
    bool field_61 = false;
    Areas field_70;
    bool field_90;
    Ref field_98;
    Unk_239a418_Ref<Unk_239a418> field_a0;
    u64 field_a8;
    Ref field_b0;
    Ref field_b8;
    Unk_239a418_Ref<Unk_239a418> field_c0[4];
    Ref field_e0;
    Unk_239a418_Ref<Unk_239a418> field_e8;
    u32 field_f0 = 0;
    u32 field_f4 = 0;
    u32 field_f8 = 0;
    bool field_fc = false;
    Unk_239a418_Ref<Unk_23f7f60> field_100;
    Unk_239a418_Ref<Unk_23f7780> field_108;
    Ref field_110;
    Ref field_118;
    Ref field_120[4];
    Ref field_140[4];
};
PKMN_OFFSET_ASSERT(Unk_23f79b0_Passes, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23f79b0_Passes, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23f79b0_Passes, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23f79b0_Passes, field_100, 0x100);
PKMN_SIZE_ASSERT(Unk_23f79b0_Passes, 0x160);

class Unk_23f79b0 : public Unk_239a418 {
public:
    Unk_23f79b0(u64 pipeline, u64, void* heap, void* params);
    ~Unk_23f79b0() override;
    const Unk_239a418_Type* vf_type() override;

    void Unk_ed65f0(Unk_239a418_Allocator* heap);
    void Unk_ed70c0(Unk_239a418_Allocator* heap);
    void Unk_ed7b00(Unk_2399590_Arg* arg);

    Unk_23f79b0_Pipeline* field_60;
    Unk_23f79b0_Params field_68;
    u32 field_e8 = 1;
    bool field_ec = false;
    Unk_23f79b0_Passes field_f0;
    Unk_5cfaf0_Name field_250;
    Unk_5cfaf0_Name field_270;
    u32 field_290 = 0;
    bool field_294 = true;
    Unk_239a418_Ref<Unk_2399590> field_298;
    bool field_2a0 = false;
    u32 field_2a4 = 0;
    Unk_ed32d0_Settings field_2b0;
    Unk_ed32d0_Settings field_570;
    Unk_236d308 field_830;
    Unk_611bd0_Record field_940;
};

PKMN_OFFSET_ASSERT(Unk_23f79b0, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_23f79b0, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_23f79b0, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_23f79b0, field_570, 0x570);
PKMN_OFFSET_ASSERT(Unk_23f79b0, field_830, 0x830);
PKMN_OFFSET_ASSERT(Unk_23f79b0, field_940, 0x940);
PKMN_SIZE_ASSERT(Unk_23f79b0, 0xb30);

// The steps of the constructor.
void* Unk_ed82e0(void* self, void* params);  // assigns the parameters
void Unk_ed5a40(void* self, void* heap, void* params);
void Unk_ed62e0(void* self, void* heap);
void Unk_ed63d0(void* self, void* heap);
void Unk_ed6830(void* self, void* heap);
void Unk_ed6e00(void* self, void* heap);
void Unk_ed1e00(void* pass, void* pipeline, void* first, void* second);
u64 Unk_ed7300(void* self, void* heap, u64 params);
void Unk_ed74f0(void* self, void* heap);
struct Unk_ed76e0_Self;
void Unk_ed76e0(Unk_ed76e0_Self* self, Unk_239a418_Allocator* heap);

template <class T>
inline void Unk_SetOrder(const Unk_239a418_Ref<T>& pass, s32 order) {
    if (pass.m_ptr != nullptr)
        pass.m_ptr->field_1a8 = order;
}

// 0x7100ed5370. What its node runs is 0x7100ed7b00, through the functions of a callable at
// 0x7100ed9410, 0x7100ed9430, 0x7100ed9440 and 0x7100ed9460
Unk_23f79b0::Unk_23f79b0(u64 pipeline, u64, void* heap_, void* params_)
    : field_60(reinterpret_cast<Unk_23f79b0_Pipeline*>(pipeline)) {
    Unk_239a418_Allocator* heap = static_cast<Unk_239a418_Allocator*>(heap_);
    Unk_23f79b0_Params* params = static_cast<Unk_23f79b0_Params*>(params_);
    if (params == nullptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    Unk_ed82e0(&field_68, params);
    field_e8 = field_68.field_78;
    Unk_ed5a40(this, heap, params);
    Unk_ed62e0(this, heap);
    Unk_ed63d0(this, heap);
    field_f0.field_50 = Unk_239a418_Ref<Unk_6218f0>(Unk_New().Create<Unk_6218f0>(heap));
    Unk_602710(field_60, field_f0.field_50.m_ptr);
    field_f0.field_50.m_ptr->field_208 = true;
    Unk_ed65f0(heap);
    Unk_ed6830(this, heap);
    Unk_ed6e00(this, heap);
    Unk_ed70c0(heap);
    if (params->field_38.m_ptr != nullptr && params->field_40.m_ptr != nullptr) {
        field_f0.field_108 = Unk_239a418_Ref<Unk_23f7780>(Unk_New().Create<Unk_23f7780>(heap));
        Unk_ed1e00(field_f0.field_108.m_ptr, field_60, params->field_38.m_ptr,
                   params->field_40.m_ptr);
        field_f0.field_108.m_ptr->Unk_SetSource(field_f0.field_0.m_ptr->field_130.m_ptr,
                                                field_f0.field_0.m_ptr->field_208);
        field_f0.field_108.m_ptr->vf13(true);
        Unk_ed7300(this, heap, reinterpret_cast<u64>(params));
    }
    Unk_ed74f0(this, heap);
    Unk_ed76e0(reinterpret_cast<Unk_ed76e0_Self*>(this), heap);
    Unk_SetOrder(field_f0.field_e0, 4);
    Unk_SetOrder(field_f0.field_50, 8);
    Unk_SetOrder(field_f0.field_58, 12);
    Unk_SetOrder(field_f0.field_38, 16);
    Unk_SetOrder(field_f0.field_0, 20);
    Unk_SetOrder(field_f0.field_8, 21);
    Unk_SetOrder(field_f0.field_10, 24);
    Unk_SetOrder(field_f0.field_18, 27);
    Unk_SetOrder(field_f0.field_28, 28);
    Unk_SetOrder(field_f0.field_108, 29);
    Unk_SetOrder(field_f0.field_110, 30);
    Unk_SetOrder(field_f0.field_30, 31);
    Unk_SetOrder(field_f0.field_40, 32);
    Unk_SetOrder(field_f0.field_48, 33);
    Unk_SetOrder(field_f0.field_98, 34);
    Unk_SetOrder(field_f0.field_b0, 17);
    Unk_SetOrder(field_f0.field_b8, 17);
    Unk_SetOrder(field_f0.field_100, 37);
    Unk_SetOrder(field_f0.field_118, 42);
    Unk_SetOrder(field_f0.field_120[0], 11);
    Unk_SetOrder(field_f0.field_120[1], 11);
    Unk_SetOrder(field_f0.field_120[2], 11);
    Unk_SetOrder(field_f0.field_120[3], 11);
    Unk_SetOrder(field_f0.field_140[0], 11);
    Unk_SetOrder(field_f0.field_140[1], 11);
    Unk_SetOrder(field_f0.field_140[2], 11);
    Unk_SetOrder(field_f0.field_140[3], 11);
    Unk_239a418_Ref<Unk_2399928> node(Unk_NewNode().Create<Unk_2399928>(heap, this, true));
    node.m_ptr->field_298 = 0;
    node.m_ptr->field_2a0 =
        Unk_Bound<Unk_23f79b0, Unk_2399590_Arg*>{this, &Unk_23f79b0::Unk_ed7b00};
    field_298 = reinterpret_cast<Unk_239a418_Ref<Unk_2399590>&>(node);
    Unk_2399590* linked = field_298.m_ptr;
    linked->field_148.Lock();
    Unk_5d2070(linked, nullptr, field_60->field_70);
    linked->field_148.Unlock();
}

// 0x7100ed65f0
void Unk_23f79b0::Unk_ed65f0(Unk_239a418_Allocator* heap) {
    Unk_239a418_Ref<Unk_239aff8> target = field_68.field_70;
    if (target.m_ptr != nullptr)
        field_68.field_78 = target.m_ptr->field_58c;
    field_f0.field_58 =
        Unk_239a418_Ref<Unk_239e630>(Unk_MakeShadowPass(heap, Unk_239b878, field_68.field_78));
    if (target.m_ptr == nullptr) {
        Unk_1045d10_Desc desc;
        desc.field_8 = {{0x400, 0x400}, 0x1407};
        desc.field_14 = desc.field_8;
        desc.field_2c = field_68.field_78;
        target = Unk_239a418_Ref<Unk_239aff8>(Unk_New().Create<Unk_239aff8>(heap, &desc));
    }
    field_f0.field_58.m_ptr->Unk_SetColor(nullptr);
    field_f0.field_58.m_ptr->Unk_SetDepth(target);
    field_f0.field_58.m_ptr->field_b8 = true;
    field_f0.field_58.m_ptr->field_1ac = true;
    field_f0.field_58.m_ptr->Unk_SetCount(field_68.field_78);
    Unk_602710(field_60, field_f0.field_58.m_ptr);
}

// 0x7100ed70c0
void Unk_23f79b0::Unk_ed70c0(Unk_239a418_Allocator* heap) {
    Unk_239a418_Ref<Unk_239a418> owner = Unk_24ba5a8->field_88;
    Unk_239a418_Ref<Unk_239a418> color =
        Unk_ee72b0(reinterpret_cast<const Unk_ee72b0_Owner*>(owner.m_ptr));
    Unk_239a418_Ref<Unk_239a418> depth =
        Unk_ee7300(reinterpret_cast<const Unk_ee72b0_Owner*>(owner.m_ptr));
    if (field_68.field_0.m_ptr != nullptr) {
        color = field_68.field_0;
        depth.Reset();
    }
    field_f0.field_100 = Unk_239a418_Ref<Unk_23f7f60>(Unk_New().Create<Unk_23f7f60>(heap));
    Unk_ee25a0(field_f0.field_100.m_ptr, field_60);
    field_f0.field_100.m_ptr->Unk_SetColor(color);
    field_f0.field_100.m_ptr->Unk_SetDepth(depth);
    if (field_68.field_69) {
        const u64 source = reinterpret_cast<u64>(field_f0.field_98.m_ptr->field_b0.m_ptr);
        Unk_SetColor(field_f0.field_100.m_ptr, Unk_6829a0(source));
    } else {
        const u64 source = reinterpret_cast<u64>(field_f0.field_0.m_ptr->field_b0.m_ptr);
        Unk_SetColor(field_f0.field_100.m_ptr, Unk_6829a0(source));
    }
    Unk_SetDepth(field_f0.field_100.m_ptr,
                 Unk_5f32b0(reinterpret_cast<u64>(field_f0.field_18.m_ptr->field_130.m_ptr)));
    field_f0.field_100.m_ptr->vf14(true, 0);
}
