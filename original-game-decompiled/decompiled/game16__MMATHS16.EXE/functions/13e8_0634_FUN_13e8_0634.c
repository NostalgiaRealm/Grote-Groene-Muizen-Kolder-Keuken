
/* ==== FUN_13e8_0634 @ 13e8:0634 ==== 
 * signature: undefined __stdcall16far FUN_13e8_0634(void)
 * body: 13e8:0634-13e8:0653
 */

undefined4 __stdcall16far FUN_13e8_0634(int *param_1)

{
  int *piVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  piVar1 = (int *)param_1;
  return CONCAT22(piVar1[3] - piVar1[1],piVar1[2] - *param_1);
}


