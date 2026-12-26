
/* ==== FUN_00418bf0 @ 00418bf0 ==== 
 * signature: undefined __stdcall FUN_00418bf0(int * param_1, undefined4 * param_2)
 * body: 00418bf0-00418c25
 */

void FUN_00418bf0(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(**(int **)(**(int **)(*param_1 + 0x10) + 4) + 2);
  for (iVar1 = 5; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_2;
    param_2 = param_2 + 1;
    puVar2 = puVar2 + 1;
  }
  *(undefined2 *)**(undefined4 **)(**(int **)(*param_1 + 0x10) + 4) = 1;
  return;
}


