// Scope: common
// NEX 4.6.8: the web socket client's constructor, and its callback that sends.
#include "Unk_1628a10.h"

#include <nn/nex/InstanceTable.h>

// 0x71015bca80: makes room for `size` characters in the string.
void Unk_15bca80(nn::nex::String* self, size_t size);
// 0x710162cb20, 0x710162cb00: the functions that wslay allocates with.
extern "C" u32 Unk_162cb20();
extern "C" void Unk_162cb00(void* (*allocate)(size_t size), void (*release)(void* memory));
void* Unk_15b93b0(size_t size);
void Unk_15b93d0(void* memory);

// 0x71016280c0
Unk_1628a10_Self::Unk_1628a10_Self()
    : field_0(3), field_58(nullptr), field_60(nullptr), field_68(nullptr), field_70(0), field_78(0), field_80(0), field_88(0),
      field_d8(false), field_d9(false), field_e0(nullptr), field_e8(1, true) {
    Unk_15bca80(&field_8, 0x3ff);
    if (!Unk_162cb20()) {
        Unk_162cb00(&Unk_15b93b0, &Unk_15b93d0);
    }
    field_90.reserve(0x554);
    field_a8.reserve(0xaa8);
    field_c0.reserve(0xaa8);
}


// 0x7101628770: sends what was kept and then the data; the bytes of the data that went out, or -1.
s64 Unk_1628770(void* a0, void* socket, void* a2, u64 size, u32 flags) {
    Unk_1628a10_Self* self = static_cast<Unk_1628a10_Self*>(a0);
    const u8* data = static_cast<const u8*>(a2);
    Unk_ScopedLock lock(self->field_e8);
    const size_t kept = self->field_a8.size();
    if (kept + size > self->field_a8.capacity()) {
        wslay_event_set_error(static_cast<wslay_event_context_ptr>(socket), WSLAY_ERR_CALLBACK_FAILURE);
        return -1;
    }
    if (flags & 1) {
        self->field_a8.insert(self->field_a8.end(), data, data + size);
        return size;
    }
    size_t sent = 0;
    int result;
    if (self->field_a8.empty()) {
        result = self->field_58->Unk_Send(data, size, &sent);
        if (result == 0) {
            return sent;
        }
    } else {
        self->field_a8.insert(self->field_a8.end(), data, data + size);
        result = self->field_58->Unk_Send(self->field_a8.data(), self->field_a8.size(), &sent);
        if (result == 0) {
            if (sent > kept) {
                self->field_a8.erase(self->field_a8.begin(), self->field_a8.begin() + sent);
                return sent - kept;
            }
            self->field_a8.erase(self->field_a8.begin() + kept, self->field_a8.end());
            self->field_a8.erase(self->field_a8.begin(), self->field_a8.begin() + sent);
            wslay_event_set_error(static_cast<wslay_event_context_ptr>(socket), WSLAY_ERR_WOULDBLOCK);
            return -1;
        }
        self->field_a8.erase(self->field_a8.begin() + kept, self->field_a8.end());
    }
    if (result == 81) {
        wslay_event_set_error(static_cast<wslay_event_context_ptr>(socket), WSLAY_ERR_WOULDBLOCK);
    } else {
        wslay_event_set_error(static_cast<wslay_event_context_ptr>(socket), WSLAY_ERR_CALLBACK_FAILURE);
    }
    return -1;
}
