
/* ==== FUN_1188_0c66 @ 1188:0c66 ==== 
 * signature: undefined __stdcall16far FUN_1188_0c66(void)
 * body: 1188:0c66-1188:0de1
 */

void __stdcall16far FUN_1188_0c66(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined1 local_10 [4];
  undefined4 local_c;
  undefined2 local_8;
  int local_6;
  int local_4;
  
  local_4 = ((int *)DAT_1610_0cc8)[1];
  iVar5 = param_1 * 0x166;
  iVar3 = *DAT_1610_0cc8 + iVar5;
  if (local_4 != 0 || iVar3 + -0x152 != 0) {
    if (*(char *)(iVar3 + 0x12) != '\0') {
      FUN_1188_0a92(iVar3 + -0x146,local_4);
    }
    uVar7 = (undefined2)((ulong)*(undefined4 *)*DAT_1610_29f0 >> 0x10);
    iVar6 = (int)*(undefined4 *)*DAT_1610_29f0;
    if (0 < *(int *)(iVar6 + 8)) {
      local_8 = *(undefined2 *)(iVar6 + 0x20);
      *(int *)(iVar6 + 0x20) = param_1;
      FUN_10c0_0672(0,CONCAT22((int)((ulong)*(undefined4 *)DAT_1610_0cc8 >> 0x10),
                               (int)*(undefined4 *)DAT_1610_0cc8 + iVar5 + -0x152));
      puVar4 = (undefined4 *)FUN_1188_04ce(local_10,1);
      local_c = *puVar4;
      iVar6 = *(int *)((int)puVar4 + 2);
      iVar2 = iVar3 + -0x152;
      iVar1 = local_6;
      while (local_6 = iVar2, iVar6 != 0) {
        FUN_1170_01d2(0xc,(int)local_c,iVar6);
        puVar4 = (undefined4 *)FUN_1180_0158(local_10,local_c);
        local_c = *puVar4;
        iVar2 = local_6;
        iVar1 = local_6;
        iVar6 = *(int *)((int)puVar4 + 2);
      }
      local_6 = iVar1;
      FUN_10c0_06c4(iVar5 + *DAT_1610_0cc8 + -0x152,((int *)DAT_1610_0cc8)[1]);
      *(undefined2 *)((int)*(undefined4 *)*DAT_1610_29f0 + 0x20) = local_8;
    }
    FUN_1190_0812(iVar3 + -0x1a,local_4);
    FUN_1068_0546(1,iVar3 + -0x14e,local_4);
    FUN_1068_0546(1,iVar3 + -0x14a,local_4);
    FUN_1068_0546(1,iVar3 + -0x22,local_4);
    FUN_1068_0546(1,iVar3 + -0x1e,local_4);
    FUN_1068_0546(1,iVar3 + -2,local_4);
    if (*(long *)(iVar3 + 10) != 0) {
      FUN_11c8_033e(*(undefined4 *)(iVar3 + 10));
      *(undefined4 *)(iVar3 + 10) = 0;
    }
  }
  return;
}


