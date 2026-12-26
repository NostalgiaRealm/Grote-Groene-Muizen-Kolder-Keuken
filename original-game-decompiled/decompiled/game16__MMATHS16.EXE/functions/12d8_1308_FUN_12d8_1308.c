
/* ==== FUN_12d8_1308 @ 12d8:1308 ==== 
 * signature: undefined __stdcall16far FUN_12d8_1308(void)
 * body: 12d8:1308-12d8:1328;12d8:132a-12d8:13aa;12d8:13ac-12d8:148d
 */

void __stdcall16far FUN_12d8_1308(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 uVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined4 uVar8;
  long lVar9;
  undefined4 local_6;
  
  iVar3 = (int)param_1;
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(char *)0x913c == '\0') {
    *(undefined4 *)(iVar3 + 4) = 0;
    return;
  }
  uVar8 = FUN_1068_082c();
  uVar4 = (undefined2)((ulong)uVar8 >> 0x10);
  *(undefined2 *)(iVar3 + 4) = (int)uVar8;
  *(undefined2 *)(iVar3 + 6) = uVar4;
  puVar2 = (undefined4 *)*(undefined2 *)(iVar3 + 4);
  uVar8 = FUN_1270_0000(&local_6,unaff_SS,0x71642020);
  uVar7 = (undefined2)((ulong)uVar8 >> 0x10);
  if (((int)uVar8 == 0) && (0x1ff < (int)local_6)) {
    *(undefined1 *)((int)*puVar2 + 0x19) = 1;
  }
  else {
    *(undefined1 *)((int)*puVar2 + 0x19) = 0;
  }
  puVar1 = (undefined4 *)FUN_1018_046e();
  local_6 = (undefined4 *)CONCAT22(uVar7,puVar1);
  if (*(int *)((int)*puVar1 + 4) == 0) {
    uVar8 = *(undefined4 *)*(undefined4 *)((int)*local_6 + 0x16);
    lVar9 = FUN_1018_045e(*(undefined4 *)((int)uVar8 + 0x2a));
  }
  else {
    lVar9 = (long)DAT_1610_0cb4;
  }
  FUN_1010_0446(0,puVar2,uVar4);
  uVar8 = FUN_1078_14be(lVar9);
  uVar7 = (undefined2)((ulong)*puVar2 >> 0x10);
  iVar5 = (int)*puVar2;
  *(undefined2 *)(iVar5 + 10) = (int)uVar8;
  *(undefined2 *)(iVar5 + 0xc) = (int)((ulong)uVar8 >> 0x10);
  uVar8 = FUN_1078_14be(lVar9);
  uVar7 = (undefined2)((ulong)*puVar2 >> 0x10);
  iVar5 = (int)*puVar2;
  *(undefined2 *)(iVar5 + 0xe) = (int)uVar8;
  *(undefined2 *)(iVar5 + 0x10) = (int)((ulong)uVar8 >> 0x10);
  uVar8 = FUN_1078_14be(lVar9);
  uVar7 = (undefined2)((ulong)*puVar2 >> 0x10);
  iVar5 = (int)*puVar2;
  *(undefined2 *)(iVar5 + 0x12) = (int)uVar8;
  *(undefined2 *)(iVar5 + 0x14) = (int)((ulong)uVar8 >> 0x10);
  FUN_1010_0474(0,puVar2,uVar4);
  puVar2 = (undefined4 *)FUN_1198_0eb6();
  *(undefined4 *)(iVar3 + 8) = *puVar2;
  iVar3 = FUN_1288_0b28(1,0x4a40,0x1608,0xcb7,0x1610);
  if (iVar3 == 0) {
    DAT_1610_0cac = 0;
  }
  uVar8 = *(undefined4 *)*(undefined4 *)((int)*DAT_1610_2a18 + 0x16);
  if (*(int *)((int)uVar8 + 0x20) == 8) {
    iVar3 = FUN_1288_0b28(1,0x4a4a,0x1608,0xcbf,0x1610);
    if (iVar3 != 0) {
      DAT_1610_0cae = 1;
      goto LAB_12d8_147c;
    }
  }
  DAT_1610_0cae = 0;
LAB_12d8_147c:
  FUN_1028_00c4(lVar9,param_1);
  return;
}


