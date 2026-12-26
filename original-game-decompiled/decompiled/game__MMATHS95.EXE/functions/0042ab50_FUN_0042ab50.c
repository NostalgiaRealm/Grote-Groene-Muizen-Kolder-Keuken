
/* ==== FUN_0042ab50 @ 0042ab50 ==== 
 * signature: undefined __stdcall FUN_0042ab50(short param_1)
 * body: 0042ab50-0042ac91
 */

void FUN_0042ab50(short param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 uVar5;
  short sStack_2;
  
  iVar1 = param_1 * 0x166;
  iVar2 = *DAT_0051a670 + -0x152 + iVar1;
  if (iVar2 != 0) {
    if (*(char *)(iVar2 + 0x164) != '\0') {
      FUN_0042a9d0((undefined4 *)(iVar2 + 0xc));
    }
    iVar4 = *(int *)*DAT_005125f0;
    if (0 < *(short *)(iVar4 + 8)) {
      uVar3 = *(undefined2 *)(iVar4 + 0x20);
      *(short *)(iVar4 + 0x20) = param_1;
      FUN_0041f0a0((int *)(*DAT_0051a670 + iVar1 + -0x152));
      uVar5 = FUN_0042a500(1);
      sStack_2 = (short)((uint)uVar5 >> 0x10);
      while (sStack_2 != 0) {
        FUN_00426ad0(uVar5,0xc);
        uVar5 = FUN_004292f0(uVar5);
        sStack_2 = (short)((uint)uVar5 >> 0x10);
      }
      FUN_0041f0e0(*DAT_0051a670 + iVar1 + -0x152);
      *(undefined2 *)(*(int *)*DAT_005125f0 + 0x20) = uVar3;
    }
    FUN_0042c810((int *)(iVar2 + 0x138));
    FUN_00410cf0((undefined4 *)(iVar2 + 4));
    FUN_00410cf0((undefined4 *)(iVar2 + 8));
    FUN_00410cf0((undefined4 *)(iVar2 + 0x130));
    FUN_00410cf0((undefined4 *)(iVar2 + 0x134));
    FUN_00410cf0((undefined4 *)(iVar2 + 0x150));
    if (*(uint **)(iVar2 + 0x15c) != (uint *)0x0) {
      FUN_00435550(*(uint **)(iVar2 + 0x15c));
      *(undefined4 *)(iVar2 + 0x15c) = 0;
    }
  }
  return;
}


