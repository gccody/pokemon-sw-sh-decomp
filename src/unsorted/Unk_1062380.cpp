// Scope: common
//
// Packets that bring a record: each reads its fields (src/unsorted/Unk_10674e0_Fields.h), has the
// record found or made by them, and gives it the kind and form that came with it. Placeholder
// names: rename once the packets are known.
#include <types.h>

#include "unsorted/Unk_10674e0_Fields.h"
#include "unsorted/Unk_10783c0.h"

class Unk_240ca28;
class Unk_2417d10 {
public:
    virtual ~Unk_2417d10() {}
    virtual u8* vf2() const;
};

struct Unk_1064970_Handle {
    Unk_1064970_Handle(void* record) : field_0(record) {}
    Unk_1064970_Handle(const Unk_1064970_Handle& other) : field_0(other.field_0) {}
    void* field_0;
};
bool Unk_1062cc0(void* value);
bool Unk_10633b0(void* value);
Unk_1064970_Handle Unk_1062dd0(void* self, u32 kind, const Unk_1067fa0_Parts& parts);
Unk_1064970_Handle Unk_10634c0(void* self, u32 kind, void* parts);

struct Unk_106b5a0_Value {
    Unk_106b5a0_Value(const Unk_106b5a0_Value&) = default;
    Unk_106b5a0_Value& operator=(const Unk_106b5a0_Value&) = default;
    u32 field_0;
    u16 field_4;
};
Unk_106b5a0_Value Unk_106b5a0(void* data, void* size);
namespace {
// Local to this file: what reads its fields is inlined.
struct Unk_106b5a0_Field {
    typedef Unk_106b5a0_Value Type;
    static const u64 kSize = 6;
    static Type Read(u8* data) {
        u64 size = kSize;
        return Unk_106b5a0(data, &size);
    }
};
}  // namespace

typedef Unk_10674e0_Fields<0x2e,
                           Unk_106f8b0_Field,
                           Unk_106e860_Field,
                           Unk_106f190_Field,
                           Unk_1048160_Field,
                           Unk_106dae0_Field>
    Unk_10674e0_AllFields;
extern template void Unk_10674e0_AllFields::Read(const Unk_10674e0_Data&);

typedef Unk_10674e0_Fields<0,
                           Unk_106dc40_Field,
                           Unk_106b5a0_Field,
                           Unk_106f8b0_Field,
                           Unk_106e860_Field,
                           Unk_106f190_Field,
                           Unk_1048160_Field,
                           Unk_106dae0_Field>
    Unk_1062ad0_Fields;
typedef Unk_10674e0_Fields<0,
                           Unk_106dc40_Field,
                           Unk_106b5a0_Field,
                           Unk_106f8b0_Field,
                           Unk_1075ee0_Field>
    Unk_10631b0_Fields;

struct Unk_106b690;
struct Unk_106b6a0;
u32 Unk_106b690_getField0(const Unk_106b690* self);
u16 Unk_106b6a0_getField4(const Unk_106b6a0* self);
struct Unk_1078500;
struct Unk_1078500_arg1 {
    explicit Unk_1078500_arg1(u32 value) : field_4(value), field_0(true) {}
    bool field_0;
    u32 field_4;
};
struct Unk_1078510;
struct Unk_1078510_arg1 {
    explicit Unk_1078510_arg1(u16 value) : field_2(value), field_0(true) {}
    bool field_0;
    u16 field_2;
};
struct Unk_1078520;
void Unk_1078500_set(Unk_1078500* self, const Unk_1078500_arg1* value);
void Unk_1078510_set(Unk_1078510* self, const Unk_1078510_arg1* value);
void Unk_1078520_call(Unk_1078520* self);

template <class T>
inline const T* Unk_AddressOf(const T& value) {
    return &value;
}

// Where a list of parts has the kind and form that came with it.
template <class T, u64 At>
struct Unk_1062ad0_Kinded {
    u8 _0[At];
    Unk_10783c0_Optional<Unk_106b5a0_Value> field_100;
};
inline const Unk_10783c0_Optional<Unk_106b5a0_Value>& Unk_1062ad0_KindOf(
    const Unk_1067fa0_Parts& parts) {
    return reinterpret_cast<const Unk_1062ad0_Kinded<Unk_1067fa0_Parts, 0x104>&>(parts).field_100;
}
inline const Unk_10783c0_Optional<Unk_106b5a0_Value>& Unk_1062ad0_KindOf(
    const Unk_10690e0_Parts& parts) {
    return reinterpret_cast<const Unk_1062ad0_Kinded<Unk_10690e0_Parts, 0x100>&>(parts).field_100;
}

// The fields behind the packet's head.
template <class F>
struct Unk_1062ad0_Frame : F {
    explicit Unk_1062ad0_Frame(const Unk_2417d10* packet)
        : Unk_1062ad0_Frame(Unk_10674e0_Data{packet->vf2() + 5, 0x1fb}) {}
    explicit Unk_1062ad0_Frame(const Unk_10674e0_Data& data) { this->Read(data); }
};

// A packet of the first kind, as it's read: its parts, its kind and form, and one of two more
// parts.
class Unk_1062380_Packet {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_10783c0_Optional<Unk_106b5a0_Value> vf3();
};
struct Unk_6c2070;
struct Unk_6c2080;
u32 Unk_6c2070_getField0(const Unk_6c2070* self);
u16 Unk_6c2080_getField4(const Unk_6c2080* self);
struct Unk_10783f0;
Unk_106dcb0_Return* Unk_10783f0_getField1e8Ptr(Unk_10783f0* self);
void Unk_106bb60(void* self, void* id);
Unk_1066860_Parts Unk_106c3b0(void* packet);
Unk_10783c0_Optional<Unk_10783c0_Optional<Unk_106db10_Value>> Unk_106c570(void* packet);
Unk_10783c0_Optional<Unk_10783c0_Optional<Unk_106db90_Value>> Unk_106c620(void* packet);
Unk_1064970_Handle Unk_1062640(void* self, u32 kind, const Unk_1066860_Parts& parts);

struct Unk_1062380_Self {
    u8 _0[0xc0];
    u8 field_c0[0x1e0];
};

inline Unk_10783c0_Record* Unk_1062380_Of(const Unk_1064970_Handle& handle) {
    return static_cast<Unk_10783c0_Record*>(handle.field_0);
}

// Sets a part of the record, if it isn't that yet, and has the others told.
template <class T>
inline void Unk_1062380_Set(Unk_1062380_Self* self,
                            const Unk_1064970_Handle& handle,
                            Unk_10783c0_Optional<T>* part,
                            const Unk_10783c0_Optional<T>& next) {
    Unk_10783c0_Record* record = Unk_1062380_Of(handle);
    record->field_0.field_0 = 0;
    if (!Unk_10783c0_Merge(part, next))
        return;
    Unk_10783c0_call(reinterpret_cast<Unk_10783c0*>(record));
    Unk_106bb60(self->field_c0,
                Unk_10783f0_getField1e8Ptr(static_cast<Unk_10783f0*>(handle.field_0)));
}

// 0x7101062380
void Unk_1062380(void* a0, void* a1) {
    Unk_1062380_Self* self = static_cast<Unk_1062380_Self*>(a0);
    Unk_1062380_Packet* packet = static_cast<Unk_1062380_Packet*>(a1);
    const Unk_1066860_Parts parts = Unk_106c3b0(packet);
    Unk_1064970_Handle record = Unk_1062640(self, 0, parts);
    if (record.field_0 != nullptr) {
        {
            const Unk_10783c0_Optional<Unk_106b5a0_Value> value = packet->vf3();
            if (value.Has()) {
                Unk_1078500_set(static_cast<Unk_1078500*>(record.field_0),
                                Unk_AddressOf(Unk_1078500_arg1(Unk_6c2070_getField0(
                                    reinterpret_cast<const Unk_6c2070*>(&value.Get())))));
                Unk_1078510_set(static_cast<Unk_1078510*>(record.field_0),
                                Unk_AddressOf(Unk_1078510_arg1(Unk_6c2080_getField4(
                                    reinterpret_cast<const Unk_6c2080*>(&value.Get())))));
            }
        }
        Unk_1078520_call(static_cast<Unk_1078520*>(record.field_0));
        const Unk_10783c0_Optional<Unk_10783c0_Optional<Unk_106db10_Value>> first =
            Unk_106c570(packet);
        if (first.Has()) {
            Unk_1062380_Set(self, record, &Unk_1062380_Of(record)->field_10.field_8, first.Get());
        } else {
            const Unk_10783c0_Optional<Unk_10783c0_Optional<Unk_106db90_Value>> second =
                Unk_106c620(packet);
            if (second.Has())
                Unk_1062380_Set(self, record, &Unk_1062380_Of(record)->field_10.field_0,
                                second.Get());
        }
    }
}

// 0x7101062ad0
void Unk_1062ad0(Unk_240ca28* self, const Unk_2417d10* packet) {
    if (!Unk_1062cc0(const_cast<Unk_2417d10*>(packet)))
        return;
    Unk_1062ad0_Frame<Unk_1062ad0_Fields> fields(packet);
    Unk_1064970_Handle record =
        Unk_1062dd0(self, 1, reinterpret_cast<const Unk_1067fa0_Parts&>(fields));
    if (record.field_0 != nullptr) {
        {
            const Unk_10783c0_Optional<Unk_106b5a0_Value> value =
                Unk_1062ad0_KindOf(reinterpret_cast<const Unk_1067fa0_Parts&>(fields));
            if (value.Has()) {
                Unk_1078500_set(static_cast<Unk_1078500*>(record.field_0),
                                Unk_AddressOf(Unk_1078500_arg1(Unk_106b690_getField0(
                                    reinterpret_cast<const Unk_106b690*>(&value.Get())))));
                Unk_1078510_set(static_cast<Unk_1078510*>(record.field_0),
                                Unk_AddressOf(Unk_1078510_arg1(Unk_106b6a0_getField4(
                                    reinterpret_cast<const Unk_106b6a0*>(&value.Get())))));
            }
        }
        Unk_1078520_call(static_cast<Unk_1078520*>(record.field_0));
    }
}

// 0x71010631b0
void Unk_10631b0(Unk_240ca28* self, const Unk_2417d10* packet) {
    if (!Unk_10633b0(const_cast<Unk_2417d10*>(packet)))
        return;
    Unk_1062ad0_Frame<Unk_10631b0_Fields> fields(packet);
    Unk_1064970_Handle record = Unk_10634c0(self, 2, &fields);
    if (record.field_0 != nullptr) {
        {
            const Unk_10783c0_Optional<Unk_106b5a0_Value> value =
                Unk_1062ad0_KindOf(reinterpret_cast<const Unk_10690e0_Parts&>(fields));
            if (value.Has()) {
                Unk_1078500_set(static_cast<Unk_1078500*>(record.field_0),
                                Unk_AddressOf(Unk_1078500_arg1(Unk_106b690_getField0(
                                    reinterpret_cast<const Unk_106b690*>(&value.Get())))));
                Unk_1078510_set(static_cast<Unk_1078510*>(record.field_0),
                                Unk_AddressOf(Unk_1078510_arg1(Unk_106b6a0_getField4(
                                    reinterpret_cast<const Unk_106b6a0*>(&value.Get())))));
            }
        }
        Unk_1078520_call(static_cast<Unk_1078520*>(record.field_0));
    }
}
