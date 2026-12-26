
/* ==== FUN_1440_1e72 @ 1440:1e72 ==== 
 * signature: undefined __stdcall16far FUN_1440_1e72(void)
 * body: 1440:1e72-1440:1ea5
 */

void __stdcall16far FUN_1440_1e72(int param_1,undefined4 *param_2,undefined2 param_3)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)*param_2 >> 0x10);
  iVar2 = (int)*param_2;
  iVar1 = *(int *)(iVar2 + 0x3a);
  iVar2 = *(int *)(iVar2 + 0x3c);
  if (iVar2 != 0 || iVar1 != 0) {
    FUN_1008_6a8c(iVar1,iVar2,0xe,(long)param_1);
  }
  return;
}


