
/* ==== __callnewh @ 0040b370 ==== 
 * signature: int __cdecl __callnewh(size_t _Size)
 * body: 0040b370-0040b390
 * note: Library Function - Single Match  __callnewh  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 1998 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  if (DAT_00410cf0 != (code *)0x0) {
    iVar1 = (*DAT_00410cf0)(_Size);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}


