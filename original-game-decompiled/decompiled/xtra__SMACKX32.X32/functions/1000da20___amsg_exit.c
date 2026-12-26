
/* ==== __amsg_exit @ 1000da20 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 1000da20-1000da53
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 1000da54-1000da57
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_10018820 == 1) || ((DAT_10018820 == 0 && (DAT_10018824 == 1)))) {
    __FF_MSGBANNER();
  }
  FUN_1000e7a0(param_1);
  (*(code *)PTR___exit_1001881c)(0xff);
  return;
}


