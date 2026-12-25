// Scope: common
//
// The option bar, Unk_23f6118 (src/unsorted/Unk_eb7390.h): its destructor,
// vf_type, layout files and the functions the apps call on it. The destructor
// is its key function: its vtable, type getter and destructor thunks are
// emitted here.
#include "unsorted/Unk_eb7390.h"

#include "contents/common/cast.h"
#include "unsorted/Unk_f67230.h"

// The parts' functions: 0x71014ea4f0 sets a button's state and message,
// 0x71014ea9a0 resets a button, 0x71014ea9e0 sets the message.
void Unk_14ea4f0(Unk_2444f50* self, u32 index, u32 state, Unk_239a418_Ref<Unk_239a418> message);
void Unk_14ea9a0(Unk_2444f50* self, u32 index);
void Unk_14ea9e0(Unk_2444f50* self, Unk_239a418_Ref<Unk_239a418> message);

// The +0x100 member's (src/unsorted/leaf/Unk_e7c1a0.cpp has the two leaves,
// on structs of their own): whether its animation is playing, playing one by
// its hashed name, and 0x7100e82f10, which starts or stops it.
struct Unk_e83390;
bool Unk_e83390_call(const Unk_e83390* self);
struct Unk_e83430;
u32 Unk_e83430_call(const Unk_e83430* self, void* key);
void Unk_e82f10(Unk_23f4760* self, bool value);
// Whether the animation of a hashed name is done.
bool Unk_14ab2b0(u64 self, u64 key);

namespace {

// The +0x100 member as far as these functions read it: its layout's parts.
struct Unk_23f6118_Body {
    u8 _0[0x1b0];
    Unk_239a418* field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_23f6118_Body, field_1b0, 0x1b0);

Unk_23f6118* Bar(u64 bar) {
    return reinterpret_cast<Unk_23f6118*>(bar);
}

void Play(Unk_23f6118* self, u64 key) {
    Unk_e83430_call(reinterpret_cast<const Unk_e83430*>(&self->field_100), &key);
}

// Whether the parts' animation of a hashed name is done (true without parts).
bool IsDone(Unk_23f6118* self, u64 key) {
    Unk_239a418* parts = reinterpret_cast<Unk_23f6118_Body*>(&self->field_100)->field_1b0;
    if (parts == nullptr)
        return true;
    return Unk_14ab2b0(reinterpret_cast<u64>(parts), reinterpret_cast<u64>(&key));
}

}  // namespace

// 0x7100eb7890, 0x7100eb78f0 (D0), thunks 0x7100eb7960/0x7100eb79c0 (+0x48)
// and 0x7100eb7a40/0x7100eb7aa0 (+0x50)
Unk_23f6118::~Unk_23f6118() {}

// 0x7100eb7950
// 0x7100eb7a20
// 0x7100eb7a30
const Unk_239a418_Type* Unk_23f6118::vf_type() {
    return Unk_GetType();
}

// 0x7100eb7390
void Unk_eb7390(Unk_23f6118*, Unk_23f6118_Layout* layout) {
    Unk_27e15e0_MoveName(layout->field_0,
                         Unk_c46830("bin/appli/optionbar/bin/data_optionbar_00_lyt.bin"));
    Unk_27e15e0_MoveName(layout->field_30,
                         Unk_c46830("bin/appli/optionbar/bin/uikit_data_optionbar_00.bin"));
    layout->field_60 = false;
}

// 0x7100eb7570
void Unk_23f6118::Unk_eb7570(u32 index, u32 state, const Unk_239a418_Ref<Unk_239a418>& message) {
    Unk_14ea4f0(field_5d0.m_ptr, index, state, message);
}

// 0x7100eb75e0
void Unk_eb75e0(u64 bar) {
    for (u32 i = 0; i < 5; i++)
        Unk_14ea9a0(Bar(bar)->field_5d0.m_ptr, i);
}

// 0x7100eb7640
void Unk_23f6118::Unk_eb7640(const Unk_239a418_Ref<Unk_239a418>& message) {
    Unk_14ea9e0(field_5d0.m_ptr, message);
}

// 0x7100eb76b0
void Unk_23f6118::Unk_eb76b0(const Unk_23f6118_Callable& callable) {
    field_5d0.m_ptr->field_160 = callable;
}

// 0x7100eb7b00
void Unk_eb7b00(Unk_2444570* node, Unk_eb7b00_Query* query, bool siblings) {
    Unk_239a498* interface = reinterpret_cast<Unk_239a498*>(&reinterpret_cast<u8*>(node)[0x50]);
    if (Unk_61a530<Unk_2444f50>(interface)) {
        Unk_2444f50* object =
            reinterpret_cast<Unk_2444f50*>(reinterpret_cast<u64>(interface) - 0x50);
        if (object->field_60 == query->field_8 && *query->field_0 == nullptr)
            *query->field_0 = object;
    }
    if (Unk_239a418_Ref<Unk_2444570>(node->field_78).Get()) {
        Unk_2444570* child = node->field_78.m_ptr;
        if (child != nullptr)
            static_cast<Unk_239a458*>(child)->vf4();
        Unk_eb7b00(child, query, true);
        if (child != nullptr)
            static_cast<Unk_239a458*>(child)->vf5();
    }
    if (siblings && Unk_239a418_Ref<Unk_2444570>(node->field_70).Get()) {
        Unk_2444570* next = node->field_70.m_ptr;
        if (next != nullptr)
            static_cast<Unk_239a458*>(next)->vf4();
        Unk_eb7b00(next, query, true);
        if (next != nullptr)
            static_cast<Unk_239a458*>(next)->vf5();
    }
}

// 0x7100eb7730
void Unk_eb7730(u64 bar) {
    Unk_23f6118* self = Bar(bar);
    if (!Unk_e83390_call(reinterpret_cast<const Unk_e83390*>(&self->field_100)))
        Unk_e82f10(&self->field_100, true);
    Play(self, 0xba1856e575f066b0);
}

// 0x7100eb7790
bool Unk_eb7790(void* bar) {
    return IsDone(static_cast<Unk_23f6118*>(bar), 0xba1856e575f066b0);
}

// 0x7100eb77f0
void Unk_eb77f0(u64 bar) {
    const Unk_e83430* body = reinterpret_cast<const Unk_e83430*>(&Bar(bar)->field_100);
    u64 key = 0x3970c3e7719bee95;
    Unk_e83430_call(body, &key);
}

// 0x7100eb7830
bool Unk_eb7830(void* bar) {
    return IsDone(static_cast<Unk_23f6118*>(bar), 0x3970c3e7719bee95);
}
