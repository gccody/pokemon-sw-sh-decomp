// Scope: common
//
// Pia's results for the socket calls' errno values: 0x710165ad70 for sending
// and receiving, 0x710165aeb0 for opening and setting up a socket. Which errno
// values share the general error (0x10c08) with the default can't be told from
// the executable, only that EPERM is one and how many there are at least: three
// or more in 0x710165aeb0, more than four in 0x710165ad70.
#include <pia/common/Unk_165e060.h>

using nn::pia::Unk_165e060;
using nn::pia::Unk_165e060Value;

// 0x710165ad70
Unk_165e060 Unk_165ad70(u32 error) {
    switch (error) {
    case 1:   // EPERM
    case 13:  // EACCES
    case 14:  // EFAULT
    case 17:  // EEXIST
    case 23:  // ENFILE
    case 24:  // EMFILE
        return Unk_165e060Value<0x10c08>();
    case 9:   // EBADF
    case 22:  // EINVAL
    case 88:  // ENOTSOCK
    case 89:  // EDESTADDRREQ
    case 90:  // EMSGSIZE
    case 91:  // EPROTOTYPE
    case 95:  // EOPNOTSUPP
    case 97:  // EAFNOSUPPORT
    case 99:  // EADDRNOTAVAIL
        return Unk_165e060Value<0x10c07>();
    case 32:   // EPIPE
    case 100:  // ENETDOWN
    case 101:  // ENETUNREACH
    case 104:  // ECONNRESET
    case 107:  // ENOTCONN
    case 110:  // ETIMEDOUT
    case 111:  // ECONNREFUSED
    case 112:  // EHOSTDOWN
    case 113:  // EHOSTUNREACH
        return Unk_165e060Value<0xc406>();
    case 4:    // EINTR
    case 11:   // EAGAIN
    case 12:   // ENOMEM
    case 16:   // EBUSY
    case 105:  // ENOBUFS
        return Unk_165e060Value<0x4c0d>();
    }
    return Unk_165e060Value<0x10c08>();
}

// 0x710165aeb0
Unk_165e060 Unk_165aeb0(u32 error) {
    switch (error) {
    case 1:   // EPERM
    case 13:  // EACCES
    case 14:  // EFAULT
        return Unk_165e060Value<0x10c08>();
    case 9:   // EBADF
    case 22:  // EINVAL
    case 88:  // ENOTSOCK
    case 91:  // EPROTOTYPE
    case 92:  // ENOPROTOOPT
    case 93:  // EPROTONOSUPPORT
    case 95:  // EOPNOTSUPP
    case 97:  // EAFNOSUPPORT
    case 99:  // EADDRNOTAVAIL
        return Unk_165e060Value<0x10c07>();
    case 100:  // ENETDOWN
    case 104:  // ECONNRESET
    case 107:  // ENOTCONN
    case 110:  // ETIMEDOUT
        return Unk_165e060Value<0xc406>();
    case 16:  // EBUSY
        return Unk_165e060Value<0x4c0d>();
    case 98:  // EADDRINUSE
        return Unk_165e060Value<0xc35>();
    }
    return Unk_165e060Value<0x10c08>();
}
