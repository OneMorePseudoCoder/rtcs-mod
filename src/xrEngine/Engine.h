// Engine.h: interface for the CEngine class.
//
//////////////////////////////////////////////////////////////////////

#if !defined(AFX_ENGINE_H__22802DD7_D7EB_4234_9781_E237657471AC__INCLUDED_)
#define AFX_ENGINE_H__22802DD7_D7EB_4234_9781_E237657471AC__INCLUDED_
#pragma once

// you must define ENGINE_BUILD then building the engine itself
// and not define it if you are about to build DLL
#ifdef ENGINE_BUILD
#	define DLL_API			__declspec(dllimport)
#	define ENGINE_API		__declspec(dllexport)
#else
#	define DLL_API			__declspec(dllexport)
#	define ENGINE_API		__declspec(dllimport)
#endif

#include "engineAPI.h"
#include "eventAPI.h"
#include "xrSheduler.h"

class ENGINE_API CEngine
{
	HMODULE hPSGP;
public:
	// DLL api stuff
	CEngineAPI External;
	CEventAPI Event;
	CSheduler Sheduler;

	void Initialize();
	void Destroy();

	CEngine();
	~CEngine();
};

ENGINE_API extern CEngine Engine;

#endif // !defined(AFX_ENGINE_H__22802DD7_D7EB_4234_9781_E237657471AC__INCLUDED_)
