
/* ==== FUN_004a8600 @ 004a8600 ==== 
 * signature: char __stdcall FUN_004a8600(int param_1)
 * body: 004a8600-004a8688
 */

char FUN_004a8600(int param_1)

{
  short sVar1;
  uint *puVar2;
  char cVar3;
  short sVar4;
  
  puVar2 = DAT_005125f0;
  sVar1 = *(short *)(*DAT_00512d10 + 8);
  cVar3 = '\0';
  sVar4 = 0;
  if (0 < sVar1) {
    do {
      if (cVar3 != '\0') {
        DAT_005125f0 = puVar2;
        return cVar3;
      }
      DAT_005125f0 = *(uint **)(*DAT_00512d10 + 0x1c + sVar4 * 6);
      if ((DAT_005125f0 != (uint *)0x0) && (DAT_005125f0 != puVar2)) {
        FUN_00426240(DAT_005125f0);
        cVar3 = FUN_004a85b0(param_1);
        FUN_00426280(DAT_005125f0);
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 < sVar1);
  }
  DAT_005125f0 = puVar2;
  return cVar3;
}


