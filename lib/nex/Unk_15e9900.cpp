// Scope: common
#include <nn/nex/StationURL.h>
// 0x71015e9900
void Unk_15e9900(void* a0, void* a1) {
    nn::nex::StationURL* self = static_cast<nn::nex::StationURL*>(a0);
    const nn::nex::StationURL& other = *static_cast<nn::nex::StationURL*>(a1);
    if (other.field_69) {
        self->SetText(other.m_text);
        self->field_69 = true;
    } else {
        self->FreeText();
    }
    if (other.field_68) {
        *self->m_address = *other.m_address;
        self->m_scheme = other.m_scheme;
        self->field_18 = other.field_18;
        self->field_30 = other.field_30;
        self->field_48 = other.field_48;
        self->field_68 = true;
    }
    self->field_6a = other.field_6a;
}
