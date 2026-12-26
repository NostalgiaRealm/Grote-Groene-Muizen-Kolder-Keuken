
/* ==== FUN_004e7030 @ 004e7030 ==== 
 * signature: uint __stdcall FUN_004e7030(int * param_1, int * param_2)
 * body: 004e7030-004e705f
 */

uint FUN_004e7030(int *param_1,int *param_2)

{
  uint uVar1;
  
  uVar1 = FUN_004de0b0(param_1,param_2);
  if ((char)uVar1 == '\0') {
    return uVar1 & 0xffffff00;
  }
  return CONCAT31((int3)((uint)(**(int **)*param_2 + -0x51b770) >> 8),
                  **(int **)*param_2 + -0x51b770 == 0);
}


