
/* ==== FUN_004b3d80 @ 004b3d80 ==== 
 * signature: undefined4 __stdcall FUN_004b3d80(undefined4 * param_1)
 * body: 004b3d80-004b3da7
 */

undefined4 FUN_004b3d80(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(DAT_005125f0 + 0x56);
  *param_1 = uVar1;
  if (((short)uVar1 == -1) && (*(short *)((int)param_1 + 2) < 1)) {
    *(short *)((int)param_1 + 2) = *(short *)((int)param_1 + 2) + -1;
  }
  return 0;
}


