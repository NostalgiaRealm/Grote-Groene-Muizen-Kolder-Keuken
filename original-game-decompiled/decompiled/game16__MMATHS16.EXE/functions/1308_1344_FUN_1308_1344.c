
/* ==== FUN_1308_1344 @ 1308:1344 ==== 
 * signature: undefined __stdcall16far FUN_1308_1344(void)
 * body: 1308:1344-1308:13e6;1308:13e8-1308:1485
 */

void __stdcall16far FUN_1308_1344(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  
  if (param_1 == 0) {
    if ((*(int *)((int)DAT_1610_2944 + 0x34) != *(int *)0x90a0) ||
       (*(int *)((int)DAT_1610_2944 + 0x36) != *(int *)0x90a2)) {
      FUN_1308_0da0(4,7);
      FUN_1308_0ef2((int)DAT_1610_2944 + 0x34,(int)((ulong)DAT_1610_2944 >> 0x10),4);
      FUN_1308_0e36();
      *(undefined4 *)0x90a0 = *(undefined4 *)((int)DAT_1610_2944 + 0x34);
    }
  }
  else if (param_1 != 1) {
    if (param_1 == 2) {
      puVar1 = (undefined4 *)((int)DAT_1610_2944 + 0x20);
      uVar6 = (undefined2)*puVar1;
      uVar7 = (undefined2)((ulong)*puVar1 >> 0x10);
      uVar5 = 0x9078;
      uVar4 = *(undefined4 *)0x9090;
      uVar3 = 0x20012;
    }
    else {
      if (param_1 != 4) {
        return;
      }
      puVar1 = (undefined4 *)((int)DAT_1610_2944 + 0x28);
      uVar6 = (undefined2)*(undefined4 *)((int)DAT_1610_2944 + 0x3e);
      uVar7 = (undefined2)((ulong)*(undefined4 *)((int)DAT_1610_2944 + 0x3e) >> 0x10);
      uVar5 = 37000;
      uVar4 = *(undefined4 *)0x9098;
      uVar3 = 0xa0014;
    }
    goto code_r0x1308147e;
  }
  iVar2 = (int)DAT_1610_2944;
  if (*(int *)(iVar2 + 0x38) != *(int *)0x90a4) {
    FUN_1308_0da0(2,8);
    FUN_1308_0ef2((int)DAT_1610_2944 + 0x38,(int)((ulong)DAT_1610_2944 >> 0x10),2);
    FUN_1308_0e36();
    iVar2 = (int)DAT_1610_2944;
    *(undefined2 *)0x90a4 = *(undefined2 *)(iVar2 + 0x38);
  }
  puVar1 = (undefined4 *)(iVar2 + 0x3a);
  uVar6 = (undefined2)*puVar1;
  uVar7 = (undefined2)((ulong)*puVar1 >> 0x10);
  uVar5 = 0x9080;
  uVar4 = *(undefined4 *)0x9094;
  uVar3 = 0x90013;
code_r0x1308147e:
  FUN_1308_1486(uVar3,uVar4,uVar5,0x1608,uVar6,uVar7,puVar1,DAT_1610_2944._2_2_);
  return;
}


