#pragma once

#ifdef MOCK_EXPORTS
#define MOCK_EXPORT __declspec(dllexport)
#else
#define MOCK_EXPORT __declspec(dllimport)
#endif
