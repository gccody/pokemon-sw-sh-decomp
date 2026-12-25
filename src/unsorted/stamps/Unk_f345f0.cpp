// Scope: common
// A record's copy kept: taken from the one found, or none.
#include "unsorted/Unk_b2ed40.h"

// A record found, null for none.
struct Unk_f345f0_Found {
    const Unk_b2f890_Message* field_0;
};

// 0x7100f345f0
Unk_b2f890_Optional<Unk_b2f890_Message>& Unk_f345f0(Unk_b2f890_Optional<Unk_b2f890_Message>& self,
                                                    const Unk_f345f0_Found& found) {
    if (self.field_0) {
        if (found.field_0 != nullptr)
            self.field_4 = *found.field_0;
        else
            self.Unk_Destroy();
    } else if (found.field_0 != nullptr) {
        self.Unk_Construct(*found.field_0);
    }
    return self;
}
