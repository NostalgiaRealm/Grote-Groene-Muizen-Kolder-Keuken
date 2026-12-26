
/* ==== FUN_00459db0 @ 00459db0 ==== 
 * signature: undefined __stdcall FUN_00459db0(undefined1 * param_1)
 * body: 00459db0-00459dcf
 */

void FUN_00459db0(undefined1 *param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  
  iVar2 = 4;
  puVar3 = param_1 + 7;
  do {
    uVar1 = *param_1;
    *param_1 = *puVar3;
    param_1 = param_1 + 1;
    *puVar3 = uVar1;
    puVar3 = puVar3 + -1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


