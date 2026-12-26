
/* ==== FUN_11b0_0554 @ 11b0:0554 ==== 
 * signature: undefined __stdcall16far FUN_11b0_0554(void)
 * body: 11b0:0554-11b0:0755
 */

/* WARNING: Removing unreachable block (ram,0x11b0060c) */

void __stdcall16far FUN_11b0_0554(undefined2 param_1,undefined2 param_2,char param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  long lVar5;
  long lVar6;
  undefined4 uVar7;
  undefined1 local_10c [262];
  undefined1 local_6 [2];
  undefined2 local_4;
  
  FUN_1068_0546();
  FUN_1068_0546();
  FUN_11a8_117a(local_10c,unaff_SS,param_1,param_2);
  FUN_1180_013e(*(undefined4 *)((int)(undefined4 *)DAT_1610_29f0 + 0x5e));
  *(undefined4 *)((int)(undefined4 *)DAT_1610_29f0 + 0x5e) = 0;
  lVar5 = FUN_1178_1242(1,((undefined4 *)DAT_1610_29f0)[2],0x56574649,DAT_1610_2ad0);
  local_4 = (undefined2)((ulong)lVar5 >> 0x10);
  if ((lVar5 == 0) || (lVar6 = FUN_1068_0574(lVar5), lVar6 < 1)) {
    FUN_1488_048e();
  }
  else {
    uVar4 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
    puVar1 = (undefined4 *)DAT_1610_29f0;
    *(undefined2 *)((int)puVar1 + 0x5e) = (int)lVar5;
    *(undefined2 *)(puVar1 + 0x18) = local_4;
    uVar7 = FUN_11a8_00a8();
    iVar3 = ((int *)DAT_1610_0cc8)[1];
    iVar2 = *(int *)((int)*(undefined4 *)*DAT_1610_29f0 + 0x20) * 0x166 + *DAT_1610_0cc8;
    *(undefined2 *)(iVar2 + -0x22) = (int)uVar7;
    *(undefined2 *)(iVar2 + -0x20) = (int)((ulong)uVar7 >> 0x10);
    uVar7 = FUN_11a8_0ee4(local_10c,unaff_SS);
    iVar2 = *(int *)((int)*(undefined4 *)*DAT_1610_29f0 + 0x20) * 0x166;
    uVar4 = (undefined2)((ulong)*(undefined4 *)DAT_1610_0cc8 >> 0x10);
    iVar3 = (int)*(undefined4 *)DAT_1610_0cc8;
    *(undefined2 *)(iVar3 + iVar2 + -0x1e) = (int)uVar7;
    *(undefined2 *)(iVar3 + iVar2 + -0x1c) = (int)((ulong)uVar7 >> 0x10);
    uVar4 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
    if (param_3 == '\0') {
      uVar7 = *(undefined4 *)*(undefined4 *)((int)(undefined4 *)DAT_1610_29f0 + 0x5e);
      *(undefined4 *)((int)uVar7 + 4) = 0;
    }
    else {
      uVar7 = *(undefined4 *)((int)(undefined4 *)DAT_1610_29f0 + 0x5e);
      puVar1 = (undefined4 *)FUN_1010_0024(local_6,0);
      FUN_11a8_065a(*puVar1,uVar7);
    }
  }
  if (*(long *)((int)*(undefined4 *)DAT_1610_0cc8 +
                *(int *)((int)*(undefined4 *)*DAT_1610_29f0 + 0x20) * 0x166 + -0x22) == 0) {
    FUN_11a8_117a(local_10c,unaff_SS,param_1,param_2);
    uVar7 = FUN_11a8_0ee4(local_10c,unaff_SS);
    iVar2 = *(int *)((int)*(undefined4 *)*DAT_1610_29f0 + 0x20) * 0x166;
    uVar4 = (undefined2)((ulong)*(undefined4 *)DAT_1610_0cc8 >> 0x10);
    iVar3 = (int)*(undefined4 *)DAT_1610_0cc8;
    *(undefined2 *)(iVar3 + iVar2 + -0x22) = (int)uVar7;
    *(undefined2 *)(iVar3 + iVar2 + -0x20) = (int)((ulong)uVar7 >> 0x10);
    uVar7 = FUN_11a8_0ee4(local_10c,unaff_SS);
    iVar2 = *(int *)((int)*(undefined4 *)*DAT_1610_29f0 + 0x20) * 0x166;
    uVar4 = (undefined2)((ulong)*(undefined4 *)DAT_1610_0cc8 >> 0x10);
    iVar3 = (int)*(undefined4 *)DAT_1610_0cc8;
    *(undefined2 *)(iVar3 + iVar2 + -0x1e) = (int)uVar7;
    *(undefined2 *)(iVar3 + iVar2 + -0x1c) = (int)((ulong)uVar7 >> 0x10);
  }
  FUN_11b0_0000();
  return;
}


