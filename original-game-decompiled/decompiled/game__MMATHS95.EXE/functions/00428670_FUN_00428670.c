
/* ==== FUN_00428670 @ 00428670 ==== 
 * signature: short __stdcall FUN_00428670(byte * param_1, short param_2)
 * body: 00428670-00428736
 */

short FUN_00428670(byte *param_1,short param_2)

{
  byte *pbVar1;
  byte bVar2;
  short sVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  int local_4;
  
  if (DAT_0051bbd8 == 0) {
    return 0;
  }
  pbVar1 = param_1 + param_2;
  pbVar6 = (byte *)0x0;
  while( true ) {
    do {
      pbVar4 = param_1;
      param_1 = pbVar4;
      if ((pbVar1 <= pbVar4) || (pbVar6 == pbVar4)) goto LAB_004286b7;
      param_1 = (byte *)CharNextA((LPCSTR)pbVar4);
      pbVar6 = pbVar4;
    } while ((pbVar4 != param_1) || (*param_1 != 0));
    if (pbVar1 <= param_1) break;
    param_1 = param_1 + 1;
  }
LAB_004286b7:
  pbVar4 = param_1;
  if (pbVar1 == param_1) {
    pbVar4 = (byte *)CharNextA((LPCSTR)param_1);
    pbVar6 = param_1;
  }
  if (pbVar6 == pbVar4) {
    bVar2 = *pbVar6;
    FUN_00401700(&local_4);
    sVar3 = FUN_00438b40(*(short *)(local_4 + 0x44));
    iVar5 = FUN_004701a0(bVar2,sVar3);
    return (iVar5 == 0) - 1;
  }
  if (pbVar1 == pbVar6) {
    return ((int)pbVar1 - (int)pbVar4 == -1) - 1;
  }
  return 2 - (ushort)((int)pbVar1 - (int)pbVar4 == -1);
}


