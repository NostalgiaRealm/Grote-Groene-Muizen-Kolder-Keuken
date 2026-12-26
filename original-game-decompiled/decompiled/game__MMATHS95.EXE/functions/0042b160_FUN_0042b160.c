
/* ==== FUN_0042b160 @ 0042b160 ==== 
 * signature: undefined __stdcall FUN_0042b160(undefined1 * param_1, undefined2 * param_2)
 * body: 0042b160-0042b18f
 */

void FUN_0042b160(undefined1 *param_1,undefined2 *param_2)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  int iVar3;
  
  iVar3 = 4;
  do {
    puVar2 = param_1 + 1;
    uVar1 = *param_1;
    param_1 = param_1 + 2;
    iVar3 = iVar3 + -1;
    *param_2 = CONCAT11(uVar1,*puVar2);
    param_2 = param_2 + 1;
  } while (iVar3 != 0);
  return;
}


