
/* ==== FUN_00497f80 @ 00497f80 ==== 
 * signature: undefined __stdcall FUN_00497f80(short param_1, undefined4 param_2, uint param_3)
 * body: 00497f80-00497fcd
 */

void FUN_00497f80(short param_1,undefined4 param_2,uint param_3)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_00402eb0(DAT_005125d4,param_1,'\n');
  if (piVar1 != (int *)0x0) {
    if (*(short *)*piVar1 == 0) {
      FUN_004b1420(piVar1,param_2,param_3);
      return;
    }
    if (*(short *)*piVar1 != 1) {
      return;
    }
    FUN_004b0560(piVar1,param_2,param_3);
  }
  return;
}


