
/* ==== FUN_00410fc0 @ 00410fc0 ==== 
 * signature: undefined __stdcall FUN_00410fc0(uint param_1, uint param_2)
 * body: 00410fc0-00410ffb
 */

void FUN_00410fc0(uint param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = -(uint)((param_2 & 4) == 0) & 2;
  if ((param_2 & 2) != 0) {
    uVar1 = uVar1 | 1;
  }
  if (param_1 == 0) {
    uVar1 = uVar1 | 4;
  }
  DAT_0051bc2c = 0;
  FUN_00411000(DAT_00510278,uVar1,param_1);
  return;
}


