
/* ==== _malloc @ 00409b40 ==== 
 * signature: void * __cdecl _malloc(size_t _Size)
 * body: 00409b40-00409b53
 * note: Library Function - Single Match  _malloc  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _malloc
   
   Library: Visual Studio 1998 Release */

void * __cdecl _malloc(size_t _Size)

{
  void *pvVar1;
  
  pvVar1 = __nh_malloc(_Size,DAT_004108f0);
  return pvVar1;
}


