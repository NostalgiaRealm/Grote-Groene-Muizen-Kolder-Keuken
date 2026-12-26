
/* ==== FUN_00408190 @ 00408190 ==== 
 * signature: undefined4 __stdcall FUN_00408190(int * param_1)
 * body: 00408190-004081f5
 */

undefined4 FUN_00408190(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (*(int *)(iVar1 + 10) == DAT_00519430) {
    iVar1 = FUN_00485e30(param_1);
    if (iVar1 != 0) {
      FUN_00401840(param_1);
      FUN_00401d90((undefined2 *)(*param_1 + 2),0,0,0,0);
      return 1;
    }
    return 0;
  }
  if ((*(short *)(iVar1 + 2) < *(short *)(iVar1 + 6)) &&
     (*(short *)(iVar1 + 4) < *(short *)(iVar1 + 8))) {
    return 0;
  }
  return 1;
}


