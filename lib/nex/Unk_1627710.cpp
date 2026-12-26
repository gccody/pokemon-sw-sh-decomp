// Scope: common
//
// NEX 4.6.8: the step of a job that makes an HTTP request (0x71016272a0 gives it the request, and
// 0x7101627400 its connection): it sends the body piece by piece, then hands the response on.
#include <nn/nex/InstanceTable.h>
#include <nn/nex/Unk_15bbc10.h>
#include <nn/nex/qVector.h>

#include "Unk_1580450.h"

struct Unk_15bbc70;
bool Unk_15bbc70_check(const Unk_15bbc70* self, const u32* code);
void Unk_15ce0f0(u64 job, u32 state);
// 0x7101627a20: ends the job with the result.
void Unk_1627a20(void* job, void* result);

namespace {
bool operator==(const Unk_15bbc10& result, u32 code) {
    return Unk_15bbc70_check(reinterpret_cast<const Unk_15bbc70*>(&result), &code);
}
}  // namespace

// What the step calls of a connection (N2nn3nex14HttpConnectionE).
struct Unk_1627710_Connection {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    // whether the request has a body to send
    virtual bool vf7();
    // the body is complete
    virtual void vf8();
    virtual bool vf9();
    virtual void vf10();
    virtual void vf11();
    // the response's status
    virtual bool vf12(u32* status);
    // reads the response
    virtual Unk_15bbc10 vf13(u8* data, size_t* read, size_t size);
    // sends a part of the body
    virtual Unk_15bbc10 vf14(const u8* data, size_t size);
    // how much of the body it takes now
    virtual size_t vf15();
    virtual void vf16();
    // whether there is a response
    virtual Unk_15bbc10 vf17();
    // whether the response is complete
    virtual bool vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
};
// N2nn3nex17HttpEventListenerE
struct Unk_1627710_Listener {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(Unk_1627710_Connection* connection);
    virtual size_t vf3(Unk_1627710_Connection* connection, u8* buffer, size_t size, bool* last);
    virtual void vf4(Unk_1627710_Connection* connection, u32 status);
    // a part of the response; false when it can't take more now
    virtual bool vf5(const u8* data, size_t size);
};

struct Unk_1627710_Job {
    void* GetContext() const { return Unk_15c5e40(Unk_CallContexts(), field_a0); }
    void Finish(Unk_15bbc10 result) { Unk_1627a20(this, &result); }

    Unk_15bbc10 Unk_1627710();

    u8 _0[0x44];
    u32 field_44;
    u8 _48[0x58];
    u32 field_a0;  // the call's ID
    Unk_1627710_Connection* field_a8;
    u8 _b0[0x30];
    nn::nex::qVector<u8> field_e0;  // the response's part that the listener hasn't taken
    bool field_f8;                  // the listener knows the response's status
    Unk_1627710_Listener* field_100;
    size_t field_108;  // the parts' size
    u32 field_110;
};
PKMN_OFFSET_ASSERT(Unk_1627710_Job, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1627710_Job, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_1627710_Job, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_1627710_Job, field_110, 0x110);

// 0x7101627710: hands the response to the listener, as much as there is.
Unk_15bbc10 Unk_1627710_Job::Unk_1627710() {
    if (!field_e0.empty()) {
        const bool more = field_100->vf5(field_e0.data(), field_e0.size());
        if (GetContext() == nullptr) {
            return Unk_15bbc10(0x80010004);
        }
        if (!more) {
            return Unk_15bbc10(0x80050016);
        }
        field_e0.clear();
    }
    while (true) {
        size_t read = 0;
        field_e0.resize(field_108);
        Unk_15bbc10 result = field_a8->vf13(field_e0.data(), &read, field_e0.size());
        if (!Unk_HasSucceeded(result)) {
            return result;
        }
        field_e0.resize(read);
        if (field_e0.empty()) {
            break;
        }
        const bool more = field_100->vf5(field_e0.data(), field_e0.size());
        if (GetContext() == nullptr) {
            return Unk_15bbc10(0x80010004);
        }
        if (!more) {
            return Unk_15bbc10(0x80050016);
        }
        field_e0.clear();
    }
    return field_a8->vf18() ? Unk_15bbc10(0x10001) : Unk_15bbc10(0x80050016);
}

// (the original asks the connection twice)
#define MIN(a, b) ((a) < (b) ? (a) : (b))

// 0x7101627b90
void Unk_1627b90(void* a0) {
    Unk_1627710_Job* self = static_cast<Unk_1627710_Job*>(a0);
    if (self->GetContext() == nullptr) {
        Unk_15bbc10 result(0x80010004);
        Unk_1627a20(self, &result);
        return;
    }
    u32 tries = 0;
    while (self->field_a8->vf7() && !self->field_a8->vf9() && tries++ <= 100) {
        const size_t room = MIN(self->field_a8->vf15(), self->field_108);
        if (room == 0) {
            break;
        }
        nn::nex::qVector<u8> part(room);
        bool last = false;
        const size_t size = self->field_100->vf3(self->field_a8, part.data(), part.size(), &last);
        if (size > room || self->GetContext() == nullptr) {
            Unk_15bbc10 result(0x80010004);
            Unk_1627a20(self, &result);
            return;
        }
        part.resize(size);
        if (!part.empty()) {
            Unk_15bbc10 result = self->field_a8->vf14(part.data(), part.size());
            if (!Unk_HasSucceeded(result)) {
                Unk_1627a20(self, &result);
                return;
            }
        }
        if (last) {
            self->field_a8->vf8();
            break;
        }
        if (size == 0) {
            break;
        }
    }
    if (!self->field_f8) {
        Unk_15bbc10 result = self->field_a8->vf17();
        if (!Unk_HasSucceeded(result)) {
            if (result == 0x80010001) {
                const u32 wait = self->field_110;
                Unk_15ce0f0(reinterpret_cast<u64>(self), 1);
                self->field_44 = wait;
            } else if (result == 0x80050002) {
                Unk_15bbc10 other(0x80050002);
                Unk_1627a20(self, &other);
            } else {
                Unk_1627a20(self, &result);
            }
            return;
        }
        self->field_f8 = true;
        u32 status;
        const bool hasStatus = self->field_a8->vf12(&status);
        if (status == 0 || !hasStatus) {
            Unk_15bbc10 other(0x8005000b);
            Unk_1627a20(self, &other);
            return;
        }
        self->field_100->vf4(self->field_a8, status);
        if (self->GetContext() == nullptr) {
            Unk_15bbc10 other(0x80010004);
            Unk_1627a20(self, &other);
            return;
        }
        self->field_a8->vf21();
    }
    Unk_15bbc10 result = self->Unk_1627710();
    if (result == 0x80050016) {
        const u32 wait = self->field_110;
        Unk_15ce0f0(reinterpret_cast<u64>(self), 1);
        self->field_44 = wait;
    } else {
        Unk_1627a20(self, &result);
    }
}
