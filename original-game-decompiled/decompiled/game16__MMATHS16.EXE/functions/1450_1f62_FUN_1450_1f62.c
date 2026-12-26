
/* ==== FUN_1450_1f62 @ 1450:1f62 ==== 
 * signature: undefined __stdcall16far FUN_1450_1f62(void)
 * body: 1450:1f62-1450:1f87
 */

void __stdcall16far FUN_1450_1f62(undefined4 *param_1,undefined4 *param_2,undefined2 param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)param_1;
  for (iVar3 = 5; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = puVar4;
    puVar4 = puVar4 + 1;
    puVar1 = param_2;
    param_2 = param_2 + 1;
    *puVar2 = *puVar1;
  }
  return;
}


