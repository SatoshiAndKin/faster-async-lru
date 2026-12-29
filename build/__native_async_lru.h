#ifndef MYPYC_NATIVE_async_lru_H
#define MYPYC_NATIVE_async_lru_H
#include <Python.h>
#include <CPy.h>
#ifndef MYPYC_DECLARED_tuple_T3OOO
#define MYPYC_DECLARED_tuple_T3OOO
typedef struct tuple_T3OOO {
    PyObject *f0;
    PyObject *f1;
    PyObject *f2;
} tuple_T3OOO;
#endif

#ifndef MYPYC_DECLARED_tuple_T2II
#define MYPYC_DECLARED_tuple_T2II
typedef struct tuple_T2II {
    CPyTagged f0;
    CPyTagged f1;
} tuple_T2II;
#endif

#ifndef MYPYC_DECLARED_tuple_T3CIO
#define MYPYC_DECLARED_tuple_T3CIO
typedef struct tuple_T3CIO {
    char f0;
    CPyTagged f1;
    PyObject *f2;
} tuple_T3CIO;
#endif

#ifndef MYPYC_DECLARED_tuple_T2OO
#define MYPYC_DECLARED_tuple_T2OO
typedef struct tuple_T2OO {
    PyObject *f0;
    PyObject *f1;
} tuple_T2OO;
#endif

#ifndef MYPYC_DECLARED_tuple_T1O
#define MYPYC_DECLARED_tuple_T1O
typedef struct tuple_T1O {
    PyObject *f0;
} tuple_T1O;
#endif

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *_task;
    PyObject *_later_call;
    CPyTagged _waiters;
} async_lru____CacheItemObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___module__;
    PyObject *m___name__;
    PyObject *m___qualname__;
    PyObject *m___doc__;
    PyObject *m___annotations__;
    PyObject *m___wrapped__;
    PyObject *m___maxsize;
    char m___typed;
    PyObject *m___ttl;
    PyObject *m__LRUCacheWrapper__cache;
    char m__LRUCacheWrapper__closed;
    CPyTagged m__LRUCacheWrapper__hits;
    CPyTagged m__LRUCacheWrapper__misses;
    PyObject *m___first_loop;
    vectorcallfunc vectorcall;
} async_lru____LRUCacheWrapperObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___module__;
    PyObject *m___name__;
    PyObject *m___qualname__;
    PyObject *m___doc__;
    PyObject *m___annotations__;
    PyObject *m___wrapped__;
    PyObject *m___instance;
    PyObject *m___wrapper;
    vectorcallfunc vectorcall;
} async_lru____LRUCacheWrapperInstanceMethodObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    uint32_t mypyc_running;
    PyObject *m___mypyc_generator_frame_attribute__self;
    char m___mypyc_generator_frame_attribute__wait;
    int32_t m___mypyc_next_label__;
    PyObject *m___mypyc_temp__3_async_lru___cache_close__LRUCacheWrapper_gen_0;
} async_lru___cache_close__LRUCacheWrapper_genObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    uint32_t mypyc_running;
    PyObject *m___mypyc_generator_frame_attribute__self;
    PyObject *m___mypyc_generator_frame_attribute__cache_item;
    PyObject *m___mypyc_generator_frame_attribute__key;
    int32_t m___mypyc_next_label__;
    PyObject *m___mypyc_generator_frame_attribute__task;
    PyObject *m___mypyc_temp__3_async_lru____shield_and_handle_cancelled_error__LRUCacheWrapper_gen_1;
} async_lru____shield_and_handle_cancelled_error__LRUCacheWrapper_genObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    uint32_t mypyc_running;
    PyObject *m___mypyc_generator_frame_attribute__self;
    PyObject *m___mypyc_generator_frame_attribute__fn_args;
    PyObject *m___mypyc_generator_frame_attribute__fn_kwargs;
    int32_t m___mypyc_next_label__;
    PyObject *m___mypyc_temp__3_async_lru_____call___3__LRUCacheWrapper_gen_0;
    PyObject *m___mypyc_temp__3_async_lru_____call___3__LRUCacheWrapper_gen_1;
} async_lru_____call___3__LRUCacheWrapper_genObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    uint32_t mypyc_running;
    PyObject *m___mypyc_generator_frame_attribute__self;
    char m___mypyc_generator_frame_attribute__cancel;
    char m___mypyc_generator_frame_attribute__return_exceptions;
    int32_t m___mypyc_next_label__;
    PyObject *m___mypyc_temp__3_async_lru___cache_close__LRUCacheWrapperInstanceMethod_gen_0;
} async_lru___cache_close__LRUCacheWrapperInstanceMethod_genObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    uint32_t mypyc_running;
    PyObject *m___mypyc_generator_frame_attribute__self;
    PyObject *m___mypyc_generator_frame_attribute__fn_args;
    PyObject *m___mypyc_generator_frame_attribute__fn_kwargs;
    int32_t m___mypyc_next_label__;
    PyObject *m___mypyc_temp__3_async_lru_____call___3__LRUCacheWrapperInstanceMethod_gen_0;
} async_lru_____call___3__LRUCacheWrapperInstanceMethod_genObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_self__;
    PyObject *_maxsize;
    char _typed;
    PyObject *_ttl;
    PyObject *_wrapper;
} async_lru____make_wrapper_envObject;

typedef struct {
    PyObject_HEAD
    CPyVTableItem *vtable;
    PyObject *m___mypyc_env__;
    vectorcallfunc vectorcall;
} async_lru___wrapper__make_wrapper_objObject;

#endif
