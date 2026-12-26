
/* ==== FUN_00458f90 @ 00458f90 ==== 
 * signature: undefined __stdcall FUN_00458f90(undefined1 * param_1, int param_2, ushort param_3)
 * body: 00458f90-00458fb6
 */

void FUN_00458f90(undefined1 *param_1,int param_2,ushort param_3)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  puVar2 = (undefined1 *)(param_2 + (param_3 - 1));
  for (; param_3 != 0; param_3 = param_3 - 1) {
    uVar1 = *puVar2;
    puVar2 = puVar2 + -1;
    *param_1 = uVar1;
    param_1 = param_1 + 1;
  }
  return;
}


