
/* ==== FUN_1270_0bc4 @ 1270:0bc4 ==== 
 * signature: undefined __cdecl16far FUN_1270_0bc4(void)
 * body: 1270:0bc4-1270:0c06;1270:0c08-1270:0cb2;1270:0cb4-1270:0d7f
 */

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void __cdecl16far FUN_1270_0bc4(void)

{
  byte *pbVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined2 uVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  
  uVar5 = DAT_1610_07a2;
  DAT_1610_07a2 = 0;
  iVar6 = FUN_1060_0db4(DAT_1610_2d36,DAT_1610_07f6);
  *(int *)0x9024 = iVar6;
  if (iVar6 != 0) {
    uVar7 = (undefined2)((ulong)DAT_1610_07f2 >> 0x10);
    if (*(int *)((int)DAT_1610_07f2 + 0x44) == iVar6) {
      DAT_1610_2676 = 1;
      *(undefined2 *)((int)DAT_1610_07f2 + 0x44) = 0;
      goto LAB_1270_0c0e;
    }
  }
  DAT_1610_2676 = 0;
LAB_1270_0c0e:
  SETRECT(0x1060,0,0,0,0,0x9046);
  uVar7 = DAT_1610_1e54;
  piVar4 = (int *)*(undefined4 *)((int)DAT_1610_2944 + 0x1c);
  iVar6 = *piVar4;
  iVar3 = ((int *)piVar4)[1];
  *(undefined4 *)0x904e = *(undefined4 *)(iVar6 + 2);
  *(undefined4 *)0x9052 = *(undefined4 *)(iVar6 + 6);
  *(undefined4 *)0x9056 = 0;
  *(undefined4 *)0x905a = 0;
  uVar7 = DAT_1610_1e54;
  DAT_1610_019c = 0;
  DAT_1610_01a4 = 0;
  DAT_1610_01a0 = 0;
  uVar8 = (undefined2)((ulong)DAT_1610_2944 >> 0x10);
  iVar6 = (int)DAT_1610_2944;
  if (*(int *)(iVar6 + 6) < 0) {
    *(undefined4 *)0x9026 = *(undefined4 *)(iVar6 + 0x20);
    *(undefined4 *)0x902a = *(undefined4 *)(iVar6 + 0x3a);
    uVar7 = DAT_1610_1e54;
    *(undefined4 *)0x902e = *(undefined4 *)(iVar6 + 0x3e);
    uVar8 = DAT_1610_2950._2_2_;
    puVar2 = (undefined4 *)DAT_1610_2950 + 1;
    *(undefined4 *)0x9032 = *(undefined4 *)DAT_1610_2950;
    *(undefined4 *)0x9036 = *puVar2;
  }
  else {
    *(undefined2 *)0x9028 = 0;
    *(undefined2 *)0x9026 = 0;
    *(undefined2 *)0x902c = 0;
    *(undefined2 *)0x902a = 0;
    *(undefined2 *)0x9030 = 0;
    *(undefined2 *)0x902e = 0;
  }
  DAT_1610_2688 = 0xffff;
  DAT_1610_267c = 0;
  DAT_1610_2678._0_2_ = 0;
  DAT_1610_2678._2_2_ = 0;
  uVar7 = (undefined2)((ulong)DAT_1610_2944 >> 0x10);
  iVar6 = (int)DAT_1610_2944;
  DAT_1610_2684 = *(undefined4 *)(iVar6 + 0x30);
  *(undefined2 *)(iVar6 + 0x30) = 0;
  *(undefined2 *)(iVar6 + 0x32) = 0;
  *(undefined4 *)((int)DAT_1610_07f2 + 0x2e) = *(undefined4 *)((int)DAT_1610_2944 + 0x30);
  uVar7 = (undefined2)((ulong)DAT_1610_07f2 >> 0x10);
  iVar6 = (int)DAT_1610_07f2;
  if (*(int *)(iVar6 + 10) != 0) {
    FUN_1360_058a(iVar6 + 0x2e,uVar7,iVar6 + 0x30,uVar7);
  }
  uVar7 = (undefined2)((ulong)DAT_1610_2944 >> 0x10);
  DAT_1610_2680 = *(undefined2 *)((int)DAT_1610_2944 + 0x12);
  DAT_1610_2682 = *(undefined2 *)((int)DAT_1610_2944 + 0x10);
  pbVar1 = (byte *)((int)DAT_1610_07f2 + 0x40);
  *pbVar1 = *pbVar1 | 1;
  *(undefined2 *)((int)DAT_1610_07f2 + 0x10a) = 0;
  *(undefined4 *)((int)DAT_1610_07f2 + 0x10c) = DAT_1610_07d4;
  FUN_10b0_1af8(1,1);
  FUN_1040_0e76(8);
  DAT_1610_07a2 = uVar5;
  FUN_1248_0d98(0,0,0,0);
  return;
}


