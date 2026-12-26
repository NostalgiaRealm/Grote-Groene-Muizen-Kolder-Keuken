
/* ==== FUN_00409f30 @ 00409f30 ==== 
 * signature: undefined __stdcall FUN_00409f30(int * param_1, ushort param_2, undefined4 * param_3)
 * body: 00409f30-00409f8a
 */

void FUN_00409f30(int *param_1,ushort param_2,undefined4 *param_3)

{
  int iVar1;
  
  if (((DAT_00518248 != 0) && ((short)param_2 < 0x10)) && ((param_2 & 8) != 0)) {
    param_2 = param_2 + 0xf0;
  }
  if ((short)param_2 <= *(short *)(*param_1 + 6)) {
    iVar1 = *param_1 + (uint)param_2 * 8;
    *param_3 = *(undefined4 *)(iVar1 + 10);
    *(undefined2 *)(param_3 + 1) = *(undefined2 *)(iVar1 + 0xe);
    return;
  }
  *(undefined2 *)param_3 = 0;
  *(undefined2 *)((int)param_3 + 2) = 0;
  *(undefined2 *)(param_3 + 1) = 0;
  return;
}


