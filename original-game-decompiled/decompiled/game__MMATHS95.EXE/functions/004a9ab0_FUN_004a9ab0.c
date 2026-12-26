
/* ==== FUN_004a9ab0 @ 004a9ab0 ==== 
 * signature: undefined4 __stdcall FUN_004a9ab0(int param_1, int param_2, int * param_3, int * param_4)
 * body: 004a9ab0-004a9b48
 */

undefined4 FUN_004a9ab0(int param_1,int param_2,int *param_3,int *param_4)

{
  int iVar1;
  int local_8;
  int local_4;
  
  iVar1 = *(int *)(param_1 + 0x10);
  if (iVar1 < *(int *)(param_1 + 0x14)) {
    do {
      FID_conflict__memcpy(&local_8,(void *)(**(int **)(param_1 + 4) + iVar1),8);
      local_8 = FUN_00421bc0(local_8);
      local_4 = FUN_00421bc0(local_4);
      if (local_8 == param_2) {
        *param_3 = iVar1 + 8;
        *param_4 = local_4;
        return (uint)param_3 & 0xffff0000;
      }
      iVar1 = iVar1 + local_4 + 8;
    } while (iVar1 < *(int *)(param_1 + 0x14));
  }
  *param_3 = -1;
  *param_4 = -1;
  return CONCAT22((short)((uint)param_3 >> 0x10),0xffff);
}


