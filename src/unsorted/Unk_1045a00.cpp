// Scope: common

// The steps of a queue of requests that one session sends one after the other. Placeholder
// names: rename once the classes are known.
#include <types.h>
#include <vector>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_239a418_Make.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_2771620.h"

struct Unk_14bf040;
struct Unk_14bf2f0;
struct Unk_14bf490;
struct Unk_14bf750;
struct Unk_14bfb70;

// The session; its functions are in src/unsorted/leaf/Unk_14bf040.cpp.
class Unk_24431f0 : public Unk_239a418 {
public:
    // 0x71014beec0
    Unk_24431f0(void* allocator, bool a1);

    u8 _60[0x18];
};
PKMN_SIZE_ASSERT(Unk_24431f0, 0x78);

bool Unk_14bf040_call(const Unk_14bf040*);
void Unk_14bf2f0_call(const Unk_14bf2f0*);
bool Unk_14bf490_call(const Unk_14bf490*);
bool Unk_14bfb70_get(const Unk_14bfb70*);

// The description of a target; its constructor is 0x71005fe6a0.
struct Unk_1045d10_Desc {
    u64 field_0;
    u32 field_8;
    u32 field_c;
    u32 field_10;
    u32 field_14;
    u32 field_18;
    u32 field_1c;
    u32 field_20;
    u32 field_24;
    u32 field_28;
    u32 field_2c;
    u32 field_30;
    bool field_34;
    u32 field_38;
};
PKMN_OFFSET_ASSERT(Unk_1045d10_Desc, field_38, 0x38);

class Unk_10461d0_T_Object : public Unk_239a418 {
public:
    u8 field_60;
};
PKMN_OFFSET_ASSERT(Unk_10461d0_T_Object, field_60, 0x60);

class Unk_239b788 : public Unk_10461d0_T_Object {
public:
    Unk_239b788(void* desc);

    u8 _61[0x447];
};
PKMN_SIZE_ASSERT(Unk_239b788, 0x4a8);

// An argument that is passed by value, as the callee's placeholder type takes it.
template <class T>
inline void* Unk_ByValue(T argument) {
    return &argument;
}

struct Unk_10461d0_T {
    Unk_239a418_Ref2<Unk_10461d0_T_Object> field_0;
    u64 field_8;
};
using Unk_1045a00_List = std::vector<Unk_10461d0_T, Unk_2771620_Allocator<Unk_10461d0_T>>;

void Unk_14bfbb0(void* self, void* target);
void Unk_14bf750_call(const Unk_14bf750*, u32, void*);

bool Unk_1045d10(void* self, s32 index);

struct Unk_1045a00_Queue {
    enum State : u32 {
        kIdle,
        kLeaving,
        kLeft,
        kReady,
        kEntering,
        kSending,
        kWaiting,
        kClosing,
        kClosed,
    };

    // Whether nothing is being sent.
    bool IsWaiting() const { return field_68 == kIdle || field_68 == kLeft || field_68 == kReady; }

    u8 _0[0x60];
    Unk_239a418_Allocator* field_60;
    u32 field_68;
    u32 field_6c;
    bool field_70;
    u8 _71[0x3];
    bool field_74;
    u8 _75[0x3];
    s32 field_78;
    s32 field_7c;
    Unk_1045a00_List field_80;
    Unk_1045a00_List field_b0;
    Unk_239a418_Ref<Unk_24431f0> field_e0;
};
PKMN_OFFSET_ASSERT(Unk_1045a00_Queue, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1045a00_Queue, field_e0, 0xe0);

static bool Unk_1045a00_Step(Unk_1045a00_Queue* self) {
    for (;;) {
        switch (self->field_68) {
            case Unk_1045a00_Queue::kLeaving:
                if (self->field_e0.m_ptr != nullptr) {
                    if (!Unk_14bf490_call(
                            reinterpret_cast<const Unk_14bf490*>(self->field_e0.m_ptr)))
                        break;
                    self->field_e0.Reset();
                }
                self->field_68 = Unk_1045a00_Queue::kLeft;
                break;
            case Unk_1045a00_Queue::kLeft:
                if (!self->field_74 && !self->field_70)
                    break;
                self->field_68 = Unk_1045a00_Queue::kEntering;
                continue;
            case Unk_1045a00_Queue::kReady:
                if (self->field_74) {
                    self->field_68 = Unk_1045a00_Queue::kSending;
                    break;
                }
                if (!self->field_70)
                    break;
                if (self->field_6c == 0 && !self->field_80.empty()) {
                    const s32 next = self->field_7c;
                    if (self->field_80.size() >= static_cast<u64>(next)) {
                        if (self->field_b0.size() < self->field_80.size()) {
                            self->field_78 = next;
                            self->field_74 = true;
                        } else if (self->field_b0.size() == self->field_80.size()) {
                            self->field_68 = Unk_1045a00_Queue::kClosing;
                        }
                    }
                }
                continue;
            case Unk_1045a00_Queue::kEntering:
                if (self->field_e0.m_ptr == nullptr) {
                    Unk_Assign(self->field_e0,
                               Unk_239a418_Ref<Unk_24431f0>(Unk_New().Create<Unk_24431f0>(
                                   self->field_60, self->field_60, false)));
                    if (self->field_e0.m_ptr == nullptr) {
                        self->field_68 = Unk_1045a00_Queue::kClosing;
                        continue;
                    }
                }
                if (!Unk_14bf040_call(reinterpret_cast<const Unk_14bf040*>(self->field_e0.m_ptr)))
                    break;
                self->field_68 = Unk_1045a00_Queue::kReady;
                continue;
            case Unk_1045a00_Queue::kSending:
                if (!self->field_74) {
                    self->field_68 = Unk_1045a00_Queue::kClosing;
                    break;
                }
                self->field_68 = Unk_1045d10(self, self->field_78) ? Unk_1045a00_Queue::kWaiting
                                                                   : Unk_1045a00_Queue::kClosing;
                continue;
            case Unk_1045a00_Queue::kWaiting:
                if (self->field_e0.m_ptr == nullptr) {
                    self->field_68 = Unk_1045a00_Queue::kClosing;
                    break;
                }
                Unk_14bf2f0_call(reinterpret_cast<const Unk_14bf2f0*>(self->field_e0.m_ptr));
                if (Unk_14bfb70_get(reinterpret_cast<const Unk_14bfb70*>(self->field_e0.m_ptr)))
                    break;
                ++self->field_7c;
                self->field_74 = false;
                self->field_68 = Unk_1045a00_Queue::kReady;
                continue;
            case Unk_1045a00_Queue::kClosing:
                if (self->field_e0.m_ptr != nullptr) {
                    if (!Unk_14bf490_call(
                            reinterpret_cast<const Unk_14bf490*>(self->field_e0.m_ptr)))
                        break;
                }
                self->field_68 = Unk_1045a00_Queue::kClosed;
                self->field_e0.Reset();
                continue;
            case Unk_1045a00_Queue::kClosed:
                self->field_68 = Unk_1045a00_Queue::kIdle;
                self->field_6c = self->field_80.size() != self->field_b0.size() ? 2 : 1;
                break;
        }
        return self->IsWaiting();
    }
}

// 0x71010460a0 is the vector's constructor from another and an allocator.
// Takes a list of objects to send, if there's nothing left of the last one.
// 0x7101045890
bool Unk_1045890(Unk_1045a00_Queue* self, const Unk_1045a00_List& items) {
    if (!self->field_80.empty() || !self->field_b0.empty())
        return false;
    self->field_68 = Unk_1045a00_Queue::kEntering;
    const Unk_2771620_Allocator<Unk_10461d0_T> allocator(self->field_60);
    self->field_80 = Unk_1045a00_List(items, allocator);
    return true;
}

// One step; whether nothing is being sent or the queue is done.
// 0x7101045a00
bool Unk_1045a00(void* a0) {
    Unk_1045a00_Queue* self = static_cast<Unk_1045a00_Queue*>(a0);
    const bool waiting = Unk_1045a00_Step(self);
    const bool done = self->field_6c != 0;
    return waiting || done;
}

// Sends the request at `index`, if it is the next one.
// 0x7101045d10
bool Unk_1045d10(void* a0, s32 index) {
    Unk_1045a00_Queue* self = static_cast<Unk_1045a00_Queue*>(a0);
    if (self->field_e0.m_ptr == nullptr)
        return false;
    const u64 at = index;
    if (self->field_80.size() <= at || self->field_b0.size() != at)
        return false;
    if (self->field_80[at].field_0.m_ptr == nullptr)
        return false;
    Unk_1045d10_Desc desc;
    desc.field_10 = 0xb01;
    desc.field_14 = 0x438;
    desc.field_20 = 8;
    desc.field_24 = 8;
    desc.field_28 = 0xb01;
    desc.field_2c = 1;
    desc.field_30 = 1;
    desc.field_0 = 0;
    desc.field_8 = 0x438;
    desc.field_c = 0x438;
    desc.field_34 = false;
    desc.field_38 = 0;
    desc.field_18 = 0x438;
    desc.field_1c = 0xb01;
    self->field_b0.push_back(
        Unk_10461d0_T{Unk_239a418_Ref2<Unk_10461d0_T_Object>(
                          Unk_New().Create<Unk_239b788>(self->field_60, &desc)),
                      self->field_80[at].field_8});
    Unk_14bfbb0(self->field_e0.m_ptr, Unk_ByValue(self->field_b0[at].field_0));
    Unk_14bf750_call(reinterpret_cast<const Unk_14bf750*>(self->field_e0.m_ptr), 1,
                     &self->field_80[at].field_0.m_ptr->field_60);
    return true;
}
