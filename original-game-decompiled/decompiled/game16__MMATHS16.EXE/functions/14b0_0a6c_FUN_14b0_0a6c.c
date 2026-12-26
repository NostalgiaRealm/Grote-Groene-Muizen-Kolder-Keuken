
/* ==== FUN_14b0_0a6c @ 14b0:0a6c ==== 
 * signature: undefined __stdcall16far FUN_14b0_0a6c(void)
 * body: 14b0:0a6c-14b0:0ad8
 */

void __stdcall16far FUN_14b0_0a6c(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  
  puVar2 = (undefined4 *)*(long *)((int)DAT_1610_29f0 + 0x30);
  if (((puVar2 != (undefined4 *)0x0) && (0 < param_1)) && (param_1 < 9)) {
    iVar4 = param_1 * 0x10;
    uVar3 = *puVar2;
    if (*(long *)(iVar4 + (int)uVar3 + -0x10) == 0) {
      FUN_14b0_05ac(param_1);
    }
    uVar3 = *(undefined4 *)*(undefined4 *)((int)DAT_1610_29f0 + 0x30);
    uVar6 = (undefined2)((ulong)uVar3 >> 0x10);
    iVar5 = (int)uVar3;
    iVar1 = *(int *)(iVar5 + iVar4 + -0x10);
    iVar4 = *(int *)(iVar5 + iVar4 + -0xe);
    if (iVar4 != 0 || iVar1 != 0) {
      FUN_10f0_17d6(iVar1,iVar4);
    }
  }
  return;
}


