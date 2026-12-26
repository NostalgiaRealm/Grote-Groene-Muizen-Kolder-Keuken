
/* ==== FUN_1600_65cc @ 1600:65cc ==== 
 * signature: undefined __stdcall16far FUN_1600_65cc(void)
 * body: 1600:65cc-1600:668f
 */

int __stdcall16far FUN_1600_65cc(int param_1,long param_2)

{
  int iVar1;
  undefined2 in_DX;
  undefined4 uStack_12;
  
  if (param_2 == -0x80000000) {
    return 0;
  }
  iVar1 = FUN_1600_6548();
  param_2 = CONCAT22(in_DX,iVar1);
  uStack_12 = (long)param_1;
  return (int)((param_2 % (uStack_12 * 600)) / ((long)param_1 * -0x3c)) * 2 +
         (int)(param_2 / ((long)param_1 * 600)) * -0x12 + iVar1;
}


