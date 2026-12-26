
/* ==== FUN_004f2970 @ 004f2970 ==== 
 * signature: undefined __stdcall FUN_004f2970(int param_1, short param_2, char param_3, char param_4, undefined1 * param_5)
 * body: 004f2970-004f2a74
 */

void FUN_004f2970(int param_1,short param_2,char param_3,char param_4,undefined1 *param_5)

{
  short sVar1;
  short sVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  bool bVar6;
  
  if (param_3 != '\0') {
    param_1 = FUN_004f2900(param_1,param_2);
  }
  if (param_2 < 1) {
    param_2 = 1;
  }
  bVar6 = -1 < param_1;
  if (!bVar6) {
    param_1 = -param_1;
  }
  iVar5 = (int)param_2;
  sVar1 = (short)(param_1 % iVar5);
  if (param_4 != '\0') {
    sVar1 = (short)(((sVar1 * 1000) / iVar5 + 5) / 10);
  }
  iVar3 = (param_1 / iVar5) / 0x3c;
  sVar2 = (short)(iVar3 / 0x3c);
  if (99 < sVar2) {
    sVar2 = 99;
  }
  param_5[1] = (-bVar6 & 0xf3U) + 0x2d;
  pcVar4 = FUN_004f2890(param_5 + 2,sVar2,0x3a);
  pcVar4 = FUN_004f2890(pcVar4,(short)(iVar3 % 0x3c),0x3a);
  pcVar4 = FUN_004f2890(pcVar4,(short)((param_1 / iVar5) % 0x3c),0x2e);
  pcVar4 = FUN_004f2890(pcVar4,sVar1,0);
  *pcVar4 = (-(param_3 == '\0') & 0xbcU) + 100;
  pcVar4[1] = '\0';
  iVar5 = (int)pcVar4 - (int)param_5;
  if (0xfe < iVar5) {
    iVar5 = 0xff;
  }
  *param_5 = (char)iVar5;
  return;
}


