
/* ==== FUN_004b17e0 @ 004b17e0 ==== 
 * signature: undefined4 __stdcall FUN_004b17e0(int * param_1)
 * body: 004b17e0-004b1803
 */

undefined4 FUN_004b17e0(int *param_1)

{
  int iVar1;
  
  if (*(int *)(*param_1 + 0x36) != 0) {
    iVar1 = FUN_004f4bd3();
    if (iVar1 != 0) {
      return CONCAT31((int3)((uint)iVar1 >> 8),1);
    }
  }
  return 0;
}


