
/* ==== FUN_004f2b40 @ 004f2b40 ==== 
 * signature: int __stdcall FUN_004f2b40(byte * param_1, short param_2, char * param_3, char param_4)
 * body: 004f2b40-004f2d26
 */

int FUN_004f2b40(byte *param_1,short param_2,char *param_3,char param_4)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  bool bVar4;
  short sVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  short sVar9;
  int aiStackY_20010 [32761];
  short local_12;
  int local_10 [3];
  undefined4 local_4;
  
  if (param_2 < 1) {
    param_2 = 1;
  }
  if (param_1 == (byte *)0x0) {
    return -0x80000000;
  }
  local_4 = 0;
  local_10[2] = 0;
  local_10[1] = 0;
  local_10[0] = 0;
  sVar5 = 1;
  pbVar3 = param_1;
  while( true ) {
    pbVar7 = pbVar3 + 1;
    if ((*pbVar7 != 0x20) && (*pbVar7 != 9)) break;
    if ((short)(ushort)*param_1 <= sVar5) {
      return -0x80000000;
    }
    sVar5 = sVar5 + 1;
    pbVar3 = pbVar7;
  }
  for (pbVar8 = param_1 + (short)(ushort)*param_1; (*pbVar8 == 0x20 || (*pbVar8 == 9));
      pbVar8 = pbVar8 + -1) {
  }
  if ((*pbVar8 == 0x44) || (*pbVar8 == 100)) {
    pbVar8 = pbVar8 + -1;
    *param_3 = '\x01';
  }
  bVar1 = *pbVar7;
  if (bVar1 == 0x2d) {
    pbVar7 = pbVar3 + 2;
  }
  local_12 = 2;
  while( true ) {
    bVar4 = false;
    sVar9 = 0;
    sVar5 = 0;
    if (pbVar8 < pbVar7) break;
    do {
      if (local_12 < 0) goto LAB_004f2c95;
      bVar2 = *pbVar8;
      if ((bVar2 < 0x30) || (0x39 < bVar2)) {
        if ((bVar2 == 0x3a) || ((bVar2 == 0x20 || (bVar2 == 9)))) {
          bVar4 = true;
          goto LAB_004f2c66;
        }
        if (bVar2 != 0x2e) {
          return -0x80000000;
        }
        bVar4 = true;
        pbVar8 = pbVar8 + -1;
        local_12 = 3;
        if (sVar9 == 1) {
          sVar5 = sVar5 * 10;
        }
      }
      else if (sVar9 == 2) {
        bVar4 = true;
      }
      else {
        sVar5 = sVar5 + ((-(ushort)(sVar9 == 1) & 9) + 1) * (bVar2 - 0x30);
        sVar9 = sVar9 + 1;
LAB_004f2c66:
        pbVar8 = pbVar8 + -1;
      }
    } while ((!bVar4) && (pbVar7 <= pbVar8));
    iVar6 = (int)local_12;
    local_12 = local_12 + -1;
    local_10[iVar6] = local_10[iVar6] + (int)sVar5;
  }
LAB_004f2c95:
  if (param_4 != '\0') {
    local_4._0_2_ = (short)(((int)param_2 * (int)(short)local_4 + 0x32) / 100);
  }
  iVar6 = (int)(short)local_4 +
          ((local_10[0] * 0x3c + local_10[1]) * 0x3c + local_10[2]) * (int)param_2;
  if (bVar1 == 0x2d) {
    iVar6 = -iVar6;
  }
  if (*param_3 == '\0') {
    return iVar6;
  }
  iVar6 = FUN_004f2ae0(iVar6,param_2);
  return iVar6;
}


