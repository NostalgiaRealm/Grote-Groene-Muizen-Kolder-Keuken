
/* ==== FUN_1080_09a6 @ 1080:09a6 ==== 
 * signature: undefined __stdcall16far FUN_1080_09a6(void)
 * body: 1080:09a6-1080:09e2
 */

undefined4 __stdcall16far FUN_1080_09a6(undefined2 param_1,undefined4 *param_2,undefined2 param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined2 unaff_SS;
  undefined4 local_20 [2];
  undefined2 local_18;
  undefined2 local_6;
  undefined2 local_4;
  
  puVar4 = local_20;
  for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = puVar4;
    puVar4 = puVar4 + 1;
    puVar1 = param_2;
    param_2 = param_2 + 1;
    *puVar2 = *puVar1;
  }
  *(undefined2 *)puVar4 = *(undefined2 *)param_2;
  local_18 = param_1;
  FUN_1040_0998(local_20,unaff_SS);
  return CONCAT22(local_4,local_6);
}


