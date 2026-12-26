
/* ==== FUN_0047bb19 @ 0047bb19 ==== 
 * signature: undefined __stdcall FUN_0047bb19(byte * param_1, byte * param_2)
 * body: 0047bb19-0047bb50
 */

void FUN_0047bb19(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  short sVar3;
  
  bVar1 = DAT_005137a1;
  if (DAT_005137b0 != 0) {
    sVar3 = DAT_005137b0 * 3;
    do {
      bVar2 = *param_2 + *param_1;
      if (CARRY1(*param_2,*param_1)) {
        bVar2 = bVar1;
      }
      *param_1 = bVar2;
      sVar3 = sVar3 + -1;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    } while (sVar3 != 0);
  }
  return;
}


