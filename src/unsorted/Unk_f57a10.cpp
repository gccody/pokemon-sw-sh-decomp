// Scope: common
// What the live tournament's views show, read from a tournament's record
// (src/unsorted/unk_8bf520/Unk_8e0670.cpp): nothing, or one of two structs.
// Placeholder names: rename once the classes are known.
#include <new>

#include "gflib3/Unk_239a418.h"

struct Unk_8e0670_Owner;

bool Unk_8e0670(void*);
bool Unk_8e06c0(Unk_8e0670_Owner*);
bool Unk_8e0730(Unk_8e0670_Owner*, u8);
Unk_239a418_Ref<Unk_239a418> Unk_8e0960(Unk_8e0670_Owner*, u8, u8);
u8 Unk_8e0ae0(Unk_8e0670_Owner*);
u8 Unk_8e0b00(Unk_8e0670_Owner*);
u32 Unk_8e0b20(Unk_8e0670_Owner*);
bool Unk_8e1490(Unk_8e0670_Owner*);
u32 Unk_8dfba0(u64, u32);
u32 Unk_7c2280();

// A value that may be missing.
template <class T>
struct Unk_f57a10_Maybe {
    Unk_f57a10_Maybe() : m_has(false) {}
    void Unk_Set(const T& value) {
        m_value = value;
        m_has = true;
    }

    bool m_has;
    T m_value;
};

// A record that may be missing, made in place.
template <class T>
struct Unk_f57a10_Result {
    Unk_f57a10_Result() : m_has(false) {}
    Unk_f57a10_Result(T&& value) : m_has(false) {
        new (m_storage) T(static_cast<T&&>(value));
        m_has = true;
    }
    ~Unk_f57a10_Result() {
        if (m_has) {
            reinterpret_cast<T*>(m_storage)->~T();
            m_has = false;
        }
    }

    bool m_has;
    alignas(T) u8 m_storage[sizeof(T)];
};

// The reference to the record the functions get.
struct Unk_f57a10_Source {
    Unk_8e0670_Owner* m_ptr;

    u32 Unk_Get(u32 key) const { return Unk_8dfba0(reinterpret_cast<u64>(m_ptr), key); }
};

struct Unk_f57a10_Record {
    Unk_239a418_Ref<Unk_239a418> field_0;
    Unk_239a418_Ref<Unk_239a418> field_8;
    Unk_f57a10_Maybe<u32> field_10;
    Unk_f57a10_Maybe<u32> field_18;
    u32 field_20;
    u32 field_24;
};
PKMN_SIZE_ASSERT(Unk_f57a10_Record, 0x28);

struct Unk_f57b90_Record {
    u32 field_0;
    u32 field_4;
    Unk_239a418_Ref<Unk_239a418> field_8;
    u32 field_10;
    u32 field_14;
    u32 field_18;
    u32 field_1c;
    bool field_20;
    bool field_21;
    bool field_22;
};
PKMN_SIZE_ASSERT(Unk_f57b90_Record, 0x28);

// 0x7100f57a10
Unk_f57a10_Result<Unk_f57a10_Record> Unk_f57a10(void*, const Unk_f57a10_Source* source) {
    if (source->m_ptr == nullptr || !Unk_8e0670(source->m_ptr) || !Unk_8e06c0(source->m_ptr))
        return Unk_f57a10_Result<Unk_f57a10_Record>();
    const u32 language = source->Unk_Get(0x1b);
    Unk_f57a10_Record record;
    record.field_0 = Unk_8e0960(source->m_ptr, 2, language);
    record.field_8 = Unk_8e0960(source->m_ptr, 3, language);
    switch (static_cast<u8>(Unk_8e0b20(source->m_ptr))) {
        case 0:
            record.field_18.Unk_Set(source->Unk_Get(6));
            break;
        case 1:
            record.field_10.Unk_Set(source->Unk_Get(7));
            break;
        case 2:
            record.field_18.Unk_Set(source->Unk_Get(6));
            record.field_10.Unk_Set(source->Unk_Get(7));
            break;
    }
    record.field_20 = source->Unk_Get(0xe);
    record.field_24 = language;
    return static_cast<Unk_f57a10_Record&&>(record);
}

// What the kind stands for: one of three places, or a name of its own.
inline bool Unk_f57b90_ReadKind(const Unk_f57a10_Source* source,
                                u8 kind,
                                Unk_f57b90_Record& record) {
    switch (kind) {
        case 1:
        case 4:
            record.field_4 = 0;
            return true;
        case 2:
        case 5:
            record.field_4 = 1;
            return true;
        case 3:
        case 6:
            record.field_4 = 2;
            return true;
    }
    if (kind < 10)
        return false;
    record.field_4 = 3;
    Unk_239a418_Ref<Unk_239a418> name = Unk_8e0960(source->m_ptr, 0, Unk_7c2280());
    record.field_8 = name;
    return true;
}

// 0x7100f57b90
Unk_f57a10_Result<Unk_f57b90_Record> Unk_f57b90(void*, const Unk_f57a10_Source* source) {
    Unk_f57b90_Record record;
    const u8 kind = source->Unk_Get(0x18);
    const u8 on = Unk_8e0ae0(source->m_ptr);
    if (!Unk_f57b90_ReadKind(source, kind, record))
        return Unk_f57a10_Result<Unk_f57b90_Record>();
    record.field_14 = source->Unk_Get(3);
    record.field_10 = source->Unk_Get(2);
    record.field_1c = source->Unk_Get(5);
    const u8 count = Unk_8e0b00(source->m_ptr);
    if (count <= 5) {
        record.field_18 = count;
        record.field_0 = on != 0 ? 1 : 0;
        record.field_20 = Unk_8e1490(source->m_ptr);
        record.field_21 = !Unk_8e0730(source->m_ptr, 1);
        record.field_22 = !Unk_8e0730(source->m_ptr, 2);
        return static_cast<Unk_f57b90_Record&&>(record);
    }
    return Unk_f57a10_Result<Unk_f57b90_Record>();
}
