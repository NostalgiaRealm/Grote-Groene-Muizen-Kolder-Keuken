
/* ==== __FF_MSGBANNER @ 0040ce50 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 0040ce50-0040ce8c
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_0040ff5c == 1) || ((DAT_0040ff5c == 0 && (DAT_0040ff60 == 1)))) {
    __NMSG_WRITE(0xfc);
    if (DAT_00410cd8 != (code *)0x0) {
      (*DAT_00410cd8)();
    }
    __NMSG_WRITE(0xff);
  }
  return;
}


