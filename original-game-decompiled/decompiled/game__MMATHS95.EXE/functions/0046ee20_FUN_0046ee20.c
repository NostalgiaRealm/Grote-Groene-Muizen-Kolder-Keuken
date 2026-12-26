
/* ==== FUN_0046ee20 @ 0046ee20 ==== 
 * signature: int __stdcall FUN_0046ee20(undefined4 * param_1)
 * body: 0046ee20-0046ee5c
 */

int FUN_0046ee20(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_005104b0;
  for (iVar1 = 0x45; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_1;
    param_1 = param_1 + 1;
    puVar2 = puVar2 + 1;
  }
  *(undefined2 *)puVar2 = *(undefined2 *)param_1;
  DAT_0051049c = 0xffffffff;
  DAT_005104a0 = FUN_00466f40(&DAT_005104b0);
  return (DAT_005104a0 == (uint *)0x0) - 1;
}


