
/* ==== FUN_0050a5a0 @ 0050a5a0 ==== 
 * signature: undefined __stdcall FUN_0050a5a0(int * param_1)
 * body: 0050a5a0-0050a61d
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0050a61e-0050a625
 */

void FUN_0050a5a0(int *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)((int)param_1 + 0x1592);
  while (iVar1 == 0) {
    if (*(int *)((int)param_1 + 0x14fa) == 0) {
      *(undefined4 *)((int)param_1 + 0x14fa) = 1;
      *(undefined2 *)((int)param_1 + 0x1506) = 1;
      iVar1 = FUN_0050a500(param_1);
      if (iVar1 == 0) {
        FUN_0050a6c0((int)param_1);
      }
      *(undefined4 *)((int)param_1 + 0x14fa) = 0;
      *(undefined2 *)((int)param_1 + 0x1506) = 0;
    }
    else {
      param_1[0x542] = 1;
    }
    Sleep(0x32);
    iVar1 = *(int *)((int)param_1 + 0x1592);
  }
  CloseHandle(*(HANDLE *)((int)param_1 + 0x158a));
                    /* WARNING: Subroutine does not return */
  ExitThread(0);
}


