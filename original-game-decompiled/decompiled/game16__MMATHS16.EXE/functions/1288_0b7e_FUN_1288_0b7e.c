
/* ==== FUN_1288_0b7e @ 1288:0b7e ==== 
 * signature: undefined __stdcall16far FUN_1288_0b7e(void)
 * body: 1288:0b7e-1288:0bb3
 */

undefined4 * __stdcall16far FUN_1288_0b7e(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined2 unaff_SS;
  undefined4 local_c [2];
  
  FUN_1288_0b52(10,param_2,local_c,unaff_SS);
  puVar4 = local_c;
  puVar5 = param_1;
  for (iVar3 = 2; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = puVar5;
    puVar5 = puVar5 + 1;
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    *puVar2 = *puVar1;
  }
  *(undefined2 *)puVar5 = *(undefined2 *)puVar4;
  return param_1;
}


