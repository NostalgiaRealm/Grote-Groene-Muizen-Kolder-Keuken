
/* ==== FUN_1000dca0 @ 1000dca0 ==== 
 * signature: undefined __cdecl FUN_1000dca0(UINT param_1, int param_2, int param_3)
 * body: 1000dca0-1000dd42
 */

void __cdecl FUN_1000dca0(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  if (DAT_10018ab0 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  DAT_10018aac = 1;
  DAT_10018aa8 = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_10019938 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_10019934 + -4), DAT_10019938 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_10019938 <= puVar1);
    }
    __initterm((undefined4 *)&DAT_10017010,(undefined4 *)&DAT_10017014);
  }
  __initterm((undefined4 *)&DAT_10017018,(undefined4 *)&DAT_1001701c);
  if (param_3 == 0) {
    DAT_10018ab0 = 1;
                    /* WARNING: Subroutine does not return */
    ExitProcess(param_1);
  }
  return;
}


