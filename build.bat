@echo off

cl script.cpp src/event.c /I include /LD /GS- /link /NOENTRY /NODEFAULTLIB /EXPORT:EventMain /EXPORT:EventRelocate /OUT:script.dll