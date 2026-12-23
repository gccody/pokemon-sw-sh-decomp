#ifndef PIA_TRANSPORT_UNK_1739E40_ID_H
#define PIA_TRANSPORT_UNK_1739E40_ID_H

#include <types.h>

// A protocol's kind (the high byte) and port. Names are placeholders (lib/pia/README.md).
struct Unk_1739e40_id {
    u8 GetKind() const { return field_0 >> 24; }
    u16 GetPort() const { return field_0; }
    bool operator==(const Unk_1739e40_id& other) const { return field_0 == other.field_0; }
    bool operator!=(const Unk_1739e40_id& other) const { return field_0 != other.field_0; }

    u32 field_0;
};

const char* Unk_173d2f0(Unk_1739e40_id id);  // the protocol's name

#endif
