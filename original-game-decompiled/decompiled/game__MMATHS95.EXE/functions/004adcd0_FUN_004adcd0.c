
/* ==== FUN_004adcd0 @ 004adcd0 ==== 
 * signature: undefined __stdcall FUN_004adcd0(char param_1, undefined4 param_2, short param_3, undefined4 * param_4, int param_5)
 * body: 004adcd0-004ade08
 */

void FUN_004adcd0(char param_1,undefined4 param_2,short param_3,undefined4 *param_4,int param_5)

{
  char cVar1;
  short sVar2;
  ushort *puVar3;
  short sVar4;
  undefined4 local_2c [11];
  
  sVar4 = 1;
  if (0 < param_3) {
    while (cVar1 = FUN_004ad180('\x01'), cVar1 == '\0') {
      FUN_00429170(0x40,local_2c);
      cVar1 = FUN_004ad180('\x01');
      if (cVar1 != '\0') {
        return;
      }
      sVar2 = FUN_00482e90();
      if (sVar2 != 0) {
        return;
      }
      if (param_1 == '\x01') {
        puVar3 = FUN_00483080(DAT_005125c4,(ushort *)0x0);
        *param_4 = puVar3;
      }
      sVar2 = FUN_00482e90();
      if (sVar2 != 0) {
        return;
      }
      FUN_004838d0((undefined2 *)*param_4);
      sVar2 = FUN_00482e90();
      if ((sVar2 == 0) && (cVar1 = FUN_004ad180('\x01'), cVar1 == '\0')) {
        if (*(short *)(param_5 + 0x36) == 0x1a) {
          FUN_00401360(DAT_00512d14);
          FUN_004adb10(*DAT_00512d14,'\0');
          FUN_00401390(DAT_00512d14);
        }
        if (*(char *)(*DAT_00512d14 + 0x46) == '\x01') {
          sVar4 = param_3;
        }
      }
      FUN_004838f0();
      if (param_1 == '\x01') {
        FUN_004834a0((undefined *)*param_4);
        sVar2 = FUN_00482e90();
        if (sVar2 == 0) {
          FUN_00482ed0();
        }
      }
      sVar2 = FUN_00482e90();
      if (sVar2 != 0) {
        return;
      }
      sVar4 = sVar4 + 1;
      if (param_3 < sVar4) {
        return;
      }
    }
  }
  return;
}


