// Scope: common
//
// Entering names with the software keyboard (0x7100e774b0 a Pokemon's nickname, 0x7100e7a2e0 a
// short text). Placeholder names: rename once the classes are known.
#include "unsorted/unk_e66990/Unk_e7b290.h"

// 0x7100e7a2e0
Unk_e7b290_Result Unk_e7a2e0(u64 job, Unk_239a418_Ref<Unk_239a418> text, bool required) {
    Unk_e768a0_Job* self = Unk_e768a0_Job::Unk_From(reinterpret_cast<void*>(job));
    const Unk_239a4c0_Ref<Unk_23a0e68> header(Unk_New().Create<Unk_23a0e68>(self->field_10, 0x80u));
    const Unk_239a4c0_Ref<Unk_23a0e68> guide(Unk_New().Create<Unk_23a0e68>(self->field_10, 0x80u));
    const Unk_239a418_Ref<Unk_239a418> messages = self->field_8->field_60;
    u64 name = required ? 0x543056c1f5b41f54 : 0x543057c1f5b42107;
    const u32 checks = required ? 0x3e : 0x3a;
    Unk_67d450(messages.m_ptr, &name, reinterpret_cast<Unk_239a418*>(header.m_ptr));
    Unk_e7b290_Message(messages.m_ptr, 0x543058c1f5b422ba, guide.m_ptr);
    const Unk_e76d10_Data data = {
        checks,
        messages,
        self->field_10,
        0xb9e4e56c5c7aa74f,
        0xb9e4e36c5c7aa3e9,
        0xcbf29ce484222645,
        2,
    };
    Unk_e7b290_Options options;
    options.field_4 = 4;
    options.field_20 = 0;
    switch (Unk_7c2280()) {
        case 2:
        case 3:
        case 4:
        case 5:
        case 7:
            options.field_0 = 4;
            options.field_1c = required;
            options.field_18 = 36;
            break;
        case 1:
            options.field_0 = 0;
            options.field_1c = required;
            options.field_18 = 18;
            break;
        case 8:
            options.field_0 = 7;
            options.field_1c = required;
            options.field_18 = 18;
            break;
        case 9:
            options.field_0 = 5;
            options.field_1c = required;
            options.field_18 = 18;
            break;
        case 10:
            options.field_0 = 6;
            options.field_1c = required;
            options.field_18 = 18;
            break;
    }
    options.field_8 = Unk_e7b290_Characters(header.m_ptr);
    if (!required)
        options.field_10 = Unk_e7b290_Characters(guide.m_ptr);
    const u16* start = Unk_e7b290_Characters(text.m_ptr);
    options.field_48 = Unk_e76d10;
    options.field_50 = const_cast<Unk_e76d10_Data*>(&data);
    options.field_58 = start;
    Unk_e765a0_Thread thread(self->field_10);
    return Unk_e7b290(text.m_ptr, self->field_10, &options);
}
