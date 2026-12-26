
/* ==== FUN_0044f3a0 @ 0044f3a0 ==== 
 * signature: short __stdcall FUN_0044f3a0(undefined2 param_1, short param_2, byte * param_3)
 * body: 0044f3a0-0044f539
 */

short FUN_0044f3a0(undefined2 param_1,short param_2,byte *param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  short *psVar4;
  int iVar5;
  ushort uVar6;
  ushort uVar7;
  short sVar8;
  short local_2;
  
  uVar6 = 0;
  sVar8 = 0;
  if (DAT_005187d4 != (uint *)0x0) {
    uVar2 = FUN_004010e0((int)DAT_005187d4);
    uVar6 = 0;
    if ((short)uVar2 != 0) {
      uVar6 = (ushort)(uVar2 >> 2) & 0x3fff;
    }
  }
  puVar1 = DAT_005187d4;
  switch(param_1) {
  case 0:
    if (DAT_005187d4 != (uint *)0x0) {
      iVar5 = (int)DAT_0050ecf4;
      DAT_0050ecf4 = DAT_0050ecf4 + 1;
      DAT_005187d4 = (uint *)0x0;
      *(uint **)(&DAT_0050ebc0 + iVar5 * 4) = puVar1;
    }
    DAT_005187d4 = FUN_004439d0();
    break;
  case 1:
  case 3:
    uVar7 = 0;
    if (DAT_005187d4 != (uint *)0x0) {
      FUN_00436ee0(param_3,&local_2);
      psVar4 = (short *)*DAT_005187d4;
      if (uVar6 != 0) {
        do {
          if (*psVar4 == param_2) {
            psVar4[1] = local_2;
            break;
          }
          uVar7 = uVar7 + 1;
          psVar4 = psVar4 + 2;
        } while (uVar7 < uVar6);
      }
      sVar8 = 0;
      if (uVar7 == uVar6) {
        uVar2 = (uint)(ushort)(uVar6 + 1) * 4;
        uVar3 = FUN_0041ee20(DAT_005187d4,uVar2);
        if ((char)uVar3 != '\0') {
          psVar4 = (short *)((uVar2 - 4) + *DAT_005187d4);
          *psVar4 = param_2;
          psVar4[1] = local_2;
          sVar8 = 1;
        }
      }
    }
    break;
  case 2:
    sVar8 = param_2;
    if (DAT_005187d4 != (uint *)0x0) {
      uVar7 = 0;
      psVar4 = (short *)*DAT_005187d4;
      if (uVar6 != 0) {
        do {
          if (*psVar4 == param_2) {
            return psVar4[1];
          }
          uVar7 = uVar7 + 1;
          psVar4 = psVar4 + 2;
        } while (uVar7 < uVar6);
      }
    }
    break;
  case 4:
    if (DAT_005187d4 != (uint *)0x0) {
      FUN_0040b0f0(DAT_005187d4);
      DAT_005187d4 = (uint *)0x0;
      if (0 < DAT_0050ecf4) {
        DAT_0050ecf4 = DAT_0050ecf4 + -1;
        DAT_005187d4 = *(uint **)(&DAT_0050ebc0 + DAT_0050ecf4 * 4);
      }
    }
  }
  return sVar8;
}


