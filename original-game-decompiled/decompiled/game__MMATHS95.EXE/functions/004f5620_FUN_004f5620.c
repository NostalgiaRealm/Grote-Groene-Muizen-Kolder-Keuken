
/* ==== FUN_004f5620 @ 004f5620 ==== 
 * signature: int __stdcall FUN_004f5620(undefined4 * param_1)
 * body: 004f5620-004f5661
 */

int FUN_004f5620(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = param_1[1] + -1;
  param_1[1] = iVar3;
  if (iVar3 == 0) {
    puVar2 = (undefined4 *)param_1[2];
    while (puVar2 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)*puVar2;
      FUN_004f6660(puVar2);
      puVar2 = puVar1;
    }
    FUN_004f6ab0(param_1);
    FUN_004f6660(param_1);
  }
  return iVar3;
}


