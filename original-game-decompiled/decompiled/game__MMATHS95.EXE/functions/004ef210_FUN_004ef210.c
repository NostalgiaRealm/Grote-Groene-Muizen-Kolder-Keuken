
/* ==== FUN_004ef210 @ 004ef210 ==== 
 * signature: int __stdcall FUN_004ef210(int * param_1, byte * param_2)
 * body: 004ef210-004ef27c
 */

int FUN_004ef210(int *param_1,byte *param_2)

{
  HMENU pHVar1;
  bool bVar2;
  short sVar3;
  undefined3 extraout_var;
  short sVar4;
  byte local_108 [264];
  
  sVar4 = 1;
  pHVar1 = *(HMENU *)(*param_1 + 4);
  sVar3 = FUN_004f33f0(pHVar1);
  if (0 < sVar3) {
    do {
      FUN_004f35f0(pHVar1,sVar4,local_108);
      FUN_004ab5a0(local_108);
      bVar2 = FUN_0042a1d0(param_2,local_108);
      if ((short)CONCAT31(extraout_var,bVar2) == 0) {
        return (int)sVar4;
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 <= sVar3);
  }
  return 0;
}


