// Scope: common
// A battle net watcher: what runs it (0x71008a6520), what tells it of a station
// (0x71008a7090) and two callbacks of what it asks the session (0x71008a7510, 0x71008a7770): each
// holds the watcher and a weak reference to it (the reference's handle), and
// does nothing once the watcher is gone. Part of the segment
// 0x71008a6010-0x71008a7910. Placeholder names: rename once the classes are
// known.
#include <nn/os.h>
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflnet3/src/p2p/Unk_16b0030.h"
#include "pia/common/Unk_165e060.h"
#include "unsorted/net_request/Unk_6ce3d0.h"

// What the watcher asks, held weakly: which of the five members a station is
// (5: none), and how many it waits for.
class Unk_8a7510_Target {
public:
    virtual bool vf0();
    virtual bool vf1();
    virtual void vf2();
    virtual bool vf3();
    virtual void vf4();
    virtual void vf5();
    virtual u8 vf6(u64 stationId);
    virtual u8 vf7();
};

// A weak reference: the handle that counts the object's references, and the
// object.
template <class T>
struct Unk_8a7510_Weak {
    T* Get() const {
        if (field_0 != nullptr && field_0->field_54.load() != 0)
            return field_8;
        return nullptr;
    }

    Unk_239a418_Handle* field_0;
    T* field_8;
};

// A station in the list: the previous and next ones, and its id. A list of
// its own, not std::list: libc++'s iterator compares the other way round.
struct Unk_27fc0a8_Node {
    Unk_27fc0a8_Node* field_0;
    Unk_27fc0a8_Node* field_8;
    u64 field_10;
};
PKMN_SIZE_ASSERT(Unk_27fc0a8_Node, 0x18);

// The stations, a list at +0x198 (its head a node, linked both ways) of the
// object Unk_27fc0a8 points to.
struct Unk_27fc0a8_Object {
    u8 _0[0x198];
    Unk_27fc0a8_Node field_198;
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Object, field_198, 0x198);

extern Unk_27fc0a8_Object* Unk_27fc0a8;
extern u64 Unk_24ba170;

void Unk_6aedf0(u64 self);

// A station's id: two words.
struct Unk_8a7090_Id {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_8a7090_Id, field_8, 0x8);

// A station and its id.
struct Unk_8a7510_Station {
    bool IsValid() const { return field_0 != 0; }
    void Clear() {
        field_0 = 0;
        field_8.field_0 = 0;
        field_8.field_8 = 0;
    }
    u64 field_0;
    Unk_8a7090_Id field_8;
};
PKMN_OFFSET_ASSERT(Unk_8a7510_Station, field_8, 0x8);

struct Unk_8a7510_Watcher {
    // Which members came that weren't there already.
    void Gather() {
        for (s32 i = 0; i < 5; i++)
            field_a0[i] = 0;
        if (Unk_27fc0a8_Object* object = Unk_27fc0a8) {
            Unk_8a7510_Target* target = field_b0.Get();
            if (target != nullptr && field_70 != 8) {
                const Unk_27fc0a8_Node* head = &object->field_198;
                for (const Unk_27fc0a8_Node* node = head->field_8; node != head;
                     node = node->field_8) {
                    u8 member = target->vf6(node->field_10);
                    if (member != 5 && field_a5[member] == 0)
                        field_a0[member] = 1;
                }
            }
        }
    }
    bool IsWaiting() const { return field_70 == 1 || field_70 == 2; }
    // Stops: tells the target, clears what was gathered.
    void Finish() {
        if (Unk_8a7510_Target* target = field_b0.Get())
            target->vf5();
        field_88.Clear();
        Unk_6aedf0(Unk_24ba170);
        field_70 = 8;
    }

    u8 _0[0x70];
    u32 field_70;  // the state (8: finished)
    u8 _74;
    bool field_75;
    bool field_76;
    u8 _77;
    u32 field_78;  // when it asked for the station, in milliseconds
    u32 field_7c;  // when it started to wait for the target, in milliseconds
    u64 field_80;
    Unk_8a7510_Station field_88;
    u8 field_a0[5];  // the members that came
    u8 field_a5[5];  // the members that were there already
    u8 _aa[0xb0 - 0xaa];
    Unk_8a7510_Weak<Unk_8a7510_Target> field_b0;
};

u8 Unk_1061800_call(void* self, u64 peer);
extern void* Unk_27d1048;
struct Unk_6ae870;
bool Unk_6ae870_call(const Unk_6ae870* self);
void Unk_8a6a90(u64 self, void* station);
class Unk_174de50_Result {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual u64 vf7(u64 peer);
};
struct Unk_174de50;
extern Unk_174de50* Unk_27fc2d8;
Unk_174de50_Result* Unk_174de50_get(const Unk_174de50* self);
nn::pia::Unk_165e060 Unk_16b0030(u64 station, void* id);

static inline Unk_8a7090_Id Unk_8a7090_IdIf(bool found, const Unk_8a7090_Id& id) {
    return found ? id : Unk_8a7090_Id();
}
static inline Unk_8a7090_Id Unk_8a7090_IdOf(u64 peer) {
    if (Unk_27fc2d8 == nullptr)
        return {};
    Unk_174de50_Result* stations = Unk_174de50_get(Unk_27fc2d8);
    if (stations == nullptr)
        return {};
    u64 station = stations->vf7(peer);
    if (station == 0)
        return {};
    using Record = Unk_16b0030_Record<Unk_8a7090_Id>;
    PKMN_SIZE_ASSERT(Record, 0x20);
    PKMN_OFFSET_ASSERT(Record, field_10, 0x10);
    Record record;
    return Unk_8a7090_IdIf(Unk_16b0030(station, &record).m_Value == 0, record.field_0);
}

// The high half of a 64-bit signed product, from 32-bit halves.
static inline s64 Unk_MulHigh(s64 a, s64 b) {
    u64 aLow = a & 0xffffffff;
    s64 aHigh = a >> 32;
    u64 bLow = b & 0xffffffff;
    s64 bHigh = b >> 32;
    s64 middle = aHigh * bLow + (aLow * bLow >> 32);
    s64 high = aHigh * bHigh;
    s64 low = aLow * bHigh + (middle & 0xffffffff);
    return high + (middle >> 32) + (low >> 32);
}
static inline s64 Unk_Milliseconds() {
    s64 elapsed = nn::os::ConvertToTimeSpan(nn::os::GetSystemTick()).field_0;
    return (Unk_MulHigh(elapsed, 0x431bde82d7b634db) >> 18) + (static_cast<u64>(elapsed) >> 63);
}

// What a callback holds: the watcher and its handle.
struct Unk_8a7510_Callback {
    // Whether the watcher is still there.
    bool IsAlive() const { return field_8 != nullptr && field_8->field_54.load() != 0; }

    Unk_8a7510_Watcher* field_0;
    Unk_239a418_Handle* field_8;
};
PKMN_SIZE_ASSERT(Unk_8a7510_Callback, 0x10);
PKMN_OFFSET_ASSERT(Unk_8a7510_Watcher, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_8a7510_Watcher, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_8a7510_Watcher, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_8a7510_Watcher, field_b0, 0xb0);

void Unk_8a7510(const Unk_8a7510_Callback* self) __attribute__((visibility("hidden")));
struct Unk_8a76d0;
struct Unk_8a7710;
struct Unk_8a7710_arg1;
struct Unk_8a7740;
struct Unk_8a7740_arg1;
struct Unk_8a77f0;
struct Unk_8a7830;
struct Unk_8a7830_arg1;
struct Unk_8a7860;
struct Unk_8a7860_arg1;
void Unk_8a76d0_call(Unk_8a76d0*) __attribute__((visibility("hidden")));
void Unk_8a7710_call(const Unk_8a7710*, Unk_8a7710_arg1*) __attribute__((visibility("hidden")));
void Unk_8a7740_call(const Unk_8a7740*, Unk_8a7740_arg1*) __attribute__((visibility("hidden")));
void Unk_8a7770(const Unk_8a7510_Callback* self) __attribute__((visibility("hidden")));
void Unk_8a77f0_call(Unk_8a77f0*) __attribute__((visibility("hidden")));
void Unk_8a7830_call(const Unk_8a7830*, Unk_8a7830_arg1*) __attribute__((visibility("hidden")));
void Unk_8a7860_call(const Unk_8a7860*, Unk_8a7860_arg1*) __attribute__((visibility("hidden")));
bool Unk_10ce600(const Unk_6ce3d0_Callable& done, const Unk_6ce3d0_Callable& failed, f64 timeout);
struct Unk_6aee00;
void Unk_6aee00_call(const Unk_6aee00*, void*);
void Unk_104bf60(u64 self);
extern u64 Unk_24ba150;

// What a callback holds, with the handle's reference.
struct Unk_8a6520_Captures {
    Unk_8a7510_Watcher* field_0;
    Unk_239a418_Ref<Unk_239a418_Handle> field_8;
};
PKMN_OFFSET_ASSERT(Unk_8a6520_Captures, field_8, 0x8);

// 0x71008a6520: runs the state.
void Unk_8a6520(void* self_) {
    Unk_8a7510_Watcher* self = static_cast<Unk_8a7510_Watcher*>(self_);
    self->Gather();
    switch (self->field_70) {
        case 1: {
            Unk_239a418_Ref<Unk_239a418_Handle> handle =
                reinterpret_cast<Unk_239a418*>(self->_0 + 0x10)->vf2();
            if (Unk_10ce600(
                    Unk_6ce3d0_Callable(
                        Unk_8a7510, Unk_8a76d0_call, Unk_8a7710_call, Unk_8a7740_call,
                        static_cast<const Unk_8a6520_Captures&>(Unk_8a6520_Captures{self, handle})),
                    Unk_6ce3d0_Callable(
                        Unk_8a7770, Unk_8a77f0_call, Unk_8a7830_call, Unk_8a7860_call,
                        static_cast<const Unk_8a6520_Captures&>(Unk_8a6520_Captures{self, handle})),
                    30000.0))
                self->field_70 = 2;
            break;
        }
        case 3:
            if (Unk_8a7510_Target* target = self->field_b0.Get()) {
                if (target->vf0()) {
                    self->field_7c = Unk_Milliseconds();
                    self->field_70 = 4;
                }
            }
            break;
        case 4:
            if (Unk_Milliseconds() - self->field_7c >= 15000) {
                self->field_70 = 7;
                break;
            }
            if (Unk_8a7510_Target* target = self->field_b0.Get()) {
                if (target->vf1()) {
                    self->field_70 = 5;
                    self->field_88.Clear();
                    target->vf2();
                }
            }
            break;
        case 5:
            if (Unk_8a7510_Target* target = self->field_b0.Get()) {
                if (target->vf3())
                    self->field_70 = 0;
            }
            break;
        case 6: {
            Unk_8a7510_Target* target = self->field_b0.Get();
            const u8* came = self->field_a0;
            const u8* there = self->field_a5;
            const u8 count = came[0] + came[1] + came[2] + came[3] + came[4] + there[0] + there[1] +
                             there[2] + there[3] + there[4];
            if (target != nullptr && count >= target->vf7()) {
                self->field_70 = 3;
                break;
            }
            if (Unk_Milliseconds() - self->field_78 >= 30000)
                self->field_70 = 7;
            break;
        }
        case 7:
            if (self->field_88.field_0 != 0) {
                Unk_8a6a90(reinterpret_cast<u64>(self), &self->field_88);
                Unk_6aee00_call(reinterpret_cast<const Unk_6aee00*>(Unk_24ba170),
                                &self->field_88.field_8);
                self->field_88.Clear();
                self->field_70 = 5;
            } else {
                self->Finish();
            }
            break;
        case 10:
            if (Unk_24ba150 != 0)
                Unk_104bf60(Unk_24ba150);
            self->field_70 = 0;
            break;
    }
}

// 0x71008a7050: count the saved station and the members that came.
u8 Unk_8a7050(const Unk_8a7510_Watcher* self) {
    u8 count = self->field_88.IsValid();
    const u8* came = self->field_a0;
    count += came[0] + came[1] + came[2] + came[3] + came[4];
    return count;
}

// 0x71008a7090: the session told of a station (event 1: it came; 3: it's over).
void Unk_8a7090(Unk_8a7510_Watcher* self, u32 event, u64 station) {
    self->Gather();
    switch (event) {
        case 1:
            break;
        case 3:
            self->field_70 = 10;
            return;
        default:
            return;
    }
    if (self->field_70 == 8)
        return;
    if (self->field_70 == 9) {
        Unk_8a6a90(reinterpret_cast<u64>(self), &station);
        return;
    }
    if (!self->field_76) {
        if (self->field_75 && Unk_27d1048 != nullptr) {
            u8 index = Unk_1061800_call(Unk_27d1048, station);
            if (index >= 2 && index != 0xfd)
                return;
        }
        self->field_70 = 10;
        return;
    }
    if (!self->IsWaiting()) {
        if (station == self->field_80 ||
            !Unk_6ae870_call(reinterpret_cast<const Unk_6ae870*>(Unk_24ba170))) {
            self->field_70 = 1;
            return;
        }
    }
    switch (self->field_70) {
        case 1:
        case 2:
            return;
        case 3:
        case 4:
            self->Finish();
            return;
        case 0:
            self->field_78 = Unk_Milliseconds();
            self->field_88.field_0 = station;
            self->field_88.field_8 = Unk_8a7090_IdOf(station);
            self->field_70 = 6;
            return;
        default:
            if (self->field_b0.Get() != nullptr && self->field_88.IsValid())
                self->Finish();
            return;
    }
}

// 0x71008a7510
void Unk_8a7510(const Unk_8a7510_Callback* self) {
    // Read first, as a lambda's captured `this` is.
    Unk_8a7510_Watcher* watcher = self->field_0;
    if (!self->IsAlive())
        return;
    watcher->Gather();
    // The count is taken between the target's lookup and its test: the
    // original's loads follow that order.
    Unk_8a7510_Target* target = watcher->field_b0.Get();
    const u8* came = watcher->field_a0;
    const u8* there = watcher->field_a5;
    u8 count = came[0] + came[1] + came[2] + came[3] + came[4] + there[0] + there[1] + there[2] +
               there[3] + there[4];
    if (target != nullptr && count >= target->vf7()) {
        watcher->field_70 = 3;
        return;
    }
    watcher->Finish();
}

// 0x71008a7770
void Unk_8a7770(const Unk_8a7510_Callback* self) {
    Unk_8a7510_Watcher* watcher = self->field_0;
    if (self->IsAlive())
        watcher->Finish();
}
