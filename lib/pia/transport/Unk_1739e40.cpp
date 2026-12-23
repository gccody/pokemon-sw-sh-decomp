// Scope: common
// What the packets of each protocol amount to: how many were sent and their size, printed as "[Analysis]" lines.
// Names are placeholders (lib/pia/README.md).
#include "pia/transport/Unk_1739e40_id.h"

extern const Unk_1739e40_id Unk_1f452f4;  // no protocol

struct Unk_1739e40_item {
    void Reset() {
        field_0 = Unk_1f452f4;
        field_4 = 0;
        field_8 = 0;
        field_c = 0;
        field_10 = 0;
    }

    Unk_1739e40_id field_0;
    u32 field_4;  // packets
    u32 field_8;  // bytes
    u32 field_c;
    u64 field_10;
};

struct Unk_1739e40_Self {
    void Reset() {
        for (s32 i = 0; i < 32; ++i) {
            field_0[i].Reset();
        }
        field_300 = 0;
        field_304 = 0;
        field_328 = 0;
        field_32c = 0;
        field_330 = 0;
        field_338 = 0;
    }

    Unk_1739e40_item field_0[32];
    s32 field_300;       // items in use
    s32 field_304;       // milliseconds
    char field_308[32];  // the interval's name
    u32 field_328;       // packets
    u32 field_32c;       // bytes
    u32 field_330;
    u64 field_338;
};

void Unk_173a1c0(const char* format, ...);

// 0x7101739e40
void Unk_1739e40(void* a0) {
    Unk_1739e40_Self* self = static_cast<Unk_1739e40_Self*>(a0);
    self->Reset();
    for (s32 i = 0; i < 32; ++i) {
        self->field_308[i] = 0;
    }
}

// 0x7101739ea0
void Unk_1739ea0(void* a0) {
    static_cast<Unk_1739e40_Self*>(a0)->Reset();
}

// 0x7101739ef0
void Unk_1739ef0(void* a0) {
    Unk_1739e40_Self* self = static_cast<Unk_1739e40_Self*>(a0);
    s64 count = self->field_300;
    for (s64 i = 0; i < count; ++i) {
        self->field_0[i].field_4 = 0;
        self->field_0[i].field_8 = 0;
    }
    self->field_304 = 0;
    self->field_328 = 0;
    self->field_32c = 0;
}

inline bool Unk_1739f60_isInternal(Unk_1739e40_id id) {
    switch (id.GetKind()) {
    case 0x8:
    case 0x14:
    case 0x18:
    case 0x1c:
    case 0x24:
    case 0x28:
    case 0x2c:
    case 0x34:
    case 0x44:
    case 0x54:
    case 0x58:
    case 0x94:
    case 0x98:
    case 0xa4:
    case 0xa8:
    case 0xac:
        return true;
    default:
        return false;
    }
}

// 0x7101739f60
void Unk_1739f60(void* a0, bool all) {
    Unk_1739e40_Self* self = static_cast<Unk_1739e40_Self*>(a0);
    Unk_173a1c0("[Analysis] ------ BEGIN(%s, %d.%03d sec. passed) ------", self->field_308,
                self->field_304 / 1000, self->field_304 % 1000);
    Unk_173a1c0("[Analysis]     ProtocolId, TotalNum, TotalSize, AverageSize, Protocol(port)");
    Unk_173a1c0("[Analysis]     0xffffffff, %8d,  %8d,    %8d, Packet", self->field_328, self->field_32c,
                self->field_328 != 0 ? self->field_32c / self->field_328 : 0);
    for (s32 i = 0; i < self->field_300; ++i) {
        const Unk_1739e40_item& item = self->field_0[i];
        Unk_1739e40_id id = item.field_0;
        if (!all && Unk_1739f60_isInternal(id)) {
            continue;
        }
        u32 packets = item.field_4;
        u32 bytes = item.field_8;
        u32 average = packets != 0 ? bytes / packets : -1;
        Unk_173a1c0("[Analysis]     0x%08x, %8d,  %8d,    %8d, %s(%u)", id.field_0, packets, bytes, average, Unk_173d2f0(id),
                    item.field_0.GetPort());
    }
    Unk_173a1c0("[Analysis] ---------------------------- END ----------------------------");
}

// 0x710173a130
s32 Unk_173a130(const Unk_1739e40_Self* self, Unk_1739e40_id id) {
    for (s32 i = 0; i < self->field_300; ++i) {
        if (self->field_0[i].field_0 == id) {
            return i;
        }
    }
    return -1;
}
