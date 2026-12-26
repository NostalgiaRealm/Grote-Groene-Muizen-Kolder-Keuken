
/* ==== FUN_004447a0 @ 004447a0 ==== 
 * signature: undefined __stdcall FUN_004447a0(short param_1)
 * body: 004447a0-00444801
 */

void FUN_004447a0(short param_1)

{
  int iVar1;
  
  if ((DAT_005196e0 == 0) && (DAT_005196dc == 0)) {
    if (param_1 == 0) {
      DAT_005197f8 = 1;
      return;
    }
    FUN_00444780();
    for (iVar1 = *DAT_00514354; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x90)) {
      FUN_00447b10(*(HWND *)(**(int **)(iVar1 + 0x82) + 0x10));
    }
    DAT_005197f8 = 0;
  }
  return;
}


