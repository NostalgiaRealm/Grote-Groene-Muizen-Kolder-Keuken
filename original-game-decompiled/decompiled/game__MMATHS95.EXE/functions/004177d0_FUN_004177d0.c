
/* ==== FUN_004177d0 @ 004177d0 ==== 
 * signature: undefined4 __stdcall FUN_004177d0(undefined4 * param_1, undefined * param_2, short * param_3, short param_4)
 * body: 004177d0-0041781e
 */

uint FUN_004177d0(undefined4 *param_1,undefined *param_2,short *param_3,short param_4)

{
  int iVar1;
  uint uVar2;
  
  FUN_004176e0(param_1,param_2,param_3);
  iVar1 = FUN_00417820(param_3);
  if (DAT_005108fc == 0) {
    iVar1 = FUN_00417880((int)param_3);
    if ((char)iVar1 == '\0') {
      uVar2 = FUN_004ddfb0(param_4);
      return uVar2 & 0xffffff00;
    }
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}


