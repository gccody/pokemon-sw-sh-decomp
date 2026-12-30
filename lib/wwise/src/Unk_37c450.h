#pragma once
// Scope: common
// The outputs the engine mixes to: a list of devices, one of them the main
// one, and what the engine's calls change about them. Placeholder names.
#include "Unk_HybridArray.h"
#include "Unk_PlacementNew.h"
#include "Unk_37ba00.h"

// The IDs of the listeners an output plays for, sorted.
struct Unk_24bce98_Set : Unk_AllocSortedSet<u64, Unk_HybridAlloc<u64, 1>> {
    u64* Exists(u64 key) const {
        bool found;
        u64* item = BinarySearch(key, found);
        return found ? item : nullptr;
    }
};
PKMN_SIZE_ASSERT(Unk_24bce98_Set, 0x18);

// What an output is made from.
struct Unk_37c450_Settings {
    u32 field_0;  // the ID of the shared parameters of its sink
    u32 field_4;
    u32 field_8;
    Unk_37ba00_Config field_c;  // the channels it is asked for
};
PKMN_SIZE_ASSERT(Unk_37c450_Settings, 0x10);

struct Unk_37c450_Array {
    void* field_0 = nullptr;
    u32 field_8 = 0;
    u32 field_c = 0;
};

// An output (0x128 bytes).
struct Unk_37c450_Device {
    Unk_37c450_Device(const Unk_37c450_Settings& settings, u64 key, bool active)
        : field_10(key),
          field_38(1),
          field_3c(),
          field_40(nullptr),
          field_48(0),
          field_50(0),
          field_54(0),
          field_58(settings),
          field_100(1.0f),
          field_104(1.0f),
          field_108(nullptr),
          field_110(nullptr),
          field_118(nullptr),
          field_120(2),
          field_124(false),
          field_125(active),
          field_126(false) {
        field_54 = settings.field_8;
    }
    virtual ~Unk_37c450_Device();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual bool vf12();  // whether it is the main output

    bool IsActive() const { return field_125 && field_120 != 0 && field_18 != 0xb5; }
    void Unk_SetSink(Unk_2382e80* sink, Unk_37ba00_Config config) {
        field_98.field_60 = sink;
        field_3c = config;
    }

    Unk_37c450_Device* field_8;  // next
    u64 field_10;  // key
    u32 field_18;  // kind
    u8 _1c[4];
    Unk_24bce98_Set field_20;
    u32 field_38;
    Unk_37ba00_Config field_3c;  // the channels it plays, 0 before it has any
    void* field_40;
    u64 field_48;
    u32 field_50;
    u32 field_54;
    Unk_37c450_Settings field_58;
    Unk_37c450_Array field_68;
    Unk_37c450_Array field_78;
    Unk_37c450_Array field_88;
    Unk_2380c28 field_98;  // its sink
    f32 field_100;
    f32 field_104;
    void* field_108;
    void* field_110;
    struct Unk_24df148_Bus* field_118;  // its bus
    u32 field_120;
    bool field_124;  // whether field_118 is what it should be
    bool field_125;
    bool field_126;  // plays only for the listeners in field_20
};
PKMN_OFFSET_ASSERT(Unk_37c450_Device, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_37c450_Device, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_37c450_Device, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_37c450_Device, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_37c450_Device, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_37c450_Device, field_126, 0x126);
PKMN_SIZE_ASSERT(Unk_37c450_Device, 0x128);

struct Unk_24bce80_List {
    struct Iterator {
        Unk_37c450_Device* item;

        Iterator& operator++() {
            item = item->field_8;
            return *this;
        }
        Unk_37c450_Device* operator*() const { return item; }
        bool operator!=(const Iterator& other) const { return item != other.item; }
    };

    Iterator Begin() const {
        Iterator it;
        it.item = field_10;
        return it;
    }

    Iterator End() const {
        Iterator it;
        it.item = nullptr;
        return it;
    }

    void AddLast(Unk_37c450_Device* device) {
        device->field_8 = nullptr;
        if (field_10 == nullptr)
            field_10 = device;
        else
            field_8->field_8 = device;
        field_8 = device;
        ++field_0;
    }

    void RemoveAll() {
        field_0 = 0;
        field_8 = nullptr;
        field_10 = nullptr;
    }

    u32 field_0;  // number of items
    Unk_37c450_Device* field_8;  // last
    Unk_37c450_Device* field_10;  // first
};
PKMN_OFFSET_ASSERT(Unk_24bce80_List, field_10, 0x10);

extern Unk_24bce80_List Unk_24bce80;
// The listeners that play on the main output.
extern Unk_24bce98_Set Unk_24bce98;

// Called with an output's IDs when something happens to it.
typedef void (*Unk_24bceb0_Func)(void*, u32, u32, u32, u32);
extern Unk_24bceb0_Func Unk_24bceb0;

void* Unk_32ee10();

struct Unk_Tag {};
u32 Unk_37c670(u64 key, const Unk_37c450_Settings* settings, Unk_Tag, Unk_24bce98_Set* listeners,
               u32 a4, bool active, u32 a6);

static inline void Unk_Notify(Unk_37c450_Device* device, u32 event, u32 result) {
    Unk_24bceb0_Func func = Unk_24bceb0;
    if (func != nullptr)
        func(Unk_32ee10(), device->field_58.field_0, device->field_58.field_4, event, result);
}

// Gives an output the sink that drops the samples.
static inline u32 Unk_SetSilent(Unk_37c450_Device* self) {
    if (self->field_120 == 0)
        return 1;
    Unk_2382f10* sink = Unk_PlacementNew(Unk_3045e0(Unk_2381488, sizeof(Unk_2382f10))) Unk_2382f10();
    if (sink == nullptr)
        return 0x34;
    Unk_37ba00_Format format;
    format.field_4 = self->field_58.field_c;
    u32 result = sink->vf7(nullptr, nullptr, nullptr, &format);
    if (result == 1) {
        Unk_3624a0(self->field_98.Get());
        self->Unk_SetSink(sink, format.field_4);
        self->field_120 = 0;
        self->field_18 = 0xb5;
    }
    return result;
}
