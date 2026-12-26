
/* ==== FUN_1108_0062 @ 1108:0062 ==== 
 * signature: undefined __stdcall16far FUN_1108_0062(void)
 * body: 1108:0062-1108:00a5
 */

void __stdcall16far FUN_1108_0062(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_1150_06b0(param_2);
  iVar3 = iVar2 * 4 + *DAT_1610_2b18;
  iVar1 = ((int *)DAT_1610_2b18)[1];
  *(undefined2 *)(iVar3 + -4) = param_1;
  *(undefined1 *)(iVar3 + -2) = 0;
  FUN_1108_01f2(param_1,iVar2);
  return;
}


