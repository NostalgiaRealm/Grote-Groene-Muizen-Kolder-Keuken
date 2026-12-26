
/* ==== FUN_00506415 @ 00506415 ==== 
 * signature: int __cdecl FUN_00506415(int * param_1)
 * body: 00506415-00506460
 */

int __cdecl FUN_00506415(int *param_1)

{
  int iVar1;
  
  if (param_1 == (int *)0x0) {
    iVar1 = FUN_005064ce(0);
  }
  else {
    iVar1 = FUN_00506461(param_1);
    if (iVar1 == 0) {
      iVar1 = 0;
      if ((*(byte *)((int)param_1 + 0xd) & 0x40) != 0) {
        iVar1 = FUN_004fecfd(param_1[4]);
        iVar1 = (iVar1 == 0) - 1;
      }
    }
    else {
      iVar1 = -1;
    }
  }
  return iVar1;
}


