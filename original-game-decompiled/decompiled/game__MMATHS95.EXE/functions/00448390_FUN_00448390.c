
/* ==== FUN_00448390 @ 00448390 ==== 
 * signature: undefined4 __stdcall FUN_00448390(byte * param_1, double * param_2)
 * body: 00448390-004483fa
 */

undefined4 FUN_00448390(byte *param_1,double *param_2)

{
  undefined4 extraout_EAX;
  uint uVar1;
  float10 fVar2;
  short local_20;
  short local_1e;
  double local_1c [3];
  
  local_20 = 1;
  FUN_00447540((char *)param_1,&local_20,(undefined1 *)local_1c,&local_1e);
  if (*param_1 == 0xff) {
    uVar1 = 0xffffffff;
    do {
      param_1 = param_1 + 1;
      if (uVar1 == 0) break;
      uVar1 = uVar1 - 1;
    } while (*param_1 != 0);
    uVar1 = ~uVar1 - 1;
  }
  else {
    uVar1 = (uint)*param_1;
  }
  if ((int)local_20 - uVar1 == 1) {
    fVar2 = FUN_004476d0(local_1c);
    *param_2 = (double)fVar2;
    return CONCAT31((int3)((uint)extraout_EAX >> 8),1);
  }
  return (int)local_20 - uVar1 & 0xffffff00;
}


