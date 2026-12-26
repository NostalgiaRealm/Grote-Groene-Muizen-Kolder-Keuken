
/* ==== FUN_00440e20 @ 00440e20 ==== 
 * signature: uint __stdcall FUN_00440e20(undefined4 param_1, int param_2, short param_3)
 * body: 00440e20-00440eb8
 */

uint FUN_00440e20(undefined4 param_1,int param_2,short param_3)

{
  uint in_EAX;
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  
  if (param_2 == 0) {
    return in_EAX & 0xffffff00;
  }
  if (param_3 == 1) {
    if (DAT_005105c8 != (uint *)0x0) {
      FUN_0042aff0((int *)DAT_005105c8);
    }
    piVar2 = (int *)FUN_004ccf00();
    DAT_005105c8 = FUN_004e3770(piVar2);
    if (DAT_005105c8 != (uint *)0x0) {
      return CONCAT31((int3)((uint)DAT_005105c8 >> 8),1);
    }
  }
  else if ((param_3 == 2) && (DAT_005105c8 != (uint *)0x0)) {
    uVar3 = FUN_004e3900(DAT_005105c8);
    DAT_005105c8 = (uint *)0x0;
    if ((char)uVar3 != '\0') {
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
  }
  iVar1 = FUN_004269a0(param_2,param_3);
  if (iVar1 == 0) {
    return 0;
  }
  uVar4 = FUN_0040fea0((short)DAT_0051b7a0,iVar1,0);
  return uVar4;
}


