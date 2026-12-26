
/* ==== FUN_0042b620 @ 0042b620 ==== 
 * signature: undefined4 __stdcall FUN_0042b620(uint * param_1, char param_2, char param_3)
 * body: 0042b620-0042b7a1
 */

undefined4 FUN_0042b620(uint *param_1,char param_2,char param_3)

{
  uint uVar1;
  uint *puVar2;
  void *pvVar3;
  int iVar4;
  void *pvVar5;
  
  if (param_3 == '\0') {
    FUN_00401360(param_1);
    pvVar3 = (void *)*param_1;
    iVar4 = *(int *)((int)pvVar3 + 4);
    pvVar5 = pvVar3;
    if (0 < iVar4) {
      do {
        pvVar5 = (void *)((int)pvVar5 + 0xc);
        pvVar3 = (void *)((int)pvVar3 + 0x10);
        FID_conflict__memcpy(pvVar5,pvVar3,0xc);
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    FUN_00401390(param_1);
    puVar2 = FUN_00412590(param_1,(*(int *)(*param_1 + 4) * 3 + 3) * 4);
    if (puVar2 == (uint *)0x0) {
      return 0;
    }
    if (param_2 == '\0') goto LAB_0042b796;
    FUN_00401360(param_1);
    FUN_00421b50((undefined4 *)(*param_1 + 0xc),&DAT_00519800,0xc,*(int *)(*param_1 + 4) * 0xc);
    FUN_00421b50((undefined4 *)*param_1,&DAT_00519804,0xc,0xc);
  }
  else {
    if (param_2 != '\0') {
      FUN_00401360(param_1);
      FUN_00421b50((undefined4 *)*param_1,&DAT_00519804,0xc,0xc);
      FUN_00421b50((undefined4 *)(*param_1 + 0xc),&DAT_00519800,0xc,*(int *)(*param_1 + 4) * 0xc);
      FUN_00401390(param_1);
    }
    puVar2 = FUN_00412590(param_1,(*(int *)(*param_1 + 4) + 1) * 0x10);
    if (puVar2 == (uint *)0x0) {
      return 0;
    }
    FUN_00401360(param_1);
    uVar1 = *param_1;
    iVar4 = *(int *)(uVar1 + 4);
    pvVar3 = (void *)(uVar1 + iVar4 * 0xc);
    pvVar5 = (void *)(iVar4 * 0x10 + uVar1);
    if (0 < iVar4) {
      do {
        FID_conflict__memcpy(pvVar5,pvVar3,0xc);
        iVar4 = iVar4 + -1;
        pvVar3 = (void *)((int)pvVar3 + -0xc);
        pvVar5 = (void *)((int)pvVar5 + -0x10);
      } while (iVar4 != 0);
    }
  }
  puVar2 = (uint *)FUN_00401390(param_1);
LAB_0042b796:
  return CONCAT31((int3)((uint)puVar2 >> 8),1);
}


