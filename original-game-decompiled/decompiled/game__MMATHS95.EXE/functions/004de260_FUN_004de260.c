
/* ==== FUN_004de260 @ 004de260 ==== 
 * signature: undefined __stdcall FUN_004de260(int * param_1, short param_2, undefined1 * param_3)
 * body: 004de260-004de2a9
 */

void FUN_004de260(int *param_1,short param_2,undefined1 *param_3)

{
  int iVar1;
  
  if (-1 < param_2) {
    iVar1 = *param_1;
    FUN_00427d00((byte *)(**(int **)(iVar1 + 0xc) +
                          *(int *)(iVar1 + 0x10 + *(short *)(iVar1 + 0x18 + param_2 * 10) * 10) +
                         0xc),param_3);
    return;
  }
  FUN_0042b030(&DAT_00518014,param_3);
  return;
}


