
/* ==== FUN_00500264 @ 00500264 ==== 
 * signature: byte * __cdecl FUN_00500264(byte * param_1, byte * param_2, uint param_3)
 * body: 00500264-005005cb
 */

byte * __cdecl FUN_00500264(byte *param_1,byte *param_2,uint param_3)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar12;
  byte *pbVar13;
  uint local_14;
  byte local_8;
  byte *pbVar11;
  
  if ((param_2 == (byte *)0x0) || (*param_2 == 0)) {
    pbVar4 = (byte *)FUN_004ffc2f((char *)param_1,param_3);
    return pbVar4;
  }
  if (param_1 == (byte *)0x0) {
    pbVar4 = (byte *)FUN_00503a72(0x104);
    if (pbVar4 == (byte *)0x0) {
      DAT_0051c478 = 0xc;
      return (byte *)0x0;
    }
    param_3 = 0x104;
  }
  else {
    pbVar4 = param_1;
    if (param_3 < 4) {
      DAT_0051c478 = 0x22;
      return (byte *)0x0;
    }
  }
  pbVar1 = pbVar4 + (param_3 - 1);
  bVar2 = param_2[1];
  pbVar8 = param_2;
  pbVar10 = pbVar4;
  if (((bVar2 == 0x5c) || (bVar2 == 0x2f)) && ((bVar3 = *param_2, bVar3 == 0x5c || (bVar3 == 0x2f)))
     ) {
    iVar5 = 0;
    while (bVar3 != 0) {
      pbVar8 = pbVar8 + 1;
      *pbVar10 = bVar3;
      if (pbVar1 <= pbVar10) goto LAB_00500598;
      if (((*(byte *)((int)&DAT_0051cc98 + pbVar10[-2] + 1) & 4) == 0) &&
         ((bVar3 == 0x5c || (bVar3 == 0x2f)))) {
        iVar5 = iVar5 + 1;
        *pbVar10 = 0x5c;
        if ((iVar5 == 2) && (*pbVar8 == 0)) {
          DAT_0051c478 = 0x16;
          goto LAB_005005a2;
        }
        if ((2 < iVar5) && (pbVar10[-1] == 0x5c)) {
          DAT_0051c478 = 0x16;
          goto LAB_005005a2;
        }
        if (iVar5 == 4) break;
      }
      pbVar10 = pbVar10 + 1;
      bVar3 = *pbVar8;
    }
    *pbVar10 = 0x5c;
    pbVar13 = pbVar10;
  }
  else {
    if ((bVar2 == 0x3a) && (iVar5 = FUN_0050448b((uint)*param_2), iVar5 != 0)) {
      bVar2 = *param_2;
      *pbVar4 = bVar2;
      local_14 = bVar2 & 0x1f;
      pbVar4[1] = 0x3a;
      uVar6 = FUN_004ffd35((char)local_14);
      pbVar8 = param_2 + 2;
      pbVar10 = pbVar4 + 2;
      if (uVar6 == 0) {
        DAT_0051c478 = 0xd;
        DAT_0051c47c = 0xf;
        goto LAB_005005a2;
      }
    }
    else {
      local_14 = 0;
    }
    if ((*pbVar8 == 0x5c) || (*pbVar8 == 0x2f)) {
      if (local_14 == 0) {
        iVar5 = FUN_00502c86();
        *pbVar10 = (char)iVar5 + 0x40;
        pbVar10[1] = 0x3a;
        pbVar10 = pbVar10 + 2;
      }
      pbVar8 = pbVar8 + 1;
    }
    else {
      if (local_14 != 0) {
        local_8 = pbVar8[-2];
      }
      pcVar7 = FUN_004ffc42(local_14,(char *)pbVar4,param_3);
      if (pcVar7 == (char *)0x0) goto LAB_005005a2;
      uVar6 = 0xffffffff;
      pbVar10 = pbVar4;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        bVar2 = *pbVar10;
        pbVar10 = pbVar10 + 1;
      } while (bVar2 != 0);
      pbVar10 = pbVar4 + (~uVar6 - 1);
      if (local_14 != 0) {
        *pbVar4 = local_8;
      }
      if ((*(byte *)((int)&DAT_0051cc98 + pbVar10[-2] + 1) & 4) == 0) {
        bVar2 = pbVar10[-1];
        if ((bVar2 == 0x5c) || (bVar2 == 0x2f)) {
          pbVar10 = pbVar10 + -1;
        }
      }
    }
    *pbVar10 = 0x5c;
    pbVar13 = pbVar4 + 2;
  }
  bVar2 = *pbVar8;
  while (bVar2 != 0) {
    bVar2 = *pbVar8;
    pbVar11 = pbVar10;
    if (bVar2 == 0x2e) {
      if (pbVar8[1] == 0x2e) {
        pbVar9 = pbVar8 + 2;
        bVar3 = *pbVar9;
        if (((bVar3 != 0x5c) && (bVar3 != 0x2f)) && (bVar3 != 0)) goto code_r0x005004c6;
        do {
          pbVar10 = pbVar11 + -1;
          if (((*pbVar10 == 0x5c) || (*pbVar10 == 0x2f)) &&
             (iVar5 = FUN_00502d3b(pbVar13,pbVar10), iVar5 != 0)) {
            pbVar10 = pbVar11 + -2;
          }
        } while (((*pbVar10 != 0x5c) && (*pbVar10 != 0x2f)) &&
                (pbVar11 = pbVar10, pbVar13 < pbVar10));
        if (pbVar10 < pbVar13) {
          DAT_0051c478 = 0xd;
          goto LAB_005005a2;
        }
        if (*pbVar9 == 0) break;
LAB_0050054b:
        pbVar9 = pbVar9 + 1;
      }
      else {
code_r0x005004c6:
        pbVar9 = pbVar8 + 1;
        bVar3 = *pbVar9;
        if (((bVar3 != 0x5c) && (bVar3 != 0x2f)) && (bVar3 != 0)) goto joined_r0x005004e6;
        if (bVar3 != 0) {
          pbVar9 = pbVar8 + 2;
        }
      }
    }
    else {
joined_r0x005004e6:
      while (((pbVar9 = pbVar8, bVar2 != 0 && (bVar2 = *pbVar9, bVar2 != 0x5c)) && (bVar2 != 0x2f)))
      {
        if (pbVar1 <= pbVar11) goto LAB_00500598;
        pbVar12 = pbVar11 + 1;
        pbVar8 = pbVar9 + 1;
        *pbVar12 = bVar2;
        if ((*(byte *)((int)&DAT_0051cc98 + *pbVar9 + 1) & 4) != 0) {
          bVar2 = *pbVar8;
          if ((bVar2 == 0) || (pbVar1 <= pbVar12)) {
            DAT_0051c478 = 0x16;
            goto LAB_005005a2;
          }
          pbVar12 = pbVar11 + 2;
          pbVar8 = pbVar9 + 2;
          *pbVar12 = bVar2;
        }
        bVar2 = *pbVar8;
        pbVar11 = pbVar12;
      }
      if (pbVar1 <= pbVar11) goto LAB_00500598;
      if (pbVar10 == pbVar11) {
        DAT_0051c478 = 0x16;
        goto LAB_005005a2;
      }
      pbVar10 = pbVar11 + 1;
      *pbVar10 = 0x5c;
      if (((*pbVar9 == 0x5c) || (*pbVar9 == 0x2f)) &&
         (iVar5 = FUN_00502d3b(param_2,pbVar9), iVar5 == 0)) goto LAB_0050054b;
    }
    pbVar8 = pbVar9;
    bVar2 = *pbVar9;
  }
  if ((pbVar10[-1] == 0x3a) && (iVar5 = FUN_00502d3b(pbVar13,pbVar10 + -1), iVar5 == 0)) {
    pbVar10 = pbVar10 + 1;
  }
  *pbVar10 = 0;
  return pbVar4;
LAB_00500598:
  DAT_0051c478 = 0x22;
LAB_005005a2:
  if (param_1 == (byte *)0x0) {
    FUN_00504423((int)pbVar4);
  }
  return (byte *)0x0;
}


