
/* ==== FUN_13a8_101a @ 13a8:101a ==== 
 * signature: undefined __stdcall16far FUN_13a8_101a(void)
 * body: 13a8:101a-13a8:10f4;13a8:10f6-13a8:1187
 */

void __stdcall16far FUN_13a8_101a(undefined4 *param_1,undefined2 param_2,undefined4 param_3)

{
  byte *pbVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined4 *puVar9;
  undefined4 local_6;
  
  iVar5 = (int)param_3;
  uVar7 = (undefined2)((ulong)param_3 >> 0x10);
  if ((DAT_1610_2e05 != '\0') &&
     (cVar3 = FUN_1050_2096(5,*(undefined4 *)(iVar5 + 0x20)), cVar3 != '\0')) {
    pbVar1 = (byte *)((int)*param_1 + 1);
    *pbVar1 = *pbVar1 | 0x40;
  }
  puVar9 = (undefined4 *)FUN_13a8_0ca2(param_1,param_2);
  iVar4 = (int)*(char *)((int)*param_1 + 1);
  cVar3 = FUN_1050_2096(7,iVar4,iVar4 >> 0xf);
  if (cVar3 == '\0') {
    cVar3 = FUN_1010_0518(CONCAT22(uVar7,iVar5 + 0x18));
    if (cVar3 == '\0') {
      local_6 = CONCAT22(*(int *)(iVar5 + 0x1c) - *(int *)(iVar5 + 0x18),
                         *(int *)(iVar5 + 0x1e) - *(int *)(iVar5 + 0x1a));
    }
    else {
      local_6 = 0xa0;
    }
    if ((((puVar9 != (undefined4 *)0x0) && (*(int *)*puVar9 == 0)) &&
        (*(char *)((int)*puVar9 + 9) != '\0')) && (*(char *)((int)*puVar9 + 10) != '\0')) {
      iVar4 = FUN_14b8_07c0();
      goto LAB_13a8_108c;
    }
  }
  else {
    uVar8 = (undefined2)((ulong)*param_1 >> 0x10);
    iVar4 = (int)*param_1;
    local_6 = CONCAT22(*(undefined2 *)(iVar4 + 0x10),*(undefined2 *)(iVar4 + 0x12));
  }
  iVar4 = 0;
LAB_13a8_108c:
  *(int *)((int)param_1[2] + 2) = -((int)local_6 / 2 - *(int *)((int)*param_1 + 0xe));
  *(int *)param_1[2] = -(local_6._2_2_ / 2 - *(int *)((int)*param_1 + 0xc));
  uVar8 = (undefined2)((ulong)param_1[2] >> 0x10);
  iVar6 = (int)param_1[2];
  *(int *)(iVar6 + 6) = *(int *)(iVar6 + 2) + (int)local_6;
  cVar3 = FUN_1050_2096(9,*(undefined4 *)(iVar5 + 0x20));
  if (cVar3 != '\0') {
    local_6._2_2_ = 0;
  }
  piVar2 = (int *)param_1[2];
  ((int *)piVar2)[2] = iVar4 + *piVar2 + local_6._2_2_;
  return;
}


