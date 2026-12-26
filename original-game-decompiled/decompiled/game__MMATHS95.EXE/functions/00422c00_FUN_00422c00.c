
/* ==== FUN_00422c00 @ 00422c00 ==== 
 * signature: uint __stdcall FUN_00422c00(uint * param_1)
 * body: 00422c00-00422c22
 */

uint FUN_00422c00(uint *param_1)

{
  uint uVar1;
  
  uVar1 = *param_1;
  if (0 < *(short *)(uVar1 + 0x3c)) {
    return CONCAT31((int3)((uint)*(int **)(uVar1 + 0x3e) >> 8),
                    *(undefined1 *)(**(int **)(uVar1 + 0x3e) + -1 + (int)*(short *)(uVar1 + 0x3c)));
  }
  return uVar1 & 0xffffff00;
}


