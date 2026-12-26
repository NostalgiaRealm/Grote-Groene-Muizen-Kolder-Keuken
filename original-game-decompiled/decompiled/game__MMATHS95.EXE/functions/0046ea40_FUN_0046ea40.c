
/* ==== FUN_0046ea40 @ 0046ea40 ==== 
 * signature: undefined __stdcall FUN_0046ea40(undefined4 * param_1)
 * body: 0046ea40-0046ea5f
 */

void FUN_0046ea40(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  
  piVar3 = (int *)FUN_00412cc0(8);
  if (piVar3 != (int *)0x0) {
    puVar1 = (undefined4 *)*piVar3;
    uVar2 = param_1[1];
    *puVar1 = *param_1;
    puVar1[1] = uVar2;
  }
  return;
}


