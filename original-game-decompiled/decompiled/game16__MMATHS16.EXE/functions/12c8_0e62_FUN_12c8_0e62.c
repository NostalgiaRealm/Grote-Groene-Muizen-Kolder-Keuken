
/* ==== FUN_12c8_0e62 @ 12c8:0e62 ==== 
 * signature: undefined __stdcall16far FUN_12c8_0e62(void)
 * body: 12c8:0e62-12c8:0e88
 */

void __stdcall16far FUN_12c8_0e62(undefined4 *param_1,undefined2 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)((int)param_3 + 0x788);
  for (iVar3 = 0x47; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = puVar4;
    puVar4 = puVar4 + 1;
    puVar1 = param_1;
    param_1 = param_1 + 1;
    *puVar2 = *puVar1;
  }
  return;
}


