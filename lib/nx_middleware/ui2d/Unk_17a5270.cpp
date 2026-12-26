// Scope: common
// Placeholder names: rename once the owning class is known.
// NintendoWare's 2D user interface: a material's memory, taken for the counts of
// entries asked for, and the values those entries start with.
#include "nx_middleware/ui2d/Unk_17a5e40.h"

#include <string.h>
#include <types.h>

struct Unk_17a6830_Kind2 {
    f32 field_0;
    f32 field_4;
    f32 field_8;
    f32 field_c;
    f32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_17a6830_Kind2, field_10, 0x10);
struct Unk_17a6830_Kind9 {
    u32 field_0;
    f32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_17a6830_Kind9, field_4, 0x4);
struct Unk_17a6830_Kinda {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 field_3;
};
PKMN_OFFSET_ASSERT(Unk_17a6830_Kinda, field_3, 0x3);
struct Unk_17a6830_Kindc {
    f32 field_0;
    f32 field_4;
    f32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_17a6830_Kindc, field_8, 0x8);
struct Unk_17a6830_Kindf {
    u8 field_0[3];
    u8 field_3[4];
    u8 field_7;
};
PKMN_OFFSET_ASSERT(Unk_17a6830_Kindf, field_3, 0x3);
PKMN_OFFSET_ASSERT(Unk_17a6830_Kindf, field_7, 0x7);
struct Unk_17a6830_Kind10 {
    u32 field_0[7];
};
struct Unk_17a6830_StageEntry {
    u32 field_0[4];
};
struct Unk_17a6830_Kind11 {
    u32 field_0[0x1d];
};
struct Unk_17a6830_Kind12 {
    u32 field_0;
    f32 field_4;
    f32 field_8;
    f32 field_c;
    f32 field_10;
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_17a6830_Kind12, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17a6830_Kind12, field_18, 0x18);

void* Unk_179cd10(size_t);
void Unk_179cd30(unsigned long);
void Unk_17a6830(Unk_17a5e40_Material* self,
                 int count0,
                 int count2,
                 int count4,
                 int count6,
                 int count9,
                 int counta,
                 int countc,
                 int countd,
                 int countf,
                 int count10,
                 int count11,
                 int count12);

inline void Unk_Clear(Unk_17a5e40_Bits& bits) {
    bits.field_0 = 0;
    bits.field_2 = 0;
    bits.field_4 = 0;
    bits.field_6 = 0;
    bits.field_9 = 0;
    bits.field_a = 0;
    bits.field_c = 0;
    bits.field_d = 0;
    bits.field_f = 0;
    bits.field_10 = 0;
    bits.field_11 = 0;
    bits.field_12 = 0;
}

inline void Unk_Reset(Unk_17a6830_Kinda* entry) {
    const Unk_17a6830_Kinda value = {0, 4, 5, 0};
    *entry = value;
}

inline bool Unk_Fits(const Unk_17a5e40_Bits& room,
                     int count0,
                     int count2,
                     int count4,
                     int count6,
                     int count9,
                     int counta,
                     int countc,
                     int countd,
                     int countf,
                     int count10,
                     int count11,
                     int count12) {
    return int(room.field_0) >= count0 && int(room.field_2) >= count2 &&
           int(room.field_4) >= count4 && int(room.field_6) >= count6 &&
           int(room.field_9) >= count9 && int(room.field_a) >= counta &&
           int(room.field_c) >= countc && int(room.field_d) >= countd &&
           int(room.field_f) >= countf && int(room.field_10) >= count10 &&
           int(room.field_11) >= count11 && int(room.field_12) >= count12;
}

inline size_t Unk_GetSize(int count0,
                          int count2,
                          int count4,
                          int count6,
                          int count9,
                          int counta,
                          int countc,
                          int countd,
                          int countf,
                          int count10,
                          int count11,
                          int count12) {
    size_t size = 0x10 * size_t(count0);
    size += 0x14 * size_t(count2);
    size += 0x10 * size_t(count4);
    size += 8 * size_t(count9);
    size += 4 * size_t(counta);
    size += 0xc * size_t(countc);
    size += 4 * size_t(count6);
    size += 0x14 * size_t(countd);
    size += 8 * size_t(countf);
    size += 0x1c * size_t(count10);
    size += 0x10 * size_t(count10 * count6);
    size += 0x74 * size_t(count11);
    size += 0x20 * size_t(count12);
    return size;
}

// 0x71017a5270
bool Unk_17a5270(Unk_17a5e40_Material* self,
                 int count0,
                 int count2,
                 int count4,
                 int count6,
                 bool has9,
                 int counta,
                 bool hasc,
                 int countd,
                 bool hasf,
                 bool has10,
                 bool has11,
                 int count12) {
    if (Unk_Fits(self->field_10, count0, count2, count4, count6, has9, counta, hasc, countd, hasf,
                 has10, has11, count12))
        return true;
    if (self->field_18 != nullptr) {
        Unk_179cd30(reinterpret_cast<unsigned long>(self->field_18));
        self->field_18 = nullptr;
        Unk_Clear(self->field_10);
        Unk_Clear(self->field_14);
    }
    self->field_18 = static_cast<u8*>(Unk_179cd10(Unk_GetSize(
        count0, count2, count4, count6, has9, counta, hasc, countd, hasf, has10, has11, count12)));
    if (self->field_18 == nullptr)
        return false;
    Unk_17a6830(self, count0, count2, count4, count6, has9, counta, hasc, countd, hasf, has10,
                has11, count12);
    return true;
}

// 0x71017a6830
void Unk_17a6830(Unk_17a5e40_Material* self,
                 int count0,
                 int count2,
                 int count4,
                 int count6,
                 int count9,
                 int counta,
                 int countc,
                 int countd,
                 int countf,
                 int count10,
                 int count11,
                 int count12) {
    self->field_10.field_0 = count0;
    self->field_10.field_2 = count2;
    self->field_10.field_4 = count4;
    self->field_10.field_6 = count6;
    self->field_10.field_9 = count9;
    self->field_10.field_a = counta;
    self->field_10.field_c = countc;
    self->field_10.field_d = countd;
    self->field_10.field_f = countf;
    self->field_10.field_10 = count10;
    self->field_10.field_11 = count11;
    self->field_10.field_12 = count12;
    self->field_14.field_2 = self->field_10.field_2;
    int count = self->field_10.field_2;
    Unk_17a6830_Kind2* at = Unk_At<Unk_17a6830_Kind2>(self->field_18, self->Unk_Offset2());
    for (int i = 0; i < count; ++i) {
        at[i].field_0 = 0.0f;
        at[i].field_4 = 0.0f;
        at[i].field_8 = 0.0f;
        at[i].field_c = 1.0f;
        at[i].field_10 = 1.0f;
    }
    self->field_14.field_9 = self->field_10.field_9;
    if (self->field_10.field_9) {
        Unk_17a6830_Kind9* entry = Unk_At<Unk_17a6830_Kind9>(self->field_18, self->Unk_Offset9());
        entry->field_0 = 7;
        entry->field_4 = 0.0f;
    }
    self->field_14.field_a = self->field_10.field_a;
    if (self->field_14.field_a != 0) {
        Unk_17a6830_Kinda* entry = Unk_At<Unk_17a6830_Kinda>(self->field_18, self->Unk_Offseta());
        Unk_Reset(entry);
        if (self->field_14.field_a == 2) {
            Unk_Reset(Unk_At<Unk_17a6830_Kinda>(self->field_18, self->Unk_Offseta()) + 1);
        }
    }
    self->field_14.field_c = self->field_10.field_c;
    if (self->field_10.field_c) {
        Unk_17a6830_Kindc* entry = Unk_At<Unk_17a6830_Kindc>(self->field_18, self->Unk_Offsetc());
        entry->field_0 = 0.0f;
        entry->field_4 = 1.0f;
        entry->field_8 = 1.0f;
    }
    self->field_14.field_f = self->field_10.field_f;
    if (self->field_10.field_f) {
        Unk_17a6830_Kindf* entry = Unk_At<Unk_17a6830_Kindf>(self->field_18, self->Unk_Offsetf());
        memset(entry->field_0, 0, 3);
        memset(entry->field_3, 0xff, 4);
        entry->field_7 = 0;
    }
    self->field_14.field_10 = self->field_10.field_10;
    if (self->field_10.field_10) {
        memset(Unk_At<Unk_17a6830_Kind10>(self->field_18, self->Unk_Offset10()), 0,
               sizeof(Unk_17a6830_Kind10));
        for (int i = 0; i < count6; ++i)
            memset(Unk_At<Unk_17a6830_StageEntry>(self->field_18, self->Unk_OffsetStages()) + i, 0,
                   sizeof(Unk_17a6830_StageEntry));
    }
    self->field_14.field_11 = self->field_10.field_11;
    if (self->field_10.field_11) {
        memset(Unk_At<Unk_17a6830_Kind11>(self->field_18, self->Unk_Offset11()), 0,
               sizeof(Unk_17a6830_Kind11));
    }
    self->field_14.field_12 = self->field_10.field_12;
    if (self->field_14.field_12 != 0) {
        for (int i = 0; i < count12; ++i) {
            Unk_At<Unk_17a6830_Kind12>(self->field_18, self->Unk_OffsetCaptures())[i].field_0 = 0;
            Unk_17a6830_Kind12* entry =
                Unk_At<Unk_17a6830_Kind12>(self->field_18, self->Unk_OffsetCaptures()) + i;
            entry->field_c = 0;
            entry->field_10 = 0;
            entry->field_4 = 0;
            entry->field_8 = 0;
            Unk_At<Unk_17a6830_Kind12>(self->field_18, self->Unk_OffsetCaptures())[i].field_18 =
                nullptr;
        }
    }
}
