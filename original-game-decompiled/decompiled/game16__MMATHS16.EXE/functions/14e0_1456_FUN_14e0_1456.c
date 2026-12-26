
/* ==== FUN_14e0_1456 @ 14e0:1456 ==== 
 * signature: undefined __stdcall16far FUN_14e0_1456(void)
 * body: 14e0:1456-14e0:147d
 */

void __stdcall16far FUN_14e0_1456(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  iVar2 = (int)param_2;
  iVar1 = *(int *)(iVar2 + 0x12) - *(int *)(iVar2 + 0xe);
  if (param_1 == 0x16) {
    iVar1 = -iVar1;
  }
  FUN_14e0_1192(iVar1 + *(int *)(iVar2 + 0x22),iVar2,uVar3);
  return;
}


