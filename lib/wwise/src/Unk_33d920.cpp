// Scope: common
// The base class of the actions, and the function that creates one by its kind.
// Placeholder names.
#include "Unk_33d920.h"
#include "Unk_BankRead.h"

extern void* Unk_237eb18[];
extern u32 Unk_2382e68;  // samples a second

// 0x710033d850
void Unk_33d850(Unk_33d850_T* self, u32 type, u32 id) {
    Unk_363510(self, id);
    Unk_SetVtable(self, Unk_237eb18);
    self->field_18 = nullptr;
    self->field_20.field_0 = nullptr;
    self->field_28.field_0 = nullptr;
    self->field_30 = 0;
    self->field_34 = static_cast<u16>(type);
    self->field_36_0 = 4;
    self->field_36_5 = false;
    self->field_36_6 = false;
    self->field_36_7 = false;
}

// 0x710033d920
Unk_33d850_T* Unk_33d920(u32 type, u32 id) {
    switch (type & 0xff00) {
    case 0x100:
        return Unk_33ce00(type, id);
    case 0x200:
        return Unk_33fa20(type, id);
    case 0x300:
        return Unk_33fc30(type, id);
    case 0x400:
        return Unk_33f430(type, id);
    case 0x600:
    case 0x700:
        return Unk_33eb40(type, id);
    case 0x800:
    case 0x900:
        return Unk_340b70(type, id, 2);
    case 0xa00:
    case 0xb00:
        return Unk_340b70(type, id, 0);
    case 0xc00:
    case 0xd00:
        return Unk_340b70(type, id, 5);
    case 0xe00:
    case 0xf00:
        return Unk_340b70(type, id, 3);
    case 0x1000:
    case 0x1100:
        return Unk_3405d0(type, id);
    case 0x1200:
        return Unk_340480(type, id);
    case 0x1300:
    case 0x1400:
        return Unk_340f50(type, id);
    case 0x1900:
        return Unk_340d00(type, id);
    case 0x1a00:
    case 0x1b00:
        return Unk_340350(type, id);
    case 0x1c00:
        return Unk_33f870(type, id);
    case 0x1d00:
        return Unk_33ffc0(type, id);
    case 0x1e00:
        return Unk_33f540(type, id);
    case 0x1f00:
        return Unk_33fe40(type, id);
    case 0x2000:
    case 0x3000:
        return Unk_340b70(type, id, 4);
    case 0x2100:
        return Unk_340750(type, id);
    case 0x2200:
        return Unk_340df0(type, id);
    default:
        return nullptr;
    }
}

// 0x710033dd20: gives a property a value and the bounds of a random part
u32 Unk_33dd20(void* a0, u32 prop, f32 value, f32 low, f32 high) {
    Unk_33d850_T* self = static_cast<Unk_33d850_T*>(a0);
    Unk_PropValue def = Unk_24bceb8[prop];
    if (self->field_20.GetProp(prop, def).f != value) {
        Unk_PropValue* p = self->field_20.FindOrAddProp(prop);
        if (p == nullptr)
            return 2;
        p->f = value;
    }
    if (low != 0.0f || high != 0.0f || self->field_28.FindProp(prop) != nullptr) {
        Unk_PropRange* range = self->field_28.FindOrAddProp(prop);
        if (range == nullptr)
            return 2;
        range->f.low = low;
        range->f.high = high;
    }
    return 1;
}

// 0x710033e000: the same for a property that is a whole number
u32 Unk_33e000(void* a0, u32 prop, s32 value, s32 low, s32 high) {
    Unk_33d850_T* self = static_cast<Unk_33d850_T*>(a0);
    Unk_PropValue def = Unk_24bceb8[prop];
    if (self->field_20.GetProp(prop, def).i != value) {
        Unk_PropValue* p = self->field_20.FindOrAddProp(prop);
        if (p == nullptr)
            return 2;
        p->i = value;
    }
    if (low != 0 || high != 0 || self->field_28.FindProp(prop) != nullptr) {
        Unk_PropRange* range = self->field_28.FindOrAddProp(prop);
        if (range == nullptr)
            return 2;
        range->i.low = low;
        range->i.high = high;
    }
    return 1;
}

// Reads a set of properties: the number of them, their IDs, their values.
// False without memory.
template <class T>
static inline bool Unk_33e510_ReadProps(Unk_PropBundle<T>& props, u8*& data) {
    u8 count = Unk_ReadBank<u8>(data);
    if (count != 0) {
        u32 offset = Unk_PropBundle<T>::ValuesOffset(count);
        size_t size = count * sizeof(T);
        u32 total = offset + size;
        u8* bundle = static_cast<u8*>(Unk_PoolDefault::Alloc(total));
        if (bundle == nullptr)
            return false;
        bundle[0] = count;
        memcpy(bundle + 1, data, count);
        data += count;
        memcpy(bundle + offset, data, size);
        data += size;
        props.field_0 = bundle;
    }
    return true;
}

// The object that is acted on.
struct Unk_33e510_Target {
    u32 field_0;
    bool field_4 : 1;  // a bus
};

// The slots of an action that reading one uses.
struct Unk_33e510_T {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(Unk_33e510_Target target);
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual u32 vf9(u8** data, u32* size);
};

static inline s32 Unk_33e510_ToSamples(s32 ms) {
    return static_cast<s32>(static_cast<s64>(ms) * Unk_2382e68 / 1000);
}

// 0x710033e510: reads an action from a bank
u32 Unk_33e510(Unk_33d850_T* self, u8* data, u32 size) {
    u32 result = 1;
    Unk_ReadBank<u32>(data);
    u16 type = Unk_ReadBank<u16>(data);
    if (self->field_34 == type) {
        Unk_33e510_Target target;
        target.field_0 = Unk_ReadBank<u32>(data);
        target.field_4 = Unk_ReadBank<u8>(data) != 0;
        reinterpret_cast<Unk_33e510_T*>(self)->vf5(target);
        self->field_20.Term();
        self->field_28.Term();
        if (!Unk_33e510_ReadProps(self->field_20, data) ||
            !Unk_33e510_ReadProps(self->field_28, data))
            result = 0x34;
        else
            result = reinterpret_cast<Unk_33e510_T*>(self)->vf9(&data, &size);
        // The delay is in milliseconds there, and in samples here.
        Unk_PropValue* delay = self->field_20.FindProp(15);
        if (delay != nullptr)
            delay->i = Unk_33e510_ToSamples(delay->i);
        Unk_PropRange* range = self->field_28.FindProp(15);
        if (range != nullptr) {
            range->i.low = Unk_33e510_ToSamples(range->i.low);
            range->i.high = Unk_33e510_ToSamples(range->i.high);
        }
    }
    return result;
}
