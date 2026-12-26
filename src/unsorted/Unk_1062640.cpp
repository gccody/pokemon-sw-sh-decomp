// Scope: common
// Records found and made by the key that comes with a list of parts.
#include <types.h>
#include "unsorted/Unk_10783c0.h"

// A record, as what reads its key takes it.
struct Unk_10783f0 : Unk_10783c0_Record {};
struct Unk_106dea0;
struct Unk_106ea10;
struct Unk_106eb10;
struct Unk_1074fe0;
struct Unk_1075070;
struct Unk_1078490;
struct Unk_10784a0;
Unk_106dcb0_Return* Unk_10783f0_getField1e8Ptr(Unk_10783f0*);
void* Unk_106dea0_getField10Ptr(Unk_106dea0*);
void* Unk_106ea10_getField4Ptr(Unk_106ea10*);
bool Unk_106eb10_check(const Unk_106eb10*);
bool Unk_1074fe0_check(const Unk_1074fe0*);
bool Unk_1075070_call(const Unk_1075070*);
s64* Unk_1078490_getField228Ptr(Unk_1078490*);
u32* Unk_10784a0_getField230Ptr(Unk_10784a0*);
struct Unk_eaa040_Return;
bool Unk_1047180(void*, const Unk_eaa040_Return&);
void Unk_10466c0_call(void*);
Unk_106dcb0_Return Unk_106dcb0();
void Unk_106bb60(void*, void*);
void Unk_106bc90(void*, void*);
void Unk_106bd60(void*, void*);
void Unk_106e050(void*, u64);
struct Unk_1066670_Records;
void Unk_1065b10(Unk_1066670_Records*, const Unk_1066860_Parts&);
void Unk_10696d0(Unk_1066670_Records*, const Unk_10783c0_Parts&);

template <class T>
struct Unk_10783c0_Iterator {
    explicit Unk_10783c0_Iterator(T* item) : field_0(item) {}
    Unk_10783c0_Iterator(const Unk_10783c0_Iterator& other) : field_0(other.field_0) {}
    T& operator*() const { return *field_0; }
    Unk_10783c0_Iterator& operator++() {
        ++field_0;
        return *this;
    }
    T* field_0;
};
template <class T>
inline bool operator==(const Unk_10783c0_Iterator<T>& a, const Unk_10783c0_Iterator<T>& b) {
    return a.field_0 == b.field_0;
}
template <class T>
inline bool operator!=(const Unk_10783c0_Iterator<T>& a, const Unk_10783c0_Iterator<T>& b) {
    return !(a == b);
}

template <class It, class F>
inline It Unk_10783c0_FindIf(It it, It end, F f) {
    for (; it != end; ++it) {
        if (f(*it))
            break;
    }
    return it;
}
typedef Unk_10783c0_Iterator<Unk_10783f0> Unk_10783c0_RecordIterator;
inline Unk_10783c0_RecordIterator Unk_10783c0_Begin(Unk_10783c0_Records& records) {
    return Unk_10783c0_RecordIterator(reinterpret_cast<Unk_10783f0*>(records.field_40));
}
inline Unk_10783c0_RecordIterator Unk_10783c0_End(Unk_10783c0_Records& records) {
    return Unk_10783c0_RecordIterator(reinterpret_cast<Unk_10783f0*>(records.field_40) +
                                      records.field_48);
}

struct Unk_1064970_Handle {
    Unk_1064970_Handle(Unk_10783c0_Record* record) : field_0(record) {}
    Unk_1064970_Handle(const Unk_1064970_Handle& other) : field_0(other.field_0) {}
    Unk_10783c0_Record* field_0;
};
struct Unk_1062640_Own {
    Unk_1062640_Own() { Unk_10466c0_call(this); }
};
struct Unk_1064970_Self {
    u8 _0[0x60];
    Unk_10783c0_Records field_60;
    u8 _b8[8];
    u8 field_c0[0x1e0];
    u8 field_2a0[0x2e0];
    Unk_10783c0_Optional<Unk_1062640_Own> field_580;
};
PKMN_OFFSET_ASSERT(Unk_1064970_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_1064970_Self, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_1064970_Self, field_580, 0x580);

inline Unk_106dcb0_Return& Unk_10783c0_Id(Unk_10783c0_Record* record) {
    return *Unk_10783f0_getField1e8Ptr(reinterpret_cast<Unk_10783f0*>(record));
}

inline const Unk_10783c0_Optional<Unk_106dcb0_Return>& Unk_10783c0_IdOf(
    const Unk_1067fa0_Parts& parts) {
    return parts.field_110;
}
inline const Unk_10783c0_Optional<Unk_106dcb0_Return>& Unk_10783c0_IdOf(
    const Unk_10690e0_Parts& parts) {
    return parts.field_110;
}
inline const Unk_10783c0_Optional<Unk_106dcb0_Return>& Unk_10783c0_IdOf(
    const Unk_1066860_Parts& parts) {
    return parts.field_1c0;
}
inline const Unk_10783c0_Optional<Unk_106dcb0_Return>& Unk_10783c0_IdOf(
    const Unk_10783c0_Parts& parts) {
    return parts.field_1d0;
}

Unk_10783c0_Record* Unk_1065e00(Unk_10783c0_Records*, const u32&, const Unk_1066860_Parts&);
Unk_10783c0_Record* Unk_1067800(Unk_10783c0_Records*, const u32&, const Unk_1067fa0_Parts&);
Unk_10783c0_Record* Unk_1068b30(Unk_10783c0_Records*, const u32&, const Unk_10690e0_Parts&);
Unk_10783c0_Record* Unk_10699c0(Unk_10783c0_Records*, const u32&, const Unk_10783c0_Parts&);
bool Unk_106a150(Unk_10783c0_Parts*, const Unk_10783c0_Parts&);
bool Unk_1066860(Unk_10783c0_Parts*, const Unk_1066860_Parts&);
bool Unk_1067fa0(Unk_10783c0_Parts*, const Unk_1067fa0_Parts&);
bool Unk_10690e0(Unk_10783c0_Parts*, const Unk_10690e0_Parts&);
void Unk_1067a80(Unk_10783c0_Record*, u32, const Unk_1067fa0_Parts&);
void Unk_1068c70(Unk_10783c0_Record*, u32, const Unk_10690e0_Parts&);
void Unk_10660e0(Unk_10783c0_Record*, u32, const Unk_1066860_Parts&);
void Unk_1069ca0(Unk_10783c0_Record*, u32, const Unk_10783c0_Parts&);

inline bool Unk_10783c0_MergeAll(Unk_10783c0_Parts* self, const Unk_10783c0_Parts& parts) {
    const bool id = Unk_10783c0_Merge(&self->field_1d0, parts.field_1d0);
    const bool rest = Unk_106a150(self, parts);
    return id | rest;
}
inline void Unk_10783c0_Take(Unk_1064970_Self* self, const Unk_1066860_Parts& parts) {
    Unk_1065b10(reinterpret_cast<Unk_1066670_Records*>(self->field_2a0), parts);
}
inline void Unk_10783c0_Take(Unk_1064970_Self* self, const Unk_10783c0_Parts& parts) {
    Unk_10696d0(reinterpret_cast<Unk_1066670_Records*>(self->field_2a0), parts);
}
inline void Unk_10783c0_Take(Unk_1064970_Self* /*self*/, const Unk_1067fa0_Parts& /*parts*/) {}
inline void Unk_10783c0_Take(Unk_1064970_Self* /*self*/, const Unk_10690e0_Parts& /*parts*/) {}
inline void Unk_10783c0_Add(Unk_10783c0_Records* r,
                            const u32& kind,
                            const Unk_1066860_Parts& parts) {
    Unk_1065e00(r, kind, parts);
}
inline void Unk_10783c0_Add(Unk_10783c0_Records* r,
                            const u32& kind,
                            const Unk_10783c0_Parts& parts) {
    Unk_10699c0(r, kind, parts);
}
inline void Unk_10783c0_Reset(Unk_10783c0_Record* r, u32 kind, const Unk_1066860_Parts& parts) {
    Unk_10660e0(r, kind, parts);
}
inline void Unk_10783c0_Reset(Unk_10783c0_Record* r, u32 kind, const Unk_10783c0_Parts& parts) {
    Unk_1069ca0(r, kind, parts);
}
inline bool Unk_10783c0_MergeAll(Unk_10783c0_Parts* self, const Unk_1066860_Parts& parts) {
    const bool id = Unk_10783c0_Merge(&self->field_1d0, parts.field_1c0);
    const bool rest = Unk_1066860(self, parts);
    return id | rest;
}
inline void Unk_10783c0_Add(Unk_10783c0_Records* r,
                            const u32& kind,
                            const Unk_10690e0_Parts& parts) {
    Unk_1068b30(r, kind, parts);
}
inline void Unk_10783c0_Add(Unk_10783c0_Records* r,
                            const u32& kind,
                            const Unk_1067fa0_Parts& parts) {
    Unk_1067800(r, kind, parts);
}
inline void Unk_10783c0_Reset(Unk_10783c0_Record* r, u32 kind, const Unk_10690e0_Parts& parts) {
    Unk_1068c70(r, kind, parts);
}
inline void Unk_10783c0_Reset(Unk_10783c0_Record* r, u32 kind, const Unk_1067fa0_Parts& parts) {
    Unk_1067a80(r, kind, parts);
}
inline bool Unk_10783c0_MergeAll(Unk_10783c0_Parts* self, const Unk_10690e0_Parts& parts) {
    return Unk_10690e0(self, parts);
}
inline bool Unk_10783c0_MergeAll(Unk_10783c0_Parts* self, const Unk_1067fa0_Parts& parts) {
    return Unk_1067fa0(self, parts);
}

inline Unk_10783f0* Unk_10783c0_Find(Unk_10783c0_Records& records, const Unk_106dcb0_Return& key) {
    const Unk_10783c0_RecordIterator found = Unk_10783c0_FindIf(
        Unk_10783c0_Begin(records), Unk_10783c0_End(records), [&key](Unk_10783f0& record) {
            return Unk_106dfe0(*Unk_10783f0_getField1e8Ptr(&record), key);
        });
    return Unk_10783c0_End(records) == found ? nullptr : &*found;
}

// A time, compared by reference.
struct Unk_1078490_Time {
    s64 field_0;
};
inline bool operator<(const Unk_1078490_Time& a, const Unk_1078490_Time& b) {
    return a.field_0 < b.field_0;
}
inline const Unk_1078490_Time& Unk_10783c0_Time(Unk_10783c0_Record* record) {
    return *reinterpret_cast<Unk_1078490_Time*>(
        Unk_1078490_getField228Ptr(reinterpret_cast<Unk_1078490*>(record)));
}
inline const u32& Unk_10783c0_State(Unk_10783c0_Record* record) {
    return *Unk_10784a0_getField230Ptr(reinterpret_cast<Unk_10784a0*>(record));
}
// Finds the record that wasn't used for the longest time.
inline void Unk_10783c0_FindOldest(Unk_10783c0_Records& records, Unk_10783c0_Record*& found) {
    Unk_10783c0_Record* oldest = nullptr;
    Unk_10783c0_Record* const end = records.field_40 + records.field_48;
    for (Unk_10783c0_Record* record = records.field_40; record != end; ++record) {
        if ((oldest == nullptr || Unk_10783c0_Time(record) < Unk_10783c0_Time(oldest)) &&
            Unk_10783c0_State(record) != 1) {
            oldest = record;
            found = record;
        }
    }
}
inline Unk_10783c0_Record* Unk_10783c0_Oldest(Unk_10783c0_Records& records) {
    Unk_10783c0_Record* found = nullptr;
    Unk_10783c0_FindOldest(records, found);
    return found;
}

// The part of a list that the kind of pokemon is read from, if the list has one.
inline Unk_10783c0_Optional<Unk_106e890_Value> Unk_10783c0_Part80(
    const Unk_10690e0_Parts& /*parts*/) {
    return Unk_10783c0_Optional<Unk_106e890_Value>();
}
inline Unk_10783c0_Optional<Unk_106e890_Value> Unk_10783c0_Part80(const Unk_1067fa0_Parts& parts) {
    return parts.field_64;
}
inline Unk_10783c0_Optional<Unk_106e890_Value> Unk_10783c0_Part80(const Unk_1066860_Parts& parts) {
    return parts.field_68;
}
inline Unk_10783c0_Optional<Unk_106e890_Value> Unk_10783c0_Part80(const Unk_10783c0_Parts& parts) {
    return parts.field_80;
}

template <class T>
static Unk_1064970_Handle Unk_10783c0_Receive(Unk_1064970_Self* self, u32 kind, const T& parts) {
    Unk_10783c0_Record* record = nullptr;
    {
        const Unk_10783c0_Optional<Unk_106dcb0_Return> id = Unk_10783c0_IdOf(parts);
        if (id.Has()) {
            Unk_10783c0_Take(self, parts);
            if (!self->field_580.Has())
                self->field_580 = Unk_10783c0_Optional<Unk_1062640_Own>(Unk_1062640_Own());
            const Unk_106dcb0_Return& key = id.Get();
            if (Unk_1047180(
                    &self->field_580.Get(),
                    *reinterpret_cast<const Unk_eaa040_Return*>(Unk_106dea0_getField10Ptr(
                        reinterpret_cast<Unk_106dea0*>(const_cast<Unk_106dcb0_Return*>(&key))))))
                return nullptr;
            if (Unk_106dfe0(key, Unk_106dcb0()))
                return nullptr;
            {
                const Unk_10783c0_Optional<Unk_106e890_Value> value = Unk_10783c0_Part80(parts);
                if (value.Has()) {
                    const Unk_10783c0_Optional<Unk_1074f20_Value> part =
                        *static_cast<Unk_10783c0_Optional<Unk_1074f20_Value>*>(
                            Unk_106ea10_getField4Ptr(const_cast<Unk_106ea10*>(
                                reinterpret_cast<const Unk_106ea10*>(&value.Get()))));
                    if (part.Has() &&
                        !Unk_106eb10_check(reinterpret_cast<const Unk_106eb10*>(&value.Get())) &&
                        Unk_1074fe0_check(reinterpret_cast<const Unk_1074fe0*>(&part.Get())) &&
                        Unk_1075070_call(reinterpret_cast<const Unk_1075070*>(&part.Get())))
                        return nullptr;
                }
            }
            Unk_10783f0* const found = Unk_10783c0_Find(self->field_60, key);
            record = found;
            if (found != nullptr) {
                record->field_0.field_0 = kind;
                if (Unk_10783c0_MergeAll(&record->field_10, parts)) {
                    Unk_10783c0_call(reinterpret_cast<Unk_10783c0*>(record));
                    Unk_106bb60(self->field_c0, const_cast<Unk_106dcb0_Return*>(&key));
                }
            } else if (self->field_60.field_48 < *reinterpret_cast<u64*>(self->_0 + 0x50)) {
                Unk_10783c0_Add(&self->field_60, kind, parts);
                record = self->field_60.field_40 + self->field_60.field_48 - 1;
                Unk_106bc90(self->field_c0, const_cast<Unk_106dcb0_Return*>(&key));
            } else if (Unk_10783c0_Record* oldest = Unk_10783c0_Oldest(self->field_60)) {
                Unk_106bd60(self->field_c0, &Unk_10783c0_Id(oldest));
                Unk_10783c0_Reset(oldest, kind, parts);
                record = oldest;
                Unk_106bc90(self->field_c0, const_cast<Unk_106dcb0_Return*>(&key));
            } else {
                Unk_106e050(const_cast<char*>("not registered becaouse there is no delete target"),
                            reinterpret_cast<u64>(&key));
            }
        }
    }
    return record;
}

// 0x7101062640
Unk_1064970_Handle Unk_1062640(void* self, u32 kind, const Unk_1066860_Parts& parts) {
    return Unk_10783c0_Receive(static_cast<Unk_1064970_Self*>(self), kind, parts);
}

// 0x7101062dd0
Unk_1064970_Handle Unk_1062dd0(void* self, u32 kind, const Unk_1067fa0_Parts& parts) {
    return Unk_10783c0_Receive(static_cast<Unk_1064970_Self*>(self), kind, parts);
}

// 0x71010634c0
Unk_1064970_Handle Unk_10634c0(void* self, u32 kind, void* parts) {
    return Unk_10783c0_Receive(static_cast<Unk_1064970_Self*>(self), kind,
                               *static_cast<const Unk_10690e0_Parts*>(parts));
}

// 0x71010639d0
Unk_1064970_Handle Unk_10639d0(void* self, u32 kind, const Unk_10783c0_Parts& parts) {
    return Unk_10783c0_Receive(static_cast<Unk_1064970_Self*>(self), kind, parts);
}
