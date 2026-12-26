
/* ==== FUN_1600_502c @ 1600:502c ==== 
 * signature: undefined __stdcall16far FUN_1600_502c(void)
 * body: 1600:502c-1600:5068;1600:506a-1600:508f
 */

void __stdcall16far FUN_1600_502c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  iVar3 = (int)param_2;
  *(undefined4 *)(iVar3 + 0x3c) = param_1;
  *(undefined1 *)(iVar3 + 0x36) = 1;
  uVar5 = FUN_1420_0bec(*(undefined4 *)(iVar3 + 0x3c));
  *(undefined2 *)(iVar3 + 0x44) = (int)uVar5;
  *(undefined2 *)(iVar3 + 0x46) = (int)((ulong)uVar5 >> 0x10);
  DAT_1610_2e02 = *(int *)((int)*(undefined4 *)*(undefined4 *)(iVar3 + 0x44) + 0x20) != 1;
  iVar1 = *(int *)(iVar3 + 0x16);
  uVar2 = *(undefined2 *)(iVar3 + 0x18);
  *(undefined4 *)(iVar3 + 2) = *(undefined4 *)(iVar1 + 0x10);
  *(undefined4 *)(iVar3 + 6) = *(undefined4 *)(iVar1 + 0x14);
  return;
}


