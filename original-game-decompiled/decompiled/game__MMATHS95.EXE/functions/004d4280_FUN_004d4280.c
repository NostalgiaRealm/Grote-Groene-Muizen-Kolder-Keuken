
/* ==== FUN_004d4280 @ 004d4280 ==== 
 * signature: undefined4 __stdcall FUN_004d4280(int * param_1)
 * body: 004d4280-004d42c5
 */

undefined4 FUN_004d4280(int *param_1)

{
  int iVar1;
  uint3 uVar2;
  
  if (*param_1 == 0) {
    return CONCAT31((int3)((uint)param_1 >> 8),1);
  }
  if ((*param_1 == 8) && (param_1 = (int *)param_1[1], (int)param_1 < 0x2b)) {
    iVar1 = *(int *)(*DAT_005105dc + 0x14 + (short)param_1 * 0xc);
    uVar2 = (uint3)((uint)iVar1 >> 8);
    if ((iVar1 != 2) && (iVar1 != 4)) {
      return (uint)uVar2 << 8;
    }
    return CONCAT31(uVar2,1);
  }
  return (uint)param_1 & 0xffffff00;
}


