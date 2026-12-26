
/* ==== FUN_1508_083e @ 1508:083e ==== 
 * signature: undefined __stdcall16far FUN_1508_083e(void)
 * body: 1508:083e-1508:0874
 */

void __stdcall16far FUN_1508_083e(undefined2 param_1,undefined4 *param_2,undefined2 param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  uVar3 = (undefined2)((ulong)*param_2 >> 0x10);
  iVar2 = (int)*param_2;
  uVar4 = *(undefined2 *)(iVar2 + 8);
  uVar3 = *(undefined2 *)(iVar2 + 10);
  uVar1 = FUN_1500_6da0(param_1,uVar4,uVar3);
  FUN_1508_0256(uVar1,param_1,param_2,param_3,uVar4,uVar3);
  return;
}


