
/* ==== FUN_004c08e0 @ 004c08e0 ==== 
 * signature: uint __stdcall FUN_004c08e0(short param_1, int * param_2, int * param_3)
 * body: 004c08e0-004c09d0
 */

uint FUN_004c08e0(short param_1,int *param_2,int *param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  
  FUN_00427cc0(param_2,(byte *)0x0,2);
  FUN_00427cc0(param_3,(byte *)0x0,2);
  piVar2 = (int *)(*(int *)*DAT_005125f0 + param_1 * 0x18);
  if (piVar2 == (int *)0x4) {
    return 0xffce;
  }
  iVar5 = (short)piVar2[2] * 0x166 + *DAT_0051a670;
  puVar1 = (undefined4 *)*piVar2;
  if ((puVar1 == (undefined4 *)0x0) && ((char)piVar2[4] == '\0')) {
    return 0xffce;
  }
  if (*(int *)(iVar5 + -0x146) == 0) {
    uVar3 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      uVar3 = FUN_00427cc0(param_3,(byte *)*puVar1,2);
    }
    return uVar3 & 0xffff0000;
  }
  piVar2 = (int *)(iVar5 + -0x138);
  for (iVar4 = 0x45; iVar4 != 0; iVar4 = iVar4 + -1) {
    *param_2 = *piVar2;
    piVar2 = piVar2 + 1;
    param_2 = param_2 + 1;
  }
  *(short *)param_2 = (short)*piVar2;
  piVar2 = DAT_0051a670;
  piVar6 = (int *)(*DAT_0051a670 + -0x138 +
                  *(short *)(*(int *)*DAT_005125f0 + 8 + param_1 * 0x18) * 0x166);
  for (iVar5 = 0x45; iVar5 != 0; iVar5 = iVar5 + -1) {
    *param_3 = *piVar6;
    piVar6 = piVar6 + 1;
    param_3 = param_3 + 1;
  }
  *(short *)param_3 = (short)*piVar6;
  return (uint)piVar2 & 0xffff0000;
}


