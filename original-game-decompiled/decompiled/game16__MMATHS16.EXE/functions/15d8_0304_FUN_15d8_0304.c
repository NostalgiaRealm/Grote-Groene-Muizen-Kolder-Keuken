
/* ==== FUN_15d8_0304 @ 15d8:0304 ==== 
 * signature: undefined __stdcall16far FUN_15d8_0304(void)
 * body: 15d8:0304-15d8:0410
 */

undefined2 __stdcall16far FUN_15d8_0304(undefined4 *param_1,undefined4 *param_2,undefined2 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined2 uVar8;
  long lVar9;
  undefined4 *local_20;
  int local_18;
  undefined2 uStack_16;
  int local_10;
  undefined2 uStack_e;
  
  uVar8 = 0;
  local_20 = (undefined4 *)0x0;
  lVar9 = FUN_1138_03fa(0x1c00,0);
  if (lVar9 != 0) {
    local_20 = (undefined4 *)FUN_1130_05c4(0,1);
    if (local_20 != (undefined4 *)0x0) {
      uVar1 = *local_20;
      uVar2 = *param_1;
      uVar3 = *param_2;
      iVar4 = (int)uVar3;
      iVar7 = *(int *)(iVar4 + 6) + 1;
      FUN_15d8_04dc(iVar7,iVar4,*(undefined2 *)((int)param_2 + 2),lVar9,uVar1);
      local_10 = (int)uVar1;
      do {
        uStack_e = (undefined2)((ulong)uVar1 >> 0x10);
        iVar5 = FUN_15d8_02c6(iVar7,lVar9,local_10,uStack_e);
      } while (0 < iVar5);
      local_18 = (int)uVar2;
      uStack_16 = (undefined2)((ulong)uVar2 >> 0x10);
      puVar6 = (undefined1 *)(local_18 + 6);
      iVar7 = -0x8000;
      do {
        *puVar6 = *(undefined1 *)(local_10 + 1);
        local_10 = local_10 + 2;
        puVar6 = puVar6 + 1;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
      *(undefined1 *)(local_18 + 6) = *(undefined1 *)(iVar4 + 6);
      *(undefined1 *)(local_18 + -0x7ffb) = 0;
      uVar8 = 1;
    }
  }
  if (lVar9 != 0) {
    FUN_1138_005a(lVar9);
  }
  if (local_20 != (undefined4 *)0x0) {
    FUN_1130_0c7c(local_20);
  }
  return uVar8;
}


