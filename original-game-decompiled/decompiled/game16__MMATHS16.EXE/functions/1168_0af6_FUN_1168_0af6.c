
/* ==== FUN_1168_0af6 @ 1168:0af6 ==== 
 * signature: undefined __stdcall16far FUN_1168_0af6(void)
 * body: 1168:0af6-1168:0b8e
 */

void __stdcall16far FUN_1168_0af6(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  
  if (((0 < param_1) && (param_1 < 9)) &&
     (puVar1 = (undefined4 *)*(long *)((int)DAT_1610_29f0 + 0x30), puVar1 != (undefined4 *)0x0)) {
    uVar2 = *puVar1;
    puVar1 = (undefined4 *)*(long *)(param_1 * 0x10 + (int)uVar2 + -0x10);
    if (puVar1 != (undefined4 *)0x0) {
      uVar2 = *(undefined4 *)*(undefined4 *)((int)*puVar1 + 2);
      if (*(int *)((int)uVar2 + 0x20) < 9) {
        uVar5 = FUN_1078_14be(0);
        uVar2 = *(undefined4 *)*(undefined4 *)((int)*puVar1 + 2);
        uVar4 = (undefined2)((ulong)uVar2 >> 0x10);
        iVar3 = (int)uVar2;
        *(undefined2 *)(iVar3 + 0x2a) = (int)uVar5;
        *(undefined2 *)(iVar3 + 0x2c) = (int)((ulong)uVar5 >> 0x10);
      }
      FUN_10e0_08d6(puVar1);
    }
    uVar2 = *(undefined4 *)*(undefined4 *)((int)DAT_1610_29f0 + 0x30);
    *(undefined4 *)(param_1 * 0x10 + (int)uVar2 + -0x10) = 0;
  }
  return;
}


