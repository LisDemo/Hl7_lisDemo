#ifndef _HL7MSGAPI_H_
#define _HL7MSGAPI_H_

#define COMPILING_SHARED_HL7LIS

#if defined(COMPILING_SHARED_HL7LIS)
#define HL7MSGAPI __declspec(dllexport)
#define HL7MSGAPI_EXTERN extern "C" __declspec(dllexport)
#else
#define HL7MSGAPI __declspec(dllimport)
#define HL7MSGAPI_EXTERN extern "C" __declspec(dllimport)
#endif

# define HL7MSGAPI_BEGIN_NAMESPACE_DECL namespace HL7MSG {
# define HL7MSGAPI_END_NAMESPACE_DECL };

#endif