
/* ==== FUN_0049e760 @ 0049e760 ==== 
 * signature: undefined4 __stdcall FUN_0049e760(int * param_1)
 * body: 0049e760-0049e7a4
 */

undefined4 FUN_0049e760(int *param_1)

{
  int iVar1;
  DWORD DVar2;
  
  if (*(int *)(*param_1 + 0xe) < 0) {
    return 1;
  }
  if (0 < *(int *)(*param_1 + 0xe)) {
    DVar2 = timeGetTime();
    iVar1 = *param_1;
    if (*(int *)(iVar1 + 0x44) < (int)DVar2) {
      *(DWORD *)(iVar1 + 0x44) = (int)(1000000 / (longlong)*(int *)(iVar1 + 0xe)) + DVar2;
      return 1;
    }
  }
  return 0;
}


