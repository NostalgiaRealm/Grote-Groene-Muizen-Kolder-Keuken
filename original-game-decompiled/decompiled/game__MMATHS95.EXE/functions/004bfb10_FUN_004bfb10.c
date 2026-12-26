
/* ==== FUN_004bfb10 @ 004bfb10 ==== 
 * signature: undefined4 __stdcall FUN_004bfb10(int * param_1, uint * param_2)
 * body: 004bfb10-004bfb9a
 */

undefined4 FUN_004bfb10(int *param_1,uint *param_2)

{
  int iVar1;
  undefined1 local_18 [16];
  uint local_8;
  
  iVar1 = *param_1;
  if (iVar1 == 1) {
    *param_2 = (uint)DAT_00513788;
    return 0;
  }
  if (iVar1 != 2) {
    if (iVar1 != 3) {
      return 0x800407d4;
    }
    GetObjectA((HANDLE)param_1[2],0x18,local_18);
    *param_2 = (local_8 & 0xffff) * (local_8 >> 0x10);
    return 0;
  }
  *param_2 = (uint)*(ushort *)(param_1[2] + 0xe);
  return 0;
}


