
/* ==== FUN_00497a50 @ 00497a50 ==== 
 * signature: undefined __stdcall FUN_00497a50(undefined4 * param_1)
 * body: 00497a50-00497abb
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00497abc-00497ac5
 */

void FUN_00497a50(undefined4 *param_1)

{
  uint uVar1;
  long local_4;
  
  do {
    WaitForSingleObject(*(HANDLE *)((int)param_1 + 0x12),0xffffffff);
    if (*(short *)(param_1 + 4) != 0) {
      uVar1 = FUN_0041c1c0(*(short *)(param_1 + 3),param_1[1],(char *)*param_1,param_1 + 2);
      *(short *)((int)param_1 + 0xe) = (short)uVar1;
    }
    ReleaseSemaphore(*(HANDLE *)((int)param_1 + 0x16),1,&local_4);
  } while (*(short *)(param_1 + 4) != 0);
  FUN_00497a30((undefined4 *)((int)param_1 + 0x16));
  FUN_00497a30((undefined4 *)((int)param_1 + 0x12));
                    /* WARNING: Subroutine does not return */
  ExitThread(0);
}


