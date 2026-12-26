
/* ==== FUN_004052e0 @ 004052e0 ==== 
 * signature: uint __stdcall FUN_004052e0(int param_1)
 * body: 004052e0-004052fd
 */

uint FUN_004052e0(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)0x0;
  if ((*(uint **)(param_1 + 8) != (uint *)0x0) &&
     (piVar1 = (int *)**(uint **)(param_1 + 8), *(int *)(param_1 + 4) < *piVar1)) {
    return (uint)piVar1 & 0xffffff00;
  }
  return CONCAT31((int3)((uint)piVar1 >> 8),1);
}


