
/* ==== FUN_0048da20 @ 0048da20 ==== 
 * signature: undefined __stdcall FUN_0048da20(int param_1)
 * body: 0048da20-0048da62
 */

void FUN_0048da20(int param_1)

{
  ushort uVar1;
  
  uVar1 = 0;
  while (((&DAT_00512ff0)[uVar1] == 0 || (*(int *)((&DAT_00512ff0)[uVar1] + 10) != param_1))) {
    uVar1 = uVar1 + 1;
    if (0x3f < uVar1) {
      return;
    }
  }
  FUN_0040dd20((&DAT_00512ff0)[uVar1]);
  (&DAT_00512ff0)[uVar1] = 0;
  return;
}


