
/* ==== doexit @ 0040b7e0 ==== 
 * signature: undefined __cdecl doexit(UINT param_1, int param_2, int param_3)
 * body: 0040b7e0-0040b882
 * note: Library Function - Single Match  _doexit  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _doexit
   
   Library: Visual Studio 1998 Release */

void __cdecl doexit(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  if (DAT_00410970 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  _DAT_0041096c = 1;
  DAT_00410968 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_00411308 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_00411304 + -4), DAT_00411308 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_00411308 <= puVar1);
    }
    __initterm((undefined4 *)&DAT_0040f010,(undefined4 *)&DAT_0040f014);
  }
  __initterm((undefined4 *)&DAT_0040f018,(undefined4 *)&DAT_0040f01c);
  if (param_3 == 0) {
    DAT_00410970 = 1;
                    /* WARNING: Subroutine does not return */
    ExitProcess(param_1);
  }
  return;
}


