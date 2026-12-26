
/* ==== FUN_00403650 @ 00403650 ==== 
 * signature: undefined __stdcall FUN_00403650(int param_1)
 * body: 00403650-004036cc
 */

void FUN_00403650(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  short sVar4;
  undefined *local_24;
  int local_20 [8];
  
  sVar4 = 6;
  FUN_00401700(&local_24);
  FUN_00401750(DAT_00512ac6);
  do {
    piVar1 = (int *)FUN_00402eb0(param_1,sVar4,'\n');
    if (piVar1 != (int *)0x0) {
      uVar2 = FUN_00498540(param_1,sVar4);
      if ((char)uVar2 != '\0') {
        uVar3 = FUN_004988f0(piVar1);
        if (((char)uVar3 != '\0') && (*(char *)(*piVar1 + 0xc) == '\0')) {
          FUN_00401de0(sVar4,1,0,param_1,local_20);
        }
      }
    }
    sVar4 = sVar4 + 1;
  } while (sVar4 < 0x36);
  FUN_00401750(local_24);
  return;
}


