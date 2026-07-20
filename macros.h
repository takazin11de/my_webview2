#ifndef MACROS_H
#define MACROS_H
#ifdef __cplusplus
extern "C" {
#endif

#define COM_SUFFIX_EXP2(a, b) a##b
#define COM_SUFFIX_EXP(a, b) COM_SUFFIX_EXP2(a, b)

#define BEGIN_Interface_inher(interface, interface_super)                                                                                                      \
  typedef struct interface interface;                                                                                                                          \
  enum {                                                                                                                                                       \
    COM_SUFFIX_EXP(interface, _a1) = COM_SUFFIX_EXP(interface_super, _a1),                                                                                     \
    COM_SUFFIX_EXP(interface, _b1) = COM_SUFFIX_EXP(interface_super, _b1),                                                                                     \
    COM_SUFFIX_EXP(interface, _b2) = COM_SUFFIX_EXP(interface_super, _b2),                                                                                     \
    COM_SUFFIX_EXP(interface, _c1) = COM_SUFFIX_EXP(interface_super, _c1),                                                                                     \
    COM_SUFFIX_EXP(interface, _c2) = COM_SUFFIX_EXP(interface_super, _c2),                                                                                     \
    COM_SUFFIX_EXP(interface, _c3) = COM_SUFFIX_EXP(interface_super, _c3),                                                                                     \
    COM_SUFFIX_EXP(interface, _c4) = COM_SUFFIX_EXP(interface_super, _c4),                                                                                     \
    COM_SUFFIX_EXP(interface, _c5) = COM_SUFFIX_EXP(interface_super, _c5),                                                                                     \
    COM_SUFFIX_EXP(interface, _c6) = COM_SUFFIX_EXP(interface_super, _c6),                                                                                     \
    COM_SUFFIX_EXP(interface, _c7) = COM_SUFFIX_EXP(interface_super, _c7),                                                                                     \
    COM_SUFFIX_EXP(interface, _c8) = COM_SUFFIX_EXP(interface_super, _c8)                                                                                      \
  };

#define BEGIN_Interface(interface, uuid_a1, uuid_b1, uuid_b2, uuid_c1, uuid_c2, uuid_c3, uuid_c4, uuid_c5, uuid_c6, uuid_c7, uuid_c8)                          \
  typedef struct interface interface;                                                                                                                          \
  enum {                                                                                                                                                       \
    COM_SUFFIX_EXP(interface, _a1) = uuid_a1,                                                                                                                  \
    COM_SUFFIX_EXP(interface, _b1) = uuid_b1,                                                                                                                  \
    COM_SUFFIX_EXP(interface, _b2) = uuid_b2,                                                                                                                  \
    COM_SUFFIX_EXP(interface, _c1) = uuid_c1,                                                                                                                  \
    COM_SUFFIX_EXP(interface, _c2) = uuid_c2,                                                                                                                  \
    COM_SUFFIX_EXP(interface, _c3) = uuid_c3,                                                                                                                  \
    COM_SUFFIX_EXP(interface, _c4) = uuid_c4,                                                                                                                  \
    COM_SUFFIX_EXP(interface, _c5) = uuid_c5,                                                                                                                  \
    COM_SUFFIX_EXP(interface, _c6) = uuid_c6,                                                                                                                  \
    COM_SUFFIX_EXP(interface, _c7) = uuid_c7,                                                                                                                  \
    COM_SUFFIX_EXP(interface, _c8) = uuid_c8                                                                                                                   \
  };

#define DEF_Interface(interface) typedef struct interface interface;

#ifdef __cplusplus
}
#endif
#endif