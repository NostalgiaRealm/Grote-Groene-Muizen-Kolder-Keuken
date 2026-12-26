
/* ==== FUN_10f0_0886 @ 10f0:0886 ==== 
 * signature: undefined __stdcall16far FUN_10f0_0886(void)
 * body: 10f0:0886-10f0:08be;10f0:08c0-10f0:09ba
 */

void __stdcall16far FUN_10f0_0886(int param_1,undefined2 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  uVar1 = DAT_1610_07f2;
  DAT_1610_07f2._0_2_ = param_1;
  DAT_1610_07f2._2_2_ = param_2;
  if (*(long *)(param_1 + 2) == 0) {
    uVar4 = 0;
    uVar3 = 0;
  }
  else {
    uVar4 = (undefined2)((ulong)*(undefined4 *)(param_1 + 2) >> 0x10);
    iVar2 = (int)*(undefined4 *)(param_1 + 2);
    uVar3 = *(undefined2 *)(iVar2 + 0x12);
    uVar4 = *(undefined2 *)(iVar2 + 0x10);
  }
  if ((DAT_1610_05b0 == 0) || (*(int *)(param_1 + 8) != DAT_1610_05b0)) {
    *(undefined2 *)(param_1 + 0x12) = uVar3;
    *(undefined2 *)((int)DAT_1610_07f2 + 0x14) = uVar4;
    *(undefined2 *)((int)DAT_1610_07f2 + 0xe) = 1;
    *(undefined2 *)((int)DAT_1610_07f2 + 0x10) = 1;
    *(undefined2 *)((int)DAT_1610_07f2 + 0x16) = 0;
    *(undefined2 *)((int)DAT_1610_07f2 + 0x18) = 0;
    *(undefined2 *)((int)DAT_1610_07f2 + 0x1a) = 0;
    *(undefined2 *)((int)DAT_1610_07f2 + 0x1c) = 0;
    *(undefined2 *)((int)DAT_1610_07f2 + 0x22) = 0;
    *(undefined2 *)((int)DAT_1610_07f2 + 0x24) = 0;
    *(undefined2 *)((int)DAT_1610_07f2 + 0x1e) = 1;
    *(undefined2 *)((int)DAT_1610_07f2 + 0x20) = 1;
    *(undefined2 *)((int)DAT_1610_07f2 + 0x26) = 0;
    *(undefined2 *)((int)DAT_1610_07f2 + 0x28) = 0;
    *(undefined2 *)((int)DAT_1610_07f2 + 0x2a) = 0;
    *(undefined2 *)((int)DAT_1610_07f2 + 0x2c) = 0;
    *(undefined2 *)((int)DAT_1610_07f2 + 0xc) = 0;
    if ((*(int *)((int)DAT_1610_07f2 + 0x12) == 0) && (*(int *)((int)DAT_1610_07f2 + 0x14) == 0)) {
      *(undefined2 *)((int)DAT_1610_07f2 + 10) = 0;
    }
    else {
      *(undefined2 *)((int)DAT_1610_07f2 + 10) = 1;
    }
    FUN_1230_078c();
  }
  else {
    FUN_1360_0b0c();
  }
  DAT_1610_07f2 = uVar1;
  return;
}


