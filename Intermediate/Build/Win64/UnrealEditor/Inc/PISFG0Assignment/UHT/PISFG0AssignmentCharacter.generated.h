// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "PISFG0AssignmentCharacter.h"

#ifdef PISFG0ASSIGNMENT_PISFG0AssignmentCharacter_generated_h
#error "PISFG0AssignmentCharacter.generated.h already included, missing '#pragma once' in PISFG0AssignmentCharacter.h"
#endif
#define PISFG0ASSIGNMENT_PISFG0AssignmentCharacter_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class APISFG0AssignmentCharacter ***********************************************
#define FID_Projects_PISFG0Assignment_Source_PISFG0Assignment_PISFG0AssignmentCharacter_h_24_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execDoJumpEnd); \
	DECLARE_FUNCTION(execDoJumpStart); \
	DECLARE_FUNCTION(execDoLook); \
	DECLARE_FUNCTION(execDoMove);


PISFG0ASSIGNMENT_API UClass* Z_Construct_UClass_APISFG0AssignmentCharacter_NoRegister();

#define FID_Projects_PISFG0Assignment_Source_PISFG0Assignment_PISFG0AssignmentCharacter_h_24_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAPISFG0AssignmentCharacter(); \
	friend struct Z_Construct_UClass_APISFG0AssignmentCharacter_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend PISFG0ASSIGNMENT_API UClass* Z_Construct_UClass_APISFG0AssignmentCharacter_NoRegister(); \
public: \
	DECLARE_CLASS2(APISFG0AssignmentCharacter, ACharacter, COMPILED_IN_FLAGS(CLASS_Abstract | CLASS_Config), CASTCLASS_None, TEXT("/Script/PISFG0Assignment"), Z_Construct_UClass_APISFG0AssignmentCharacter_NoRegister) \
	DECLARE_SERIALIZER(APISFG0AssignmentCharacter)


#define FID_Projects_PISFG0Assignment_Source_PISFG0Assignment_PISFG0AssignmentCharacter_h_24_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	APISFG0AssignmentCharacter(APISFG0AssignmentCharacter&&) = delete; \
	APISFG0AssignmentCharacter(const APISFG0AssignmentCharacter&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, APISFG0AssignmentCharacter); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(APISFG0AssignmentCharacter); \
	DEFINE_ABSTRACT_DEFAULT_CONSTRUCTOR_CALL(APISFG0AssignmentCharacter) \
	NO_API virtual ~APISFG0AssignmentCharacter();


#define FID_Projects_PISFG0Assignment_Source_PISFG0Assignment_PISFG0AssignmentCharacter_h_21_PROLOG
#define FID_Projects_PISFG0Assignment_Source_PISFG0Assignment_PISFG0AssignmentCharacter_h_24_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Projects_PISFG0Assignment_Source_PISFG0Assignment_PISFG0AssignmentCharacter_h_24_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Projects_PISFG0Assignment_Source_PISFG0Assignment_PISFG0AssignmentCharacter_h_24_INCLASS_NO_PURE_DECLS \
	FID_Projects_PISFG0Assignment_Source_PISFG0Assignment_PISFG0AssignmentCharacter_h_24_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class APISFG0AssignmentCharacter;

// ********** End Class APISFG0AssignmentCharacter *************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Projects_PISFG0Assignment_Source_PISFG0Assignment_PISFG0AssignmentCharacter_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
