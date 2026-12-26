
/* ==== FUN_1280_0478 @ 1280:0478 ==== 
 * signature: undefined __stdcall16far FUN_1280_0478(void)
 * body: 1280:0478-1280:05b1
 */

void __stdcall16far FUN_1280_0478(undefined4 *param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined4 local_6;
  
  puVar3 = DAT_1610_2a20;
  uVar6 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar5 = (int)*param_1;
  uVar2 = *(undefined4 *)(iVar5 + 0x18);
  iVar5 = *(int *)(iVar5 + 0x1a);
  iVar4 = (int)uVar2;
  if ((iVar4 != -1) || (iVar5 != -1)) {
    if (iVar5 != 0 || iVar4 != 0) {
      FUN_1010_0446(0,uVar2);
      local_6 = FUN_1170_004e(*(undefined4 *)*(undefined4 *)((int)*param_1 + 0x18));
      uVar6 = (undefined2)((ulong)*param_1 >> 0x10);
      iVar5 = (int)*param_1;
      puVar1 = (undefined4 *)*(int *)(iVar5 + 0x1c);
      iVar5 = *(int *)(iVar5 + 0x1e);
      if (iVar5 != 0 || puVar1 != (undefined4 *)0x0) {
        DAT_1610_2a20 = (undefined4 *)CONCAT22(iVar5,puVar1);
        FUN_1010_0446(0,puVar1,iVar5);
        DAT_1610_29f8 = *DAT_1610_2a20;
      }
      FUN_1168_0948();
      FUN_1258_0472(DAT_1610_29f0);
      if (*(long *)((int)*param_1 + 0x1c) != 0) {
        FUN_1010_0474(0,DAT_1610_2a20);
        DAT_1610_29f8 = *puVar3;
        DAT_1610_2a20 = puVar3;
      }
      FUN_1170_004e(local_6);
      FUN_1010_0474(0,*(undefined4 *)((int)*param_1 + 0x18));
      FUN_1058_0a5e(*(undefined4 *)((int)*param_1 + 0x18));
      *(undefined4 *)((int)*param_1 + 0x18) = 0;
    }
    FUN_11a8_1032(*(undefined4 *)((int)*param_1 + 0x1c));
    *(undefined4 *)((int)*param_1 + 0x1c) = 0;
  }
  return;
}


