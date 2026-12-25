// Scope: common
// The records of Unk_10783c0.h made from a list of parts, assigned, and added
// to a list of records. Placeholder names: rename once the classes are known.
#include <types.h>

#include <cstdlib>
#include <new>

#include "gflib3/Unk_Growth.h"
#include "unsorted/Unk_10783c0.h"
#include "unsorted/Unk_2771620.h"

// 0x7100e53730
void Unk_e53730(Unk_10783c0_PartsHead* self, const Unk_10783c0_PartsHead& other) {
    self->field_0 = other.field_0;
    self->field_8 = other.field_8;
    self->field_18 = other.field_18;
    self->field_3c = other.field_3c;
    self->field_50 = other.field_50;
    self->field_80 = other.field_80;
}

// 0x7101066ef0
void Unk_1066ef0(Unk_10783c0_Parts* self, const Unk_1066860_Parts& other) {
    Unk_10783c0_Take(&self->field_80, other.field_68);
    Unk_10783c0_Take(&self->field_50, other.field_38);
    Unk_10783c0_Take(&self->field_3c, other.field_24);
    Unk_10783c0_Take(&self->field_18, other.field_0);
}

// 0x71010685b0
void Unk_10685b0(Unk_10783c0_Parts* self, const Unk_1067fa0_Parts& other) {
    Unk_10783c0_Take(&self->field_80, other.field_64);
    Unk_10783c0_Take(&self->field_50, other.field_34);
    Unk_10783c0_Take(&self->field_18, other.field_10);
    Unk_10783c0_Take(&self->field_8, other.field_0);
}

// 0x710106a930
void Unk_106a930(Unk_10783c0_Parts* self, const Unk_10783c0_Parts& other) {
    Unk_10783c0_Take(&self->field_80, other.field_80);
    Unk_10783c0_Take(&self->field_50, other.field_50);
    Unk_10783c0_Take(&self->field_3c, other.field_3c);
    Unk_10783c0_Take(&self->field_18, other.field_18);
    Unk_10783c0_Take(&self->field_8, other.field_8);
    Unk_10783c0_Take(&self->field_0, other.field_0);
}

// 0x71010660e0
void Unk_10660e0(Unk_10783c0_Record* self, u32 kind, const Unk_1066860_Parts& parts) {
    *self = Unk_10783c0_Record(kind, parts);
}

// 0x7101067a80
void Unk_1067a80(Unk_10783c0_Record* self, u32 kind, const Unk_1067fa0_Parts& parts) {
    *self = Unk_10783c0_Record(kind, parts);
}

// 0x7101069ca0
void Unk_1069ca0(Unk_10783c0_Record* self, u32 kind, const Unk_10783c0_Parts& parts) {
    *self = Unk_10783c0_Record(kind, parts);
}

template <class T>
inline void Unk_10783c0_Construct(Unk_239a418_Allocator* allocator,
                                  Unk_10783c0_Record* record,
                                  const u32& kind,
                                  const T& parts) {
    const Unk_2771620_Scope scope(allocator);
    new (record) Unk_10783c0_Record(kind, parts);
}

inline u64 Unk_10783c0_NextCapacity(const Unk_10783c0_Records* self, u64 count) {
    const u64 most = self->field_8;
    const u64 size = self->field_48 + count;
    if (most - self->field_50 < size - self->field_50)
        abort();
    const u64 grown = Unk_GrowCapacity(self->field_50);
    const u64 limited = grown > most ? most : grown;
    const u64 capacity = size > limited ? size : limited;
    if (most < capacity)
        abort();
    return capacity;
}

struct Unk_1067190_Self;
struct Unk_1067190_Arg1;
void Unk_1067190(Unk_1067190_Self*, Unk_1067190_Arg1*, u64, u64, u64, u64, u64);

// 0x7101065e00
Unk_10783c0_Record* Unk_1065e00(Unk_10783c0_Records* self,
                                const u32& kind,
                                const Unk_1066860_Parts& parts) {
    const bool room = self->field_48 < self->field_50;
    Unk_10783c0_Record* const end = self->field_40 + self->field_48;
    if (__builtin_expect(room, true)) {
        Unk_10783c0_Construct(self->field_0, end, kind, parts);
        ++self->field_48;
        return end;
    }
    const u64 index = end - self->field_40;
    const u64 capacity = Unk_10783c0_NextCapacity(self, 1);
    void* memory =
        self->field_0->vf2(capacity * sizeof(Unk_10783c0_Record), alignof(Unk_10783c0_Record));
    Unk_1067190(reinterpret_cast<Unk_1067190_Self*>(self), static_cast<Unk_1067190_Arg1*>(memory),
                capacity, reinterpret_cast<u64>(end), 1, reinterpret_cast<u64>(&parts),
                reinterpret_cast<u64>(&kind));
    return self->field_40 + index;
}

struct Unk_1068830_Self;
struct Unk_1068830_Arg1;
void Unk_1068830(Unk_1068830_Self*, Unk_1068830_Arg1*, u64, u64, u64, u64, u64);

// 0x7101067800
Unk_10783c0_Record* Unk_1067800(Unk_10783c0_Records* self,
                                const u32& kind,
                                const Unk_1067fa0_Parts& parts) {
    const bool room = self->field_48 < self->field_50;
    Unk_10783c0_Record* const end = self->field_40 + self->field_48;
    if (__builtin_expect(room, true)) {
        Unk_10783c0_Construct(self->field_0, end, kind, parts);
        ++self->field_48;
        return end;
    }
    const u64 index = end - self->field_40;
    const u64 capacity = Unk_10783c0_NextCapacity(self, 1);
    void* memory =
        self->field_0->vf2(capacity * sizeof(Unk_10783c0_Record), alignof(Unk_10783c0_Record));
    Unk_1068830(reinterpret_cast<Unk_1068830_Self*>(self), static_cast<Unk_1068830_Arg1*>(memory),
                capacity, reinterpret_cast<u64>(end), 1, reinterpret_cast<u64>(&parts),
                reinterpret_cast<u64>(&kind));
    return self->field_40 + index;
}

struct Unk_106ac50_Self;
struct Unk_106ac50_Arg1;
void Unk_106ac50(Unk_106ac50_Self*, Unk_106ac50_Arg1*, u64, u64, u64, u64, u64);

// 0x71010699c0
Unk_10783c0_Record* Unk_10699c0(Unk_10783c0_Records* self,
                                const u32& kind,
                                const Unk_10783c0_Parts& parts) {
    const bool room = self->field_48 < self->field_50;
    Unk_10783c0_Record* const end = self->field_40 + self->field_48;
    if (__builtin_expect(room, true)) {
        Unk_10783c0_Construct(self->field_0, end, kind, parts);
        ++self->field_48;
        return end;
    }
    const u64 index = end - self->field_40;
    const u64 capacity = Unk_10783c0_NextCapacity(self, 1);
    void* memory =
        self->field_0->vf2(capacity * sizeof(Unk_10783c0_Record), alignof(Unk_10783c0_Record));
    Unk_106ac50(reinterpret_cast<Unk_106ac50_Self*>(self), static_cast<Unk_106ac50_Arg1*>(memory),
                capacity, reinterpret_cast<u64>(end), 1, reinterpret_cast<u64>(&parts),
                reinterpret_cast<u64>(&kind));
    return self->field_40 + index;
}

// 0x71010690e0
bool Unk_10690e0(Unk_10783c0_Parts* self, const Unk_10690e0_Parts& other) {
    const bool v0 = Unk_10783c0_Merge(&self->field_1d0, other.field_110);
    const bool v1 = Unk_10783c0_Merge(&self->field_180, other.field_b0);
    const bool v2 = Unk_10783c0_Merge(&self->field_d0, other.field_0);
    return v0 | (v1 | v2);
}

// 0x7101068c70
void Unk_1068c70(Unk_10783c0_Record* self, u32 kind, const Unk_10690e0_Parts& parts) {
    *self = Unk_10783c0_Record(kind, parts);
}

void Unk_10693b0(void*, void*, void*, void*);
Unk_1068830_Arg1* Unk_1065810(void*, u64, u64, u64);

// Moves the records from `first` to `last` to `out`. Returns the end of them.
inline Unk_10783c0_Record* Unk_10783c0_Move(Unk_10783c0_Records* self,
                                            Unk_10783c0_Record* first,
                                            Unk_10783c0_Record* last,
                                            Unk_10783c0_Record* out) {
    return reinterpret_cast<Unk_10783c0_Record*>(Unk_1065810(self, reinterpret_cast<u64>(first),
                                                             reinterpret_cast<u64>(last),
                                                             reinterpret_cast<u64>(out)));
}

inline void Unk_10783c0_Construct(Unk_10783c0_Records* self,
                                  Unk_10783c0_Record* record,
                                  const u32& kind,
                                  const Unk_10690e0_Parts& parts) {
    Unk_10693b0(self, record, const_cast<u32*>(&kind), const_cast<Unk_10690e0_Parts*>(&parts));
}

// What a new record is made from.
struct Unk_1069540_Source {
    const Unk_10690e0_Parts& parts;
    const u32& kind;
};

// 0x7101069540
void Unk_1069540(Unk_10783c0_Records* self,
                 Unk_10783c0_Record* memory,
                 u64 capacity,
                 Unk_10783c0_Record* pos,
                 u64 count,
                 Unk_1069540_Source source) {
    Unk_10783c0_Record* const old = self->field_40;
    Unk_10783c0_Record* out = memory;
    if (old != nullptr)
        out = Unk_10783c0_Move(self, old, pos, out);
    Unk_10783c0_Construct(self, out, source.kind, source.parts);
    out += count;
    if (old != nullptr) {
        out = Unk_10783c0_Move(self, pos, old + self->field_48, out);
        Unk_10783c0_Record* record = old;
        u64 left = self->field_48;
        while (left != 0) {
            --left;
            record->~Unk_10783c0_Record();
            ++record;
        }
        const u64 size = self->field_50 * sizeof(Unk_10783c0_Record);
        self->field_0->vf3(reinterpret_cast<u64>(self->field_40), size,
                           alignof(Unk_10783c0_Record));
    }
    self->field_40 = memory;
    self->field_48 = out - memory;
    self->field_50 = capacity;
}

// 0x7101068b30
Unk_10783c0_Record* Unk_1068b30(Unk_10783c0_Records* self,
                                const u32& kind,
                                const Unk_10690e0_Parts& parts) {
    const bool room = self->field_48 < self->field_50;
    Unk_10783c0_Record* const end = self->field_40 + self->field_48;
    if (__builtin_expect(room, true)) {
        Unk_10783c0_Construct(self, end, kind, parts);
        ++self->field_48;
        return end;
    }
    const u64 index = end - self->field_40;
    const u64 capacity = Unk_10783c0_NextCapacity(self, 1);
    void* memory =
        self->field_0->vf2(capacity * sizeof(Unk_10783c0_Record), alignof(Unk_10783c0_Record));
    Unk_1069540(self, static_cast<Unk_10783c0_Record*>(memory), capacity, end, 1,
                Unk_1069540_Source{parts, kind});
    return self->field_40 + index;
}
