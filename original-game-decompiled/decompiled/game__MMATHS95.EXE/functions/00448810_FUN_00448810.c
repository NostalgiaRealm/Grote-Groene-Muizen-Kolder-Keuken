
/* ==== FUN_00448810 @ 00448810 ==== 
 * signature: undefined __stdcall FUN_00448810(ushort param_1)
 * body: 00448810-0044884a
 */

void FUN_00448810(ushort param_1)

{
  undefined2 unaff_retaddr;
  undefined2 local_4;
  short sStack_2;
  
  FUN_004487f0(param_1,&local_4,&sStack_2,0);
  if (DAT_005107e8 == 0) {
    FUN_004398b0(CONCAT31((int3)(CONCAT22(unaff_retaddr,local_4) >> 8),(char)local_4 + 'G'),sStack_2
                );
  }
  return;
}


