// Scope: common
// The object behind Unk_27fc0a8 (nn::pia::session): shutting it down.
#include <pia/common/Unk_1734ed0.h>

using nn::pia::Unk_165e060;
using nn::pia::Unk_165e060Value;
using nn::pia::common::Unk_16580b0;
using nn::pia::common::Unk_16580b0_node;

namespace nn { namespace pia { namespace session {
class LeaveSessionJob { public: void Unk_1727330(); };
class OpenParticipationJob { public: void Unk_17307e0(); };
class CloseParticipationJob { public: void Unk_1731170(); };
class JointSessionJob { public: void Unk_1725e40(); };
} } }
struct Unk_1655080 {
    void Unk_1655110();
    u8 _0[0x30];
    u32 field_30;
};
struct Unk_172a680_Job {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(bool);
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
};
struct Unk_172a680_Object {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_172a680_Pool {
    void Unk_Clear() {
        Unk_16580b0_node* node = field_0.m_Root.next;
        while (node != &field_0.m_Root) {
            Unk_16580b0_node* next = node->next;
            node->prev = nullptr;
            node->next = nullptr;
            field_18.Unk_16580f0(&field_18.m_Root, reinterpret_cast<Unk_16580b0_node*>(reinterpret_cast<uintptr_t>(node) + field_18.m_Offset));
            node = next;
        }
        field_0.Unk_16580b0_init();
    }
    Unk_16580b0 field_0;
    Unk_16580b0 field_18;
};
struct Unk_172a680_Self {
    u64 _0;
    Unk_172a680_Object* field_8;
    Unk_172a680_Job* field_10;
    Unk_172a680_Job* field_18;
    Unk_172a680_Job* field_20;
    Unk_172a680_Job* field_28;
    Unk_172a680_Job* field_30;
    Unk_172a680_Job* field_38;
    Unk_172a680_Job* field_40;
    Unk_172a680_Job* field_48;
    Unk_172a680_Job* field_50;
    Unk_172a680_Job* field_58;
    Unk_172a680_Job* field_60;
    u64 field_68;
    Unk_172a680_Job* field_70;
    Unk_172a680_Job* field_78;
    u8 _80[0x50];
    u32 field_d0;
    u8 _d4[0x1c];
    u64 field_f0;
    u64 field_f8;
    u64 field_100;
    u64 _108;
    Unk_1655080 field_110;
    u8 _144[0xc];
    u32 field_150;
    bool field_154;
    u32 field_158;
    u8 _15c[0xc];
    Unk_172a680_Object* field_168[2];
    u8 _178[0xb0];
    Unk_172a680_Pool field_228;
    u8 _258[0x10];
    void* field_268;
};
PKMN_OFFSET_ASSERT(Unk_172a680_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_172a680_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_172a680_Self, field_268, 0x268);

struct Unk_16a8390;
struct Unk_16a7cb0;
struct Unk_1734ab0;
struct Unk_27fc0a8_type;
extern void* Unk_27fb2d8;
extern void* Unk_27fc2d8;
extern u8 Unk_27fa8b8;
extern u8 Unk_27fac38;
void Unk_16a4cc0(Unk_16a8390*);
void Unk_16a7cb0_set(Unk_16a7cb0*, bool);
void Unk_174d760(void*);
Unk_165e060 Unk_174e1a0(void*, Unk_165e060);
void Unk_172a9f0(Unk_27fc0a8_type*, u32);
void Unk_1734ab0_call(Unk_1734ab0*);
void Unk_172ea40(void*);
void Unk_1658470(void*);
void Unk_1659e90(void*);
void* Unk_16540f0_get();
void Unk_1654100(void*);

// 0x710172a680
void Unk_172a680(void* a0) {
    auto* self = static_cast<Unk_172a680_Self*>(a0);
    if (Unk_27fb2d8 != nullptr) Unk_16a4cc0(static_cast<Unk_16a8390*>(Unk_27fb2d8));
    if (Unk_27fc2d8 != nullptr) Unk_174d760(Unk_27fc2d8);
    for (u32 i = 0; i < 2; ++i) {
        if (self->field_168[i] != nullptr) self->field_168[i]->vf2();
    }
    if (self->field_18 != nullptr) {
        self->field_18->vf2(false);
        self->field_18->vf6();
    }
    if (self->field_20 != nullptr) {
        self->field_20->vf2(false);
        self->field_20->vf6();
    }
    if (self->field_28 != nullptr) {
        self->field_28->vf2(false);
        self->field_28->vf6();
    }
    if (self->field_30 != nullptr) {
        self->field_30->vf2(false);
        self->field_30->vf10();
    }
    if (self->field_38 != nullptr) {
        self->field_38->vf2(false);
        reinterpret_cast<nn::pia::session::LeaveSessionJob*>(self->field_38)->Unk_1727330();
    }
    if (self->field_40 != nullptr) {
        self->field_40->vf2(false);
        self->field_40->vf6();
    }
    if (self->field_48 != nullptr) {
        self->field_48->vf2(false);
        reinterpret_cast<nn::pia::session::OpenParticipationJob*>(self->field_48)->Unk_17307e0();
    }
    if (self->field_50 != nullptr) {
        self->field_50->vf2(false);
        reinterpret_cast<nn::pia::session::CloseParticipationJob*>(self->field_50)->Unk_1731170();
    }
    if (self->field_58 != nullptr) {
        self->field_58->vf2(false);
        self->field_58->vf6();
    }
    if (self->field_60 != nullptr) {
        self->field_60->vf2(false);
        self->field_60->vf6();
    }
    if (self->field_78 != nullptr) {
        self->field_78->vf2(false);
        self->field_78->vf6();
    }
    if (self->field_70 != nullptr) {
        self->field_70->vf2(false);
        reinterpret_cast<nn::pia::session::JointSessionJob*>(self->field_70)->Unk_1725e40();
    }
    self->field_8->vf3();
    Unk_172a9f0(reinterpret_cast<Unk_27fc0a8_type*>(self), 1);
    self->field_158 = 0;
    Unk_174e1a0(Unk_27fc2d8, Unk_165e060Value<0>());
    if (self->field_10 != nullptr) {
        self->field_10->vf2(false);
        Unk_1734ab0_call(reinterpret_cast<Unk_1734ab0*>(self->field_10));
    }
    if (self->field_268 != nullptr) Unk_172ea40(self->field_268);
    self->field_228.Unk_Clear();
    self->field_f0 = 0;
    self->field_f8 = 0;
    self->field_100 = 0;
    self->field_d0 = 0;
    self->field_110.Unk_1655110();
    self->field_110.field_30 = 0;
    self->field_150 = 0;
    self->field_154 = false;
    Unk_1658470(&Unk_27fa8b8);
    Unk_1659e90(&Unk_27fac38);
    if (Unk_16540f0_get() != nullptr) Unk_1654100(Unk_16540f0_get());
    Unk_16a7cb0_set(static_cast<Unk_16a7cb0*>(Unk_27fb2d8), false);
}
