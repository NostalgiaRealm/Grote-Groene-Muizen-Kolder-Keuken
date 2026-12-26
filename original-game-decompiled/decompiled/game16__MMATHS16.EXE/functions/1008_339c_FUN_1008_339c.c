
/* ==== FUN_1008_339c @ 1008:339c ==== 
 * signature: undefined __cdecl16far FUN_1008_339c(void)
 * body: 1008:339c-1008:33c8;1008:33ca-1008:33fa;1008:33fc-1008:348a;1008:348c-1008:34e0;1008:34e2-1008:34fd;1008:3514-1008:354c;1008:354e-1008:360c;1008:360e-1008:3626;1008:3628-1008:364a;1008:364c-1008:3694;1008:3696-1008:36de
 */

byte * __cdecl16far FUN_1008_339c(byte *param_1,int param_2,byte *param_3,uint param_4)

{
  byte *pbVar1;
  int iVar2;
  byte bVar3;
  char cVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  int in_DX;
  byte *pbVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  int local_18;
  byte local_16;
  byte *local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((param_3._2_2_ == 0 && (byte *)param_3 == (byte *)0x0) || (*param_3 == 0)) {
    pbVar5 = (byte *)FUN_1008_1ec2(param_1,param_2,param_4);
    return pbVar5;
  }
  if (param_2 == 0 && param_1 == (byte *)0x0) {
    pbVar5 = (byte *)FUN_1008_70b7(0x104);
    local_c = (byte *)CONCAT22(in_DX,pbVar5);
    if (in_DX == 0 && pbVar5 == (byte *)0x0) {
      DAT_1610_14d6 = 0xc;
      return (byte *)0x0;
    }
    param_4 = 0x104;
  }
  else {
    if (param_4 < 4) {
      DAT_1610_14d6 = 0x22;
      return (byte *)0x0;
    }
    local_c = (byte *)CONCAT22(param_2,param_1);
    pbVar5 = param_1;
  }
  iVar2 = local_c._2_2_;
  local_8 = (byte *)CONCAT22(local_c._2_2_,pbVar5);
  pbVar6 = pbVar5 + (param_4 - 1);
  if (((((byte *)param_3)[1] == 0x5c) || (((byte *)param_3)[1] == 0x2f)) &&
     ((*param_3 == 0x5c || (*param_3 == 0x2f)))) {
    local_18 = 0;
    while( true ) {
      bVar3 = *param_3;
      local_10 = (byte *)local_c;
      if (bVar3 == 0) break;
      param_3 = (byte *)CONCAT22(param_3._2_2_,(byte *)param_3 + 1);
      *local_c = bVar3;
      if (pbVar6 <= local_10) goto LAB_1008_3469;
      if ((bVar3 == 0x5c) || (bVar3 == 0x2f)) {
        local_18 = local_18 + 1;
        *local_c = 0x5c;
        if ((local_18 == 2) && (*param_3 == 0)) {
          DAT_1610_14d6 = 0x16;
          goto LAB_1008_346f;
        }
        if ((2 < local_18) && (local_10[-1] == 0x5c)) {
          DAT_1610_14d6 = 0x16;
          goto LAB_1008_346f;
        }
        if (local_18 == 4) break;
      }
      local_c = (byte *)CONCAT22(local_c._2_2_,local_10 + 1);
    }
    *local_c = 0x5c;
  }
  else {
    if (((byte *)param_3)[1] == 0x3a) {
      bVar3 = *param_3;
      *local_c = bVar3;
      bVar3 = bVar3 & 0x1f;
      ((byte *)local_c)[1] = 0x3a;
      local_c = (byte *)CONCAT22(local_c._2_2_,(byte *)local_c + 2);
      param_3 = (byte *)CONCAT22(param_3._2_2_,(byte *)param_3 + 2);
    }
    else {
      bVar3 = 0;
    }
    uVar10 = (undefined2)((ulong)param_3 >> 0x10);
    if ((*param_3 == 0x5c) || (*param_3 == 0x2f)) {
      if (bVar3 == 0) {
        cVar4 = FUN_1008_3328();
        uVar11 = (undefined2)((ulong)local_c >> 0x10);
        pbVar9 = (byte *)local_c + 1;
        *local_c = cVar4 + 0x40;
        local_c = (byte *)CONCAT22(uVar11,(byte *)local_c + 2);
        *pbVar9 = 0x3a;
      }
      param_3 = (byte *)CONCAT22(uVar10,(byte *)param_3 + 1);
    }
    else {
      if (bVar3 != 0) {
        local_16 = ((byte *)param_3)[-2];
      }
      iVar8 = iVar2;
      iVar7 = FUN_1008_1ee0(bVar3,pbVar5,iVar2,param_4);
      if (iVar8 == 0 && iVar7 == 0) goto LAB_1008_346f;
      iVar8 = FUN_1008_3726(pbVar5,iVar2);
      pbVar9 = pbVar5 + iVar8;
      local_c = (byte *)CONCAT22(iVar2,pbVar9);
      if (bVar3 != 0) {
        *local_8 = local_16;
      }
      if ((pbVar9[-1] == 0x5c) || (pbVar9[-1] == 0x2f)) {
        local_c = (byte *)CONCAT22(iVar2,pbVar9 + -1);
      }
    }
    *local_c = 0x5c;
    local_10 = pbVar5 + 2;
  }
LAB_1008_36b2:
  do {
    uVar10 = (undefined2)((ulong)param_3 >> 0x10);
    pbVar9 = (byte *)param_3;
    if (*param_3 == 0) {
      uVar10 = (undefined2)((ulong)local_c >> 0x10);
      if (((byte *)local_c)[-1] == 0x3a) {
        local_c = (byte *)ZEXT24((byte *)local_c + 1);
      }
      *(byte *)local_c = 0;
      return pbVar5;
    }
    if (((*param_3 == 0x2e) && (pbVar9[1] == 0x2e)) &&
       ((pbVar9[2] == 0x5c || ((pbVar9[2] == 0x2f || (pbVar9[2] == 0)))))) {
      while( true ) {
        pbVar1 = (byte *)local_c + -1;
        local_c = (byte *)CONCAT22(local_c._2_2_,pbVar1);
        if (*local_c == 0x5c) break;
        if ((*local_c == 0x2f) || (pbVar1 <= local_10)) break;
      }
      if (pbVar1 < local_10) {
        DAT_1610_14d6 = 0xd;
        goto LAB_1008_346f;
      }
      pbVar9 = pbVar9 + 2;
    }
    else {
      if ((*param_3 != 0x2e) || (((pbVar9[1] != 0x5c && (pbVar9[1] != 0x2f)) && (pbVar9[1] != 0))))
      {
        while( true ) {
          if (((*param_3 == 0x5c) || (*param_3 == 0x2f)) ||
             ((*param_3 == 0 || (pbVar6 <= (byte *)local_c)))) break;
          bVar3 = *param_3;
          local_c = (byte *)CONCAT22(local_c._2_2_,(byte *)local_c + 1);
          param_3 = (byte *)CONCAT22(param_3._2_2_,(byte *)param_3 + 1);
          *local_c = bVar3;
        }
        if (pbVar6 <= (byte *)local_c) break;
        if (*local_c == 0x5c) {
          DAT_1610_14d6 = 0x16;
          goto LAB_1008_346f;
        }
        local_c._0_2_ = (byte *)local_c + 1;
        *(byte *)local_c = 0x5c;
        if ((*param_3 == 0x5c) || (*param_3 == 0x2f)) {
          param_3 = (byte *)CONCAT22(param_3._2_2_,(byte *)param_3 + 1);
        }
        goto LAB_1008_36b2;
      }
      pbVar9 = pbVar9 + 1;
    }
    param_3 = (byte *)CONCAT22(uVar10,pbVar9);
    if (*pbVar9 != 0) {
      param_3 = (byte *)CONCAT22(uVar10,pbVar9 + 1);
    }
  } while( true );
LAB_1008_3469:
  DAT_1610_14d6 = 0x22;
LAB_1008_346f:
  if (param_2 == 0 && param_1 == (byte *)0x0) {
    FUN_1008_7096(pbVar5,iVar2);
  }
  return (byte *)0x0;
}


