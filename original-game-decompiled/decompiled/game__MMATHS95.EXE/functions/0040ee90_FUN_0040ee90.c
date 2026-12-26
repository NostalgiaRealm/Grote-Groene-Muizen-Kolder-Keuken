
/* ==== FUN_0040ee90 @ 0040ee90 ==== 
 * signature: undefined4 __stdcall FUN_0040ee90(uint * param_1)
 * body: 0040ee90-0040ef8f
 */

uint FUN_0040ee90(uint *param_1)

{
  short sVar1;
  int *piVar2;
  int *piVar3;
  uint in_EAX;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  if (param_1 == (uint *)0x0) {
    return in_EAX & 0xffffff00;
  }
  uVar6 = *param_1;
  uVar4 = *(int *)(uVar6 + 4) - 1;
  *(uint *)(uVar6 + 4) = uVar4;
  piVar3 = DAT_0051089c;
  if (0 < (int)uVar4) {
    return uVar4 & 0xffffff00;
  }
  sVar1 = *(short *)(uVar6 + 0x14);
  if (*(uint **)(uVar6 + 0x1e) != (uint *)0x0) {
    FUN_004262b0(*(uint **)(uVar6 + 0x1e));
    uVar6 = *param_1;
  }
  if (*(uint **)(uVar6 + 0x22) != (uint *)0x0) {
    FUN_004431b0(*(uint **)(uVar6 + 0x22));
    uVar6 = *param_1;
  }
  if ((*(byte *)(uVar6 + 0x26) & 1) != 0) {
    FUN_0040eb00(*(uint **)(uVar6 + 0x1a));
    uVar6 = *param_1;
  }
  if (-1 < *(short *)(uVar6 + 0x18)) {
    FUN_0045a100(*(int **)(*piVar3 + 0x22 + sVar1 * 0x16),*(short *)(uVar6 + 0x18));
    uVar6 = *param_1;
  }
  if ((*(byte *)(uVar6 + 0x26) & 2) != 0) {
    FUN_00437c00((int *)param_1,'\0');
    uVar6 = *param_1;
  }
  piVar2 = *(int **)(*piVar3 + 0x1e + sVar1 * 0x16);
  if ((*(byte *)(uVar6 + 0x27) & 1) != 0) {
    FUN_0045a160(piVar2,*(short *)(*param_1 + 0x12));
    uVar6 = *param_1;
  }
  FUN_00423900(piVar2,*(short *)(uVar6 + 0x12));
  FUN_0040eb00(param_1);
  if ((*(byte *)(*piVar2 + 0x26) & 8) != 0) {
    FUN_004de780(piVar2);
  }
  *(short *)(*piVar2 + 0x24) = *(short *)(*piVar2 + 0x24) + -1;
  iVar5 = *piVar2;
  if ((*(short *)(iVar5 + 0x24) < 1) && ((*(byte *)(iVar5 + 0x26) & 2) != 0)) {
    iVar5 = FUN_004347e0(piVar3,sVar1);
  }
  return CONCAT31((int3)((uint)iVar5 >> 8),1);
}


