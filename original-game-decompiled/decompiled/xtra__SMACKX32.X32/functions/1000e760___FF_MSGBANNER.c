
/* ==== __FF_MSGBANNER @ 1000e760 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 1000e760-1000e79c
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_10018820 == 1) || ((DAT_10018820 == 0 && (DAT_10018824 == 1)))) {
    FUN_1000e7a0(0xfc);
    if (DAT_10018d68 != (code *)0x0) {
      (*DAT_10018d68)();
    }
    FUN_1000e7a0(0xff);
  }
  return;
}


