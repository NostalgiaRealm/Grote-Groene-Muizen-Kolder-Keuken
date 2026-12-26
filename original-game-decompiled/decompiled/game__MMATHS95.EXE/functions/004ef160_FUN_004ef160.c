
/* ==== FUN_004ef160 @ 004ef160 ==== 
 * signature: int * __stdcall FUN_004ef160(byte * param_1)
 * body: 004ef160-004ef1d6
 */

int * FUN_004ef160(byte *param_1)

{
  short sVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined3 extraout_var;
  short sVar6;
  byte local_108 [264];
  
  sVar6 = 0;
  piVar3 = (int *)FUN_004ebda0();
  iVar4 = FUN_004ef130(piVar3);
  sVar1 = (short)iVar4 + -1;
  if (-1 < sVar1) {
    do {
      piVar5 = (int *)FUN_004eebc0(piVar3,sVar6);
      if (piVar5 != (int *)0x0) {
        FUN_004f35c0(*(HMENU *)(*piVar5 + 4),local_108);
        bVar2 = FUN_0042a1d0(param_1,local_108);
        if ((short)CONCAT31(extraout_var,bVar2) == 0) {
          return piVar5;
        }
      }
      sVar6 = sVar6 + 1;
    } while (sVar6 <= sVar1);
  }
  return (int *)0x0;
}


