// Scope: common
#include <algorithm>
#include <nn/nex/InstanceTable.h>
#include <wslay/wslay.h>

struct Unk_15bb700;
void Unk_15bb7c0_peek(const Unk_15bb700* self, void* out, size_t size);
void Unk_15bb850_skip(Unk_15bb700* self, size_t size);
extern "C" int curl_easy_recv(void* handle, void* buffer, size_t size, size_t* read);
struct Unk_1628480_58 {
    void* field_0;
    u8 _8[8];
    u8 field_10[0x30];
    size_t field_40;
};
struct Unk_1628480_Self {
    u8 _0[0x58];
    Unk_1628480_58* field_58;
    u8 _60[0x88];
    nn::nex::CriticalSection field_e8;
};

// 0x7101628480
s64 Unk_1628480(void* a0, void* error, void* out, size_t size) {
    Unk_1628480_Self* self = static_cast<Unk_1628480_Self*>(a0);
    Unk_ScopedLock lock(self->field_e8);
    size_t read = 0;
    Unk_1628480_58* handle = self->field_58;
    if (handle->field_40 != 0) {
        Unk_15bb700* buffer = reinterpret_cast<Unk_15bb700*>(handle->field_10);
        read = std::min(size, handle->field_40);
        Unk_15bb7c0_peek(buffer, out, read);
        Unk_15bb850_skip(buffer, read);
    } else {
        int code = curl_easy_recv(handle->field_0, out, size, &read);
        if (code == 81) {
            wslay_event_set_error(static_cast<wslay_event_context_ptr>(error), WSLAY_ERR_WOULDBLOCK);
            return -1;
        }
        if (code != 0) {
            wslay_event_set_error(static_cast<wslay_event_context_ptr>(error), WSLAY_ERR_CALLBACK_FAILURE);
            return -1;
        }
    }
    if (read == 0) {
        wslay_event_set_error(static_cast<wslay_event_context_ptr>(error), WSLAY_ERR_CALLBACK_FAILURE);
        return -1;
    }
    return read;
}
