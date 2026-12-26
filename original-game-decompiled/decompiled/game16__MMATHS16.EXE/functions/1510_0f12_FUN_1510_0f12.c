
/* ==== FUN_1510_0f12 @ 1510:0f12 ==== 
 * signature: undefined __stdcall16far FUN_1510_0f12(void)
 * body: 1510:0f12-1510:0f44
 */

void __stdcall16far FUN_1510_0f12(undefined2 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  
  uVar2 = (undefined2)((ulong)*param_2 >> 0x10);
  iVar1 = (int)*param_2;
  uVar4 = *(undefined2 *)(iVar1 + 8);
  uVar2 = *(undefined2 *)(iVar1 + 10);
  uVar3 = FUN_1510_0abe(param_1,uVar4,uVar2);
  FUN_1510_0bb2(uVar3,param_1,uVar4,uVar2,param_2);
  return;
}


