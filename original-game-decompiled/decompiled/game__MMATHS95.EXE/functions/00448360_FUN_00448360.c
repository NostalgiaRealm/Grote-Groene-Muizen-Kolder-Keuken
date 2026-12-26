
/* ==== FUN_00448360 @ 00448360 ==== 
 * signature: uint __stdcall FUN_00448360(int * param_1)
 * body: 00448360-0044837e
 */

uint FUN_00448360(int *param_1)

{
  uint in_EAX;
  uint uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = FUN_00422740((int)*(short *)(*param_1 + 0x5e),(int)*(short *)(*param_1 + 0x5e),param_1);
    return uVar1;
  }
  return in_EAX & 0xffff0000;
}


