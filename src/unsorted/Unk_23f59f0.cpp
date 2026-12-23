// Scope: common
// Three classes that keep track of the controllers (nn::hid's Npads) in a way of
// their own each: the constructor tells the SDK which styles and which
// controllers the game takes, and an update looks at each controller's event
// and calls a callable with the style it has now. Placeholder names: rename
// once the classes are known.
#include <new>

#include "nn/hid.h"
#include "types.h"

// Of Unk_23d4470_Callable's kind: called with a controller's style and its id.
class Unk_23f59f0_Callable {
public:
    Unk_23f59f0_Callable() : field_0(nullptr), field_8(nullptr), field_10(0), field_18(0) {}
    ~Unk_23f59f0_Callable() {
        if (void (*destroy)(void*) = field_8) {
            field_18 = 0;
            field_10 = 0;
            field_8 = nullptr;
            field_0 = nullptr;
            destroy(field_20);
        }
    }

    void operator()(const u32& style, const u32& id) { field_0(field_20, style, id); }
    explicit operator bool() const { return field_0 != nullptr; }

    void (*field_0)(void* storage, const u32& style, const u32& id);
    void (*field_8)(void* storage);
    u64 field_10;
    u64 field_18;
    alignas(16) u8 field_20[0x60];
};
PKMN_SIZE_ASSERT(Unk_23f59f0_Callable, 0x80);

class Unk_239a418_Type;

// vtable 0x71023f59f0
class Unk_23f59f0 {
public:
    virtual const Unk_239a418_Type* vf0();
    virtual ~Unk_23f59f0() {}
    virtual void vf3() = 0;

    Unk_23f59f0_Callable field_10;
};
PKMN_SIZE_ASSERT(Unk_23f59f0, 0x90);

// The handheld and the first controller. vtable 0x71023f59c0
class Unk_23f59c0 : public Unk_23f59f0 {
public:
    Unk_23f59c0();
    const Unk_239a418_Type* vf0() override;
    ~Unk_23f59c0() override;
    void vf3() override;

    nn::os::SystemEvent field_90[2];
};
PKMN_SIZE_ASSERT(Unk_23f59c0, 0xf0);

// The same with a table of its own. vtable 0x71023f5a50
class Unk_23f5a50 : public Unk_23f59f0 {
public:
    Unk_23f5a50();
    const Unk_239a418_Type* vf0() override;
    ~Unk_23f5a50() override;
    void vf3() override;

    nn::os::SystemEvent field_90[2];
};
PKMN_SIZE_ASSERT(Unk_23f5a50, 0xf0);

// The handheld and two controllers. vtable 0x71023f5a20
class Unk_23f5a20 : public Unk_23f59f0 {
public:
    Unk_23f5a20();
    const Unk_239a418_Type* vf0() override;
    ~Unk_23f5a20() override;
    void vf3() override;
    void Unk_ea5720(const u32& id);

    nn::os::SystemEvent field_90[3];
};
PKMN_SIZE_ASSERT(Unk_23f5a20, 0x120);

static const u32 Unk_1f2638c[2] = {0, 0x20};
static const u32 Unk_1f26394[3] = {0x20, 0, 1};
static const u32 Unk_1f263a0[2] = {0, 0x20};

inline void Unk_23f59f0_Update(Unk_23f59f0_Callable& callback, const u32& id) {
    const nn::util::BitFlagSet<32, nn::hid::NpadStyleTag> styles = nn::hid::GetNpadStyleSet(id);
    if (styles.field_0 & 2) {
        if (callback)
            callback(2, id);
    } else if (styles.field_0 & 1) {
        if (callback)
            callback(1, id);
    } else if (styles.field_0 & 4) {
        if (callback)
            callback(3, id);
    } else {
        if (callback)
            callback(0, id);
    }
}

// 0x7100ea4f60 (Shield 0x7100ea4f90)
Unk_23f59c0::Unk_23f59c0() : Unk_23f59f0() {
    nn::hid::SetSupportedNpadStyleSet({7});
    nn::hid::SetSupportedNpadIdType(Unk_1f2638c, 2);
    nn::hid::SetNpadJoyHoldType(nn::hid::NpadJoyHoldType_0);
    nn::hid::SetNpadHandheldActivationMode(nn::hid::NpadHandheldActivationMode_0);
    nn::hid::BindNpadStyleSetUpdateEvent(Unk_1f2638c[0], &field_90[0].field_0,
                                         nn::os::EventClearMode_0);
    nn::hid::BindNpadStyleSetUpdateEvent(Unk_1f2638c[1], &field_90[1].field_0,
                                         nn::os::EventClearMode_0);
}

// 0x7100ea5020 (Shield 0x7100ea5050)
// 0x7100ea50b0 (Shield 0x7100ea50e0)
Unk_23f59c0::~Unk_23f59c0() {
    for (nn::os::SystemEvent& event : field_90)
        nn::os::DestroySystemEvent(&event.field_0);
}

// 0x7100ea5150 (Shield 0x7100ea5180)
void Unk_23f59c0::vf3() {
    for (u32 i = 0; i < 2; ++i) {
        if (nn::os::TryWaitSystemEvent(&field_90[i].field_0)) {
            u32 id = Unk_1f2638c[i];
            Unk_23f59f0_Update(field_10, id);
            nn::os::ClearSystemEvent(&field_90[i].field_0);
        }
    }
}

// 0x7100ea5480 (Shield 0x7100ea54b0)
Unk_23f5a20::Unk_23f5a20() : Unk_23f59f0() {
    nn::hid::SetSupportedNpadStyleSet({0x47});
    nn::hid::SetSupportedNpadIdType(Unk_1f26394, 3);
    nn::hid::SetNpadJoyHoldType(nn::hid::NpadJoyHoldType_0);
    nn::hid::SetNpadHandheldActivationMode(nn::hid::NpadHandheldActivationMode_1);
    nn::hid::BindNpadStyleSetUpdateEvent(Unk_1f26394[0], &field_90[0].field_0,
                                         nn::os::EventClearMode_0);
    nn::hid::BindNpadStyleSetUpdateEvent(Unk_1f26394[1], &field_90[1].field_0,
                                         nn::os::EventClearMode_0);
    nn::hid::BindNpadStyleSetUpdateEvent(Unk_1f26394[2], &field_90[2].field_0,
                                         nn::os::EventClearMode_0);
}

// 0x7100ea5550 (Shield 0x7100ea5580)
// 0x7100ea5610 (Shield 0x7100ea5640)
Unk_23f5a20::~Unk_23f5a20() {
    for (nn::os::SystemEvent& event : field_90)
        nn::os::DestroySystemEvent(&event.field_0);
    if (field_10)
        field_10(0, nn::hid::NpadId::No2);
}

// 0x7100ea5640 (Shield 0x7100ea5670)
void Unk_23f5a20::vf3() {
    for (u32 i = 0; i < 3; ++i) {
        if (nn::os::TryWaitSystemEvent(&field_90[i].field_0)) {
            u32 id = Unk_1f26394[i];
            Unk_ea5720(id);
            nn::os::ClearSystemEvent(&field_90[i].field_0);
        }
    }
}

// Doesn't let one of the two controllers be of style 0x40 when the other one
// is of another.
// 0x7100ea5720 (Shield 0x7100ea5750)
void Unk_23f5a20::Unk_ea5720(const u32& id) {
    const u32 first = nn::hid::GetNpadStyleSet(nn::hid::NpadId::No1).field_0;
    const u32 second = nn::hid::GetNpadStyleSet(nn::hid::NpadId::No2).field_0;
    if (first != 0 && second != 0 &&
        (((first & 0x40) && (second & 0x40)) || (!(first & 0x40) && !(second & 0x40)))) {
        nn::hid::DisconnectNpad(id);
        return;
    }
    const u32 styles = nn::hid::GetNpadStyleSet(id).field_0;
    if (styles & 2) {
        if (field_10)
            field_10(2, id);
    } else if (styles & 1) {
        if (field_10)
            field_10(1, id);
    } else if (styles & 4) {
        if (field_10)
            field_10(3, id);
    } else if (styles & 0x40) {
        if (field_10)
            field_10(6, id);
    } else {
        if (field_10)
            field_10(0, id);
    }
}

// 0x7100ea5900 (Shield 0x7100ea5930)
Unk_23f5a50::Unk_23f5a50() : Unk_23f59f0() {
    nn::hid::SetSupportedNpadStyleSet({7});
    nn::hid::SetSupportedNpadIdType(Unk_1f263a0, 2);
    nn::hid::SetNpadJoyHoldType(nn::hid::NpadJoyHoldType_0);
    nn::hid::SetNpadHandheldActivationMode(nn::hid::NpadHandheldActivationMode_0);
    nn::hid::BindNpadStyleSetUpdateEvent(Unk_1f263a0[0], &field_90[0].field_0,
                                         nn::os::EventClearMode_0);
    nn::hid::BindNpadStyleSetUpdateEvent(Unk_1f263a0[1], &field_90[1].field_0,
                                         nn::os::EventClearMode_0);
}

// 0x7100ea59c0 (Shield 0x7100ea59f0)
// 0x7100ea5a50 (Shield 0x7100ea5a80)
Unk_23f5a50::~Unk_23f5a50() {
    for (nn::os::SystemEvent& event : field_90)
        nn::os::DestroySystemEvent(&event.field_0);
}

// 0x7100ea5af0 (Shield 0x7100ea5b20)
void Unk_23f5a50::vf3() {
    for (u32 i = 0; i < 2; ++i) {
        if (nn::os::TryWaitSystemEvent(&field_90[i].field_0)) {
            u32 id = Unk_1f263a0[i];
            Unk_23f59f0_Update(field_10, id);
            nn::os::ClearSystemEvent(&field_90[i].field_0);
        }
    }
}
