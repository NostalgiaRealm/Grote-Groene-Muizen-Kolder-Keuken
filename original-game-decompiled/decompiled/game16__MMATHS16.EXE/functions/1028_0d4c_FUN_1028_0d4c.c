
/* ==== FUN_1028_0d4c @ 1028:0d4c ==== 
 * signature: undefined __stdcall16far FUN_1028_0d4c(void)
 * body: 1028:0d4c-1028:0db5
 */

void __stdcall16far FUN_1028_0d4c(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar2;
  undefined2 uVar3;
  
  iVar1 = *(int *)((int)*param_1 + 10);
  uVar2 = (undefined2)param_2;
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  if (iVar1 == *(int *)&DAT_1610_080c) {
    FUN_1028_0e18((int)*param_1 + 2,(int)((ulong)*param_1 >> 0x10),uVar2,uVar3);
    return;
  }
  if (iVar1 == *(int *)&DAT_1610_080e) {
    FUN_15b0_09ff((undefined4 *)param_1,(int)((ulong)param_1 >> 0x10),uVar2,uVar3);
    return;
  }
  PTINREGION(unaff_CS,uVar2,uVar3);
  return;
}


