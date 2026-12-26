
/* ==== FUN_1148_09ec @ 1148:09ec ==== 
 * signature: undefined __stdcall16far FUN_1148_09ec(void)
 * body: 1148:09ec-1148:0a16;1148:0a18-1148:0a5e;1148:0aa8-1148:0aea;1148:0aec-1148:0b4c;1148:0b4e-1148:0ba4;1148:0ba6-1148:0c6a;1148:0c6c-1148:0c76;1148:0c78-1148:0ca6;1148:0ca8-1148:0cba;1148:0cbc-1148:0d42;1148:0d44-1148:0dde;1148:0de0-1148:0e38;1148:0e3a-1148:0e4e;1148:0e50-1148:0e78;1148:0e7a-1148:0eca;1148:0ecc-1148:0f0e;1148:0f10-1148:0f4a;1148:0f4c-1148:0f68;1148:0f6a-1148:0f76;1148:0f78-1148:0f8e;1148:0f90-1148:0fce;1148:0fd0-1148:1052;1148:1054-1148:10cc;1148:10ce-1148:1156;1148:1158-1148:119c;1148:119e-1148:120a;1148:120c-1148:1270;1148:1272-1148:127c;1148:127e-1148:12bf
 */

uint __stdcall16far FUN_1148_09ec(uint *param_1,int param_2,char param_3,uint param_4)

{
  uint uVar1;
  undefined3 uVar2;
  char cVar3;
  byte bVar4;
  uint uVar5;
  byte *pbVar6;
  ulong *puVar7;
  int iVar8;
  undefined4 *puVar9;
  ulong uVar10;
  long lVar11;
  uint uVar12;
  undefined2 unaff_SS;
  undefined2 uVar13;
  undefined2 uVar14;
  undefined4 uVar15;
  byte *pbVar16;
  undefined4 local_1e;
  undefined4 uStack_1a;
  undefined1 local_16 [4];
  undefined4 local_12;
  uint local_e;
  uint local_c;
  undefined4 local_a;
  undefined4 local_6;
  
  uVar5 = FUN_1148_088a(0,&param_4,unaff_SS);
  if ((char)uVar5 == '\0') {
    if (param_3 != '\0') {
      return uVar5;
    }
    param_1[0] = 0;
    param_1[1] = 0;
    return uVar5;
  }
  uVar12 = (uint)((ulong)DAT_1610_29f8 >> 0x10);
  uVar5 = (uint)DAT_1610_29f8;
  local_6 = CONCAT22(uVar12,(int)local_6);
  if (*(char *)(uVar5 + 0x16fb) == '\0') {
    pbVar6 = (byte *)(uVar5 + param_4 * 0x18 + -0x48);
  }
  else {
    pbVar6 = (byte *)(uVar5 + param_4 * 0x18 + 0x5e8);
  }
  local_a = (byte *)CONCAT22(uVar12,pbVar6);
  uVar2 = (undefined3)((ulong)DAT_1610_29f8 >> 8);
  switch(param_2 + -1) {
  case 0:
    if (param_3 != '\0') {
      uVar5 = FUN_1148_08fa();
      if ((((byte)*param_1 != 0) && ((byte)*param_1 != 0x10)) && (*local_a == 0x10)) {
        return uVar5;
      }
      uVar5 = *param_1;
      *local_a = (byte)uVar5;
      return (uint)(byte)uVar5;
    }
    bVar4 = *local_a;
    goto LAB_1148_0e8c;
  case 1:
    if (param_3 != '\0') {
      uVar5 = *param_1;
      pbVar6[0xb] = (byte)uVar5;
      return (uint)CONCAT31(uVar2,(byte)uVar5);
    }
    uVar5 = (uint)CONCAT31(uVar2,pbVar6[0xb]);
    goto LAB_1148_0b09;
  case 2:
    local_e = *(uint *)(uVar5 + param_4 * 8 + 0xacc);
    cVar3 = *(char *)(uVar5 + 0x1700);
    goto joined_r0x11480f29;
  case 3:
  case 0x10:
    if (param_3 != '\0') {
      FUN_1148_08fa();
      local_6 = CONCAT13(*(int *)((byte *)local_a + 4) == 0,(undefined3)local_6);
      puVar7 = (ulong *)FUN_1558_020c(&local_12,*(undefined4 *)param_1);
      uVar10 = *puVar7;
      uVar13 = (undefined2)((ulong)local_a >> 0x10);
      pbVar6 = (byte *)local_a;
      *(ulong *)(pbVar6 + 2) = uVar10;
      uVar15 = CONCAT22(param_4,uVar13);
LAB_1148_0b8e:
      uVar13 = (undefined2)CONCAT31((int3)(uVar10 >> 8),local_6._3_1_);
code_r0x11480b93:
      uVar5 = FUN_1148_092c(uVar13,pbVar6,uVar15);
      return uVar5;
    }
    uVar15 = *(undefined4 *)(pbVar6 + 2);
    goto LAB_1148_111c;
  case 4:
    if (param_3 != '\0') {
      uVar1 = *param_1;
      *(uint *)(param_4 * 2 + uVar5 + 0x13b8) = uVar1;
      return uVar1;
    }
    local_c = *(uint *)(param_4 * 2 + uVar5 + 0x13b8);
    break;
  default:
    goto switchD_1148_0a5a_caseD_5;
  case 6:
    if (param_3 != '\0') {
      uVar5 = *param_1;
      pbVar6[10] = (byte)uVar5;
      return (uint)CONCAT31(uVar2,(byte)uVar5);
    }
    uVar5 = (uint)CONCAT31(uVar2,pbVar6[10]);
    goto LAB_1148_0b09;
  case 7:
    if (param_3 != '\0') {
      *(uint *)(pbVar6 + 0x10) = *param_1;
LAB_1148_0c0f:
      pbVar16 = (byte *)CONCAT22(uVar12,pbVar6 + 1);
      uVar13 = 1;
      uVar14 = 7;
LAB_1148_0c1a:
      uVar5 = FUN_1210_0268(uVar13,uVar14,pbVar16);
      return uVar5;
    }
    local_c = *(uint *)(pbVar6 + 0x10);
    break;
  case 8:
    if (param_3 != '\0') {
      if (*(long *)param_1 != 0) {
        iVar8 = uVar5 + 0x142c;
LAB_1148_0c5e:
        local_6 = DAT_1610_29f8;
        uVar5 = FUN_1020_0e90(param_4,iVar8,uVar12);
        return uVar5;
      }
      iVar8 = uVar5 + 0x142c;
LAB_1148_0c49:
      local_6 = DAT_1610_29f8;
      uVar5 = FUN_1020_0ee6(param_4,iVar8,uVar12);
      return uVar5;
    }
    iVar8 = uVar5 + 0x142c;
    goto LAB_1148_0e82;
  case 9:
    if (param_3 != '\0') {
      uVar10 = CONCAT31(uVar2,pbVar6[1] ^ (byte)*param_1) & 0xff3f;
      pbVar6[1] = pbVar6[1] ^ (byte)uVar10;
      return (uint)uVar10;
    }
    local_c = pbVar6[1] & 0x3f;
    break;
  case 10:
    local_c = *(uint *)(uVar5 + param_4 * 8 + 0xaca);
    goto LAB_1148_0ea0;
  case 0xb:
    if (param_3 != '\0') {
      uVar10 = CONCAT31(uVar2,(byte)*param_1 + 1 ^ pbVar6[0x16]) & 0xff0f;
      pbVar6[0x16] = pbVar6[0x16] ^ (byte)uVar10;
      return (uint)uVar10;
    }
    local_c = (pbVar6[0x16] & 0xf) - 1;
    break;
  case 0xc:
    if (param_3 != '\0') {
      *(uint *)(pbVar6 + 0xe) = *param_1;
      FUN_1228_099a(pbVar6 + 0xc,uVar12,param_4,DAT_1610_29f8);
      uVar12 = FUN_1020_0f0a(param_4,uVar5 + 0x1424,(int)((ulong)local_6 >> 0x10));
      if ((char)uVar12 == '\0') {
        return uVar12;
      }
      uVar12 = *(uint *)((byte *)local_a + 0xe);
      *(uint *)(param_4 * 4 + uVar5 + 0x12ee) = uVar12;
      return uVar12;
    }
    cVar3 = FUN_1020_0f0a(param_4,uVar5 + 0x1424,uVar12);
    if (cVar3 != '\0') {
      iVar8 = uVar5 + param_4 * 4;
      if (*(int *)(iVar8 + 0x12ec) != -0x8000) {
        local_c = *(uint *)(iVar8 + 0x12ee);
        break;
      }
    }
    local_c = *(uint *)((byte *)local_a + 0xe);
    break;
  case 0xd:
    if (param_3 != '\0') {
      *(uint *)(pbVar6 + 0xc) = *param_1;
      FUN_1228_099a(pbVar6 + 0xc,uVar12,param_4,DAT_1610_29f8);
      uVar12 = FUN_1020_0f0a(param_4,uVar5 + 0x1424,(int)((ulong)local_6 >> 0x10));
      if ((char)uVar12 == '\0') {
        return uVar12;
      }
      uVar12 = *(uint *)((byte *)local_a + 0xc);
      *(uint *)(param_4 * 4 + uVar5 + 0x12ec) = uVar12;
      return uVar12;
    }
    cVar3 = FUN_1020_0f0a(param_4,uVar5 + 0x1424,uVar12);
    if (cVar3 != '\0') {
      iVar8 = uVar5 + param_4 * 4;
      if (*(int *)(iVar8 + 0x12ec) != -0x8000) {
        local_c = *(uint *)(iVar8 + 0x12ec);
        break;
      }
    }
    local_c = *(uint *)((byte *)local_a + 0xc);
    break;
  case 0xe:
    uVar5 = FUN_1570_0bee((uint *)param_1,param_1._2_2_,(int)CONCAT31(uVar2,param_3),1,param_4);
    return uVar5;
  case 0xf:
    lVar11 = (ulong)param_4 << 0x10;
    goto LAB_1148_0e3f;
  case 0x11:
    if (param_3 != '\0') {
      if (*(long *)param_1 != 0) {
        iVar8 = uVar5 + 0x12d4;
        goto LAB_1148_0c5e;
      }
      iVar8 = uVar5 + 0x12d4;
      goto LAB_1148_0c49;
    }
    iVar8 = uVar5 + 0x12d4;
LAB_1148_0e82:
    local_6 = DAT_1610_29f8;
    bVar4 = FUN_1020_0f0a(param_4,iVar8,uVar12);
LAB_1148_0e8c:
    local_c = (int)(char)bVar4;
    break;
  case 0x12:
    local_c = *(uint *)(uVar5 + param_4 * 8 + 0xace);
LAB_1148_0ea0:
    if (*(char *)(uVar5 + 0x1700) != '\0') {
      FUN_1090_0000(uVar5 + 0x12dc,uVar12,uVar5 + 0x12e4,uVar12,&local_e,unaff_SS);
    }
    break;
  case 0x13:
    lVar11 = CONCAT22(param_4,2);
    goto LAB_1148_0e3f;
  case 0x14:
    lVar11 = CONCAT22(param_4,3);
    goto LAB_1148_0e3f;
  case 0x15:
    if (param_3 != '\0') {
      pbVar16 = (byte *)CONCAT22(uVar12,pbVar6 + 1);
      uVar14 = 7;
      if ((((uint *)param_1)[1] | *param_1) == 0) {
        uVar13 = 0;
      }
      else {
        uVar13 = (undefined2)CONCAT31((uint3)(byte)((((uint *)param_1)[1] | *param_1) >> 8),1);
      }
      goto LAB_1148_0c1a;
    }
    bVar4 = pbVar6[1];
    uVar13 = 7;
    goto LAB_1148_0f87;
  case 0x16:
    local_e = *(uint *)(uVar5 + param_4 * 8 + 0xac8);
    cVar3 = *(char *)(uVar5 + 0x1700);
joined_r0x11480f29:
    local_c = local_e;
    if (cVar3 != '\0') {
      FUN_1090_0000(uVar5 + 0x12dc,uVar12,uVar5 + 0x12e4,uVar12,(uint *)CONCAT22(unaff_SS,&local_e))
      ;
      local_c = local_e;
    }
    break;
  case 0x17:
    if (param_3 != '\0') {
      if (*(long *)param_1 != 0) {
        pbVar6[1] = pbVar6[1] | 0x40;
        return uVar5;
      }
      pbVar6[1] = pbVar6[1] & 0xbf;
      return uVar5;
    }
    bVar4 = pbVar6[1];
    uVar13 = 6;
LAB_1148_0f87:
    uVar5 = FUN_1050_2096(uVar13,(long)(int)(char)bVar4);
LAB_1148_0b09:
    uVar5 = uVar5 & 0xff;
LAB_1148_0b0b:
    *param_1 = uVar5;
    ((uint *)param_1)[1] = 0;
    return uVar5;
  case 0x18:
    local_6 = DAT_1610_29f8;
    if (param_3 != '\0') {
      local_1e = *(undefined4 *)(uVar5 + 0x1444);
      uStack_1a = *(undefined4 *)(uVar5 + 0x1448);
      if (*(long *)param_1 == 0) {
        FUN_1020_0e90(param_4,CONCAT22(uVar12,uVar5 + 0x1444));
      }
      else {
        FUN_1020_0ee6(param_4,CONCAT22(uVar12,uVar5 + 0x1444));
      }
      uVar5 = FUN_1020_0d2e((int)local_6 + 0x1444,(int)((ulong)local_6 >> 0x10),&local_1e,unaff_SS);
      if ((char)uVar5 != '\0') {
        return uVar5;
      }
      uVar5 = FUN_1148_08c6(param_4 * 8 + (int)local_6 + 0xac8,(int)((ulong)local_6 >> 0x10));
      if (*(long *)param_1 != 0) {
        return uVar5;
      }
      if (*(uint *)((int)local_6 + 0x16f0) != param_4) {
        return param_4;
      }
LAB_1148_102d:
      uVar5 = FUN_11b8_2abc(0,local_6);
      return uVar5;
    }
    cVar3 = FUN_1020_0f0a(param_4,uVar5 + 0x1444,uVar12);
    local_c = (uint)(cVar3 == '\0');
    break;
  case 0x19:
    lVar11 = CONCAT22(param_4,4);
LAB_1148_0e3f:
    uVar5 = FUN_1570_0c6a((uint *)param_1,param_1._2_2_,(int)CONCAT31(uVar2,param_3),lVar11);
    return uVar5;
  case 0x1a:
    if (param_3 != '\0') {
      *(uint *)(pbVar6 + 0x12) = *param_1;
      goto LAB_1148_0c0f;
    }
    local_c = *(uint *)(pbVar6 + 0x12);
    break;
  case 0x1b:
    if (param_3 != '\0') {
      pbVar16 = (byte *)CONCAT22(uVar12,pbVar6 + 0x16);
      uVar14 = 4;
      lVar11 = ((100 - *(long *)param_1) * 0xff) / 100;
      bVar4 = (byte)lVar11;
      pbVar6[0x15] = bVar4;
      uVar13 = (undefined2)CONCAT31((int3)((ulong)lVar11 >> 8),'\x01' - (bVar4 == 0));
      goto LAB_1148_0c1a;
    }
    local_c = (int)((pbVar6[0x15] - 0x101) * -100) / 0xff;
    break;
  case 0x1c:
    if (param_3 != '\0') {
      puVar9 = (undefined4 *)FUN_1558_020c(&local_6,*(undefined4 *)param_1);
      uVar15 = *puVar9;
      *(undefined4 *)((byte *)local_a + 6) = uVar15;
      return (uint)uVar15;
    }
    uVar15 = *(undefined4 *)(pbVar6 + 6);
LAB_1148_111c:
    uVar5 = FUN_1558_0246(uVar15);
    goto LAB_1148_12b0;
  case 0x1d:
    if (param_3 != '\0') {
      if (*(long *)param_1 == 0) {
        pbVar6[0x14] = pbVar6[0x14] & 0x7f;
      }
      else {
        pbVar6[0x14] = pbVar6[0x14] | 0x80;
      }
      uVar5 = FUN_1030_07c8(DAT_1610_29f8);
      return uVar5;
    }
    bVar4 = pbVar6[0x14] & 0x80;
    goto LAB_1148_11c6;
  case 0x1e:
    local_6 = DAT_1610_29f8;
    if (param_3 != '\0') {
      if (*(long *)param_1 != 0) {
        pbVar6[0x14] = pbVar6[0x14] | 0x40;
        uVar13 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
        if (*(uint *)((int)DAT_1610_29f8 + 0x16e6) == param_4) {
          return param_4;
        }
        uVar5 = FUN_14d8_0b56(param_4,(int)DAT_1610_29f8,uVar13);
        return uVar5;
      }
      pbVar6[0x14] = pbVar6[0x14] & 0xbf;
      if (*(uint *)(uVar5 + 0x16f0) != param_4) {
        return param_4;
      }
      goto LAB_1148_102d;
    }
    bVar4 = pbVar6[0x14] & 0x40;
LAB_1148_11c6:
    local_c = (uint)(bVar4 != 0);
    break;
  case 0x1f:
    if (param_3 != '\0') {
      bVar4 = (byte)*param_1 & 0xf;
      if (5 < bVar4) {
        bVar4 = 5;
      }
      bVar4 = pbVar6[0x14] & 0xf0 | bVar4;
      pbVar6[0x14] = bVar4;
      return (uint)bVar4;
    }
    uVar5 = pbVar6[0x14] & 0xf;
    goto LAB_1148_0b0b;
  case 0x22:
    if (param_3 != '\0') {
      puVar9 = (undefined4 *)FUN_1558_020c(local_16,*(undefined4 *)param_1);
      local_12 = *puVar9;
      local_6 = CONCAT13(*(int *)(pbVar6 + 4) == 0,(undefined3)local_6);
      FUN_1148_08fa();
      uVar5 = *param_1;
      *(uint *)(pbVar6 + 4) = uVar5;
      if (*(int *)(pbVar6 + 2) == 0) {
        *(uint *)(pbVar6 + 2) = (uint)local_12;
        uVar5 = (uint)local_12;
      }
      uVar10 = (ulong)uVar5;
      uVar15 = CONCAT22(param_4,local_a._2_2_);
      goto LAB_1148_0b8e;
    }
    local_c = *(uint *)(pbVar6 + 4);
    break;
  case 0x23:
    if (param_3 != '\0') {
      FUN_1148_08fa();
      *(uint *)(pbVar6 + 2) = *param_1;
      uVar15 = CONCAT22(param_4,local_a._2_2_);
      uVar13 = 0;
      goto code_r0x11480b93;
    }
    local_c = *(uint *)(pbVar6 + 2);
  }
  uVar5 = local_c;
  uVar12 = (int)uVar5 >> 0xf;
LAB_1148_12b0:
  *param_1 = uVar5;
  ((uint *)param_1)[1] = uVar12;
switchD_1148_0a5a_caseD_5:
  return uVar5;
}


