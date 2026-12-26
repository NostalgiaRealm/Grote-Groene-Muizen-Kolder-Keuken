
/* ==== FUN_00403010 @ 00403010 ==== 
 * signature: undefined4 __stdcall FUN_00403010(uint param_1)
 * body: 00403010-004030a8
 */

undefined4 FUN_00403010(uint param_1)

{
  int *piVar1;
  bool bVar2;
  int *in_EAX;
  undefined3 extraout_var;
  int iVar3;
  uint3 uVar4;
  
  if (((param_1 & 0x8000) != 0) && ((param_1 & 0x80000000) != 0)) {
    return CONCAT31((int3)((uint)in_EAX >> 8),1);
  }
  if ((0 < (short)param_1) &&
     (((in_EAX = *(int **)*DAT_005125f0, (short)param_1 <= (short)in_EAX[2] &&
       (0xffff < (int)param_1)) &&
      (piVar1 = in_EAX + (short)param_1 * 6 + 2, in_EAX = DAT_0051a670,
      param_1._2_2_ <= *(short *)(*DAT_0051a670 + 0xe + (short)*piVar1 * 0x166))))) {
    bVar2 = FUN_00407b20(param_1,0);
    in_EAX = (int *)CONCAT31(extraout_var,bVar2);
    if (in_EAX == (int *)0x0) {
      iVar3 = FUN_004010c0(param_1);
      uVar4 = (uint3)((uint)iVar3 >> 8);
      if ((iVar3 != 0) && (*(char *)(iVar3 + 0xe) == '\x0e')) {
        return CONCAT31(uVar4,1);
      }
      return (uint)uVar4 << 8;
    }
  }
  return (uint)in_EAX & 0xffffff00;
}


