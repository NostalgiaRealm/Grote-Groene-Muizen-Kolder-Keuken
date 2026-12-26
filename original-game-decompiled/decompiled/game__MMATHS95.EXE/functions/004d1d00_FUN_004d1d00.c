
/* ==== FUN_004d1d00 @ 004d1d00 ==== 
 * signature: uint __stdcall FUN_004d1d00(int * param_1)
 * body: 004d1d00-004d1d1b
 */

uint FUN_004d1d00(int *param_1)

{
  uint uVar1;
  
  if (*param_1 == 1) {
    uVar1 = FUN_00401360((uint *)param_1[1]);
    return uVar1;
  }
  return 0;
}


