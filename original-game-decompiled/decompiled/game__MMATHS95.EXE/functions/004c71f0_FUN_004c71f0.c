
/* ==== FUN_004c71f0 @ 004c71f0 ==== 
 * signature: int __stdcall FUN_004c71f0(int * param_1, int param_2)
 * body: 004c71f0-004c7405
 */

int FUN_004c71f0(int *param_1,int param_2)

{
  short sVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int *local_8;
  int local_4;
  
  iVar6 = 0;
  local_4 = 0;
  if (DAT_0051a674 == (uint *)0x0) {
    DAT_0051a674 = (uint *)FUN_00466f10(2,1);
    if (DAT_0051a674 == (uint *)0x0) {
      puVar2 = (uint *)0x0;
      puVar3 = (uint *)0x0;
      iVar6 = (int)DAT_0051bc2c;
      goto LAB_004c73e6;
    }
LAB_004c723e:
    puVar2 = (uint *)FUN_00410fa0(0x3c4,1);
    if (puVar2 == (uint *)0x0) {
      iVar6 = (int)DAT_0051bc2c;
      puVar3 = (uint *)0x0;
      goto LAB_004c73e6;
    }
    puVar3 = (uint *)FUN_00410fa0(0x1706,1);
    if (puVar3 == (uint *)0x0) {
      iVar6 = (int)DAT_0051bc2c;
      goto LAB_004c73e6;
    }
    puVar4 = (uint *)FUN_00401360(puVar2);
    FUN_00450a70(puVar4,0x30);
    FUN_0042cd00((undefined4 *)*puVar3);
    *(uint **)((int)puVar4 + 0x66) = puVar3;
    local_8 = (int *)FUN_00426980(puVar4);
    local_4 = FUN_004ae1f0(puVar3);
    uVar5 = 0x200002;
    if (param_2 != 0) {
      uVar5 = 0x240002;
      *(int *)(*DAT_0051a670 + -0x146 + *(short *)(*(int *)*DAT_005125f0 + 0x20) * 0x166) = param_2;
    }
    piVar7 = param_1;
    piVar8 = (int *)(*DAT_0051a670 + -0x138 + *(short *)(*(int *)*DAT_005125f0 + 0x20) * 0x166);
    for (iVar6 = 0x45; iVar6 != 0; iVar6 = iVar6 + -1) {
      *piVar8 = *piVar7;
      piVar7 = piVar7 + 1;
      piVar8 = piVar8 + 1;
    }
    *(short *)piVar8 = (short)*piVar7;
    uVar5 = FUN_00431f50(param_1,uVar5);
    iVar6 = (int)DAT_005125be;
    if ((uVar5 & 0xff) == 0) {
      iVar6 = -1;
    }
    if ((iVar6 == 0) && (iVar6 = FUN_00450b90(DAT_0051a674,puVar2), iVar6 == 0)) {
      FUN_004a7de0();
    }
  }
  else {
    sVar1 = FUN_00432fa0(param_1);
    if (sVar1 == 0) goto LAB_004c723e;
    puVar2 = (uint *)0x0;
    puVar3 = (uint *)0x0;
  }
  if (local_4 != 0) {
    FUN_00426980(local_8);
    FUN_004ae1f0(local_4);
    FUN_00401390(puVar2);
  }
  if (iVar6 == 0) {
    return 0;
  }
  FUN_0042d160((int)local_8);
  FUN_0042d2b0(local_8);
  FUN_0042fe10(puVar3);
LAB_004c73e6:
  if (puVar3 != (uint *)0x0) {
    FUN_0040eb00(puVar3);
  }
  if (puVar2 != (uint *)0x0) {
    FUN_0040eb00(puVar2);
  }
  return iVar6;
}


