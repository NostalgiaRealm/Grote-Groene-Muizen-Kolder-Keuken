
/* ==== FUN_0041e600 @ 0041e600 ==== 
 * signature: HBITMAP __stdcall FUN_0041e600(ushort param_1, undefined4 * param_2, short * param_3, int param_4)
 * body: 0041e600-0041e700
 */

HBITMAP FUN_0041e600(ushort param_1,undefined4 *param_2,short *param_3,int param_4)

{
  HBITMAP pHVar1;
  int iVar2;
  undefined4 local_4;
  
  if (((param_1 & 0x10) == 0) || (0 < *(short *)(param_2 + 1))) {
    iVar2 = 1;
    local_4 = *(undefined4 *)(*DAT_005193fc + 0x2a);
    FUN_0041e3a0((void *)*DAT_005193fc,param_2,1,param_4);
    param_2 = (undefined4 *)*DAT_005193fc;
  }
  else {
    iVar2 = 0;
  }
  if ((param_1 & 2) == 0) {
    DAT_00518928 = 0;
  }
  else {
    FUN_00484080(param_2,param_3,*(ushort *)((int)param_2 + 0x32) & 0x10,iVar2,param_4);
    if ((*(byte *)((int)param_2 + 0x33) & 2) != 0) {
      param_1 = param_1 & 0xfffe;
    }
  }
  if ((param_1 & 1) != 0) {
    if (*(short *)(param_2 + 8) < 9) {
      *(byte *)((int)param_2 + 0x33) = *(byte *)((int)param_2 + 0x33) | 1;
      FUN_0041e540((int)param_2,1);
    }
    param_2[0x14] = *(undefined4 *)(**(int **)(*(int *)*DAT_005145d0 + 0x16) + 0x50);
  }
  if (((DAT_00513850 != 0) && (DAT_005187e8 == 0)) && (*(short *)(DAT_0051892c + 0xe) == 1)) {
    param_1 = param_1 | 4;
  }
  pHVar1 = (HBITMAP)0x0;
  if ((param_1 & 4) != 0) {
    pHVar1 = FUN_004847a0((int)param_2,param_1,0,0);
  }
  if (iVar2 != 0) {
    *(undefined4 *)(*DAT_005193fc + 0x2a) = local_4;
  }
  return pHVar1;
}


