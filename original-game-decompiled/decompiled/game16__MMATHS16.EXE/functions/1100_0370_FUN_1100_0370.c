
/* ==== FUN_1100_0370 @ 1100:0370 ==== 
 * signature: undefined __stdcall16far FUN_1100_0370(void)
 * body: 1100:0370-1100:03c2
 */

void __stdcall16far
FUN_1100_0370(undefined2 param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)0x9598;
  for (iVar3 = 0x45; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = puVar4;
    puVar4 = puVar4 + 1;
    puVar1 = param_3;
    param_3 = param_3 + 1;
    *puVar2 = *puVar1;
  }
  *(undefined2 *)puVar4 = *(undefined2 *)param_3;
  DAT_1610_2bf0 = 0xffffffff;
  DAT_1610_2b74 = FUN_12d8_018c(0x9598,0x1608);
  return;
}


