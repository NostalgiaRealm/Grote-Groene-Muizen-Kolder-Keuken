
/* ==== FUN_004ea0f0 @ 004ea0f0 ==== 
 * signature: short __stdcall FUN_004ea0f0(byte * param_1)
 * body: 004ea0f0-004ea14c
 */

short FUN_004ea0f0(byte *param_1)

{
  short sVar1;
  bool bVar2;
  undefined3 extraout_var;
  short sVar3;
  byte local_108 [264];
  
  sVar3 = 1;
  sVar1 = *(short *)(*(int *)*DAT_005125f0 + 8);
  if (0 < sVar1) {
    do {
      FUN_004a2b80(sVar3,local_108);
      bVar2 = FUN_0042a1d0(local_108,param_1);
      if ((short)CONCAT31(extraout_var,bVar2) == 0) {
        return sVar3;
      }
      sVar3 = sVar3 + 1;
    } while (sVar3 <= sVar1);
  }
  return -1;
}


