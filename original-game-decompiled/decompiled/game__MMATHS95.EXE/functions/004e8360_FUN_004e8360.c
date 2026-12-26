
/* ==== FUN_004e8360 @ 004e8360 ==== 
 * signature: undefined4 __stdcall FUN_004e8360(undefined4 * param_1, undefined * param_2, short * param_3, short param_4)
 * body: 004e8360-004e83ae
 */

uint FUN_004e8360(undefined4 *param_1,undefined *param_2,short *param_3,short param_4)

{
  undefined4 uVar1;
  uint uVar2;
  
  FUN_004176e0(param_1,param_2,param_3);
  uVar1 = FUN_00417820(param_3);
  if (DAT_005108fc == 0) {
    uVar1 = FUN_004e8320(param_3);
    if ((char)uVar1 == '\0') {
      uVar2 = FUN_004ddfb0(param_4);
      return uVar2 & 0xffffff00;
    }
  }
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}


