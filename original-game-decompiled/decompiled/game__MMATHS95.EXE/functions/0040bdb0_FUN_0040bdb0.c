
/* ==== FUN_0040bdb0 @ 0040bdb0 ==== 
 * signature: undefined __stdcall FUN_0040bdb0(void)
 * body: 0040bdb0-0040bebb
 */

void FUN_0040bdb0(void)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  
  sVar4 = DAT_0051385e - DAT_0051385a;
  sVar2 = 0;
  sVar3 = DAT_005138be - DAT_005138ba;
  DAT_00518e1c = 0;
  if (DAT_00513858 < DAT_0050ef30) {
    sVar1 = DAT_0050ef30 - DAT_00513858;
    do {
      for (sVar2 = sVar2 + (DAT_005138bc - DAT_005138b8);
          (short)(DAT_0051385c - DAT_00513858) <= sVar2;
          sVar2 = sVar2 - (DAT_0051385c - DAT_00513858)) {
      }
      sVar1 = sVar1 + -1;
      DAT_00518e1c = sVar2;
    } while (sVar1 != 0);
  }
  if (DAT_005137fe < DAT_005137b4) {
    DAT_005137dc = (uint)(sVar4 * 0x10000 + -1 + (int)sVar3) / (uint)(int)sVar3;
    DAT_005137b8 = 0x10000 - (((int)DAT_0050ef42 - (int)DAT_005138ba) * DAT_005137dc & 0xffff);
  }
  else if (DAT_005137b4 < DAT_005137fe) {
    DAT_005137dc = (uint)(sVar3 * 0x10000 + -1 + (int)sVar4) / (uint)(int)sVar4;
    DAT_005137b8 = 0x10000 - (((int)DAT_0050ef32 - (int)DAT_0051385a) * DAT_005137dc & 0xffff);
  }
  else {
    DAT_005137b8 = 0x10000;
    DAT_005137dc = 0x10000;
  }
  return;
}


