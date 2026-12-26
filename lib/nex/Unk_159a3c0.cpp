// Scope: common
// NEX 4.6.8: the destructor of the game server's client (vtable 0x710244d108):
// it ends its connection and its jobs.
#include "Unk_2455740.h"

// 0x71015ca5c0: waits for the call, at most that long (-1: until it's done).
u32 Unk_15ca5c0(void* context, u32 timeout);
// 0x710163dda0: ends the connection.
void Unk_163dda0(void* client, void* context);

// Owns an object.
struct Unk_244d108_Owner {
    ~Unk_244d108_Owner() { delete m_ptr; }
    void Reset() {
        nn::nex::RootObject* ptr = m_ptr;
        m_ptr = nullptr;
        delete ptr;
    }

    nn::nex::RootObject* m_ptr;
};

class Unk_244d108 : public Unk_24555e8 {
public:
    static void operator delete(void* p) { Unk_15b6e10(p); }
    ~Unk_244d108() override;

    // Ends a job and lets it go.
    static void Unk_EndJob(nn::nex::Job*& job) {
        if (job != nullptr) {
            if (job->m_state != 5) {
                job->Unk_15c5ee0();
            }
            job->Release();
            job = nullptr;
        }
    }

    u8 _1e0[0x10];
    u64 field_1f0;
    nn::nex::Job* m_login;
    nn::nex::Job* field_200;
    nn::nex::RootObject* field_208;
    u64 field_210;
    u8 _218[0x28];
    nn::nex::String field_240;
    u8 _268[0x8];
    nn::nex::String field_270;
    u8 _298[0x8];
    Unk_244d108_Owner field_2a0;
};
PKMN_OFFSET_ASSERT(Unk_244d108, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_244d108, m_login, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_244d108, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_244d108, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_244d108, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_244d108, field_2a0, 0x2a0);

// 0x710159a3c0 (D2), 0x710159a660 (D0)
Unk_244d108::~Unk_244d108() {
    if (field_c0 != nullptr) {
        Unk_244f928 context;
        Unk_163dda0(this, &context);
        Unk_15ca5c0(&context, 0xffffffff);
    }
    field_2a0.Reset();
    Unk_EndJob(m_login);
    Unk_EndJob(field_200);
    delete field_208;
}
