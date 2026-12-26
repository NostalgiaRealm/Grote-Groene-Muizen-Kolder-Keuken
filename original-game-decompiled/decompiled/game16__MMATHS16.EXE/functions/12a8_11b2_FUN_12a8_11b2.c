
/* ==== FUN_12a8_11b2 @ 12a8:11b2 ==== 
 * signature: undefined __cdecl16far FUN_12a8_11b2(void)
 * body: 12a8:11b2-12a8:12a0;12a8:12a2-12a8:12f4;12a8:12f6-12a8:1488;12a8:148a-12a8:14ca;12a8:14cc-12a8:14f2;12a8:14f4-12a8:151a;12a8:151c-12a8:1538;12a8:153a-12a8:1550
 */

void __cdecl16far FUN_12a8_11b2(void)

{
  byte *pbVar1;
  byte bVar2;
  undefined1 uVar3;
  int iVar4;
  byte *pbVar5;
  undefined2 uVar6;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  byte local_26;
  byte local_25;
  byte local_24;
  
  GETPROFILESTRING(unaff_CS,4,(byte *)DAT_1610_021c + 0xc,DAT_1610_021c._2_2_,
                   (byte *)DAT_1610_021c + 0xc,DAT_1610_021c._2_2_,0x271,0x1610,0x277);
  GETPROFILESTRING((uint *)&UINT_1610_1740,4,(byte *)DAT_1610_021c + 0x10,DAT_1610_021c._2_2_,
                   (byte *)DAT_1610_021c + 0x10,DAT_1610_021c._2_2_,0x27c,0x1610,0x282);
  GETPROFILESTRING((uint *)&UINT_1610_1740,0x20,&local_26,unaff_SS,0x287,0x1610,
                   (undefined2 *)&DAT_1610_1ad6,0x1608,0x288);
  if (local_26 != 0) {
    ((byte *)DAT_1610_021c)[3] = local_26;
    ((byte *)DAT_1610_021c)[4] = local_25;
    if (local_25 == 0) {
      local_24 = 0;
    }
    ((byte *)DAT_1610_021c)[5] = local_24;
  }
  iVar4 = GETPROFILEINT((uint *)&UINT_1610_1740,0,0x28d,0x1610,0x293);
  if (iVar4 == 0) {
LAB_12a8_1273:
    ((byte *)DAT_1610_021c)[6] = ((byte *)DAT_1610_021c)[6] | 0x10;
  }
  else {
    if (iVar4 != 1) {
      pbVar5 = (byte *)DAT_1610_021c;
      uVar6 = (undefined2)((ulong)DAT_1610_021c >> 0x10);
      if (iVar4 == 2) {
        if (pbVar5[4] == 0) {
          pbVar5[4] = 0x20;
          ((byte *)DAT_1610_021c)[5] = 0;
        }
        else {
          pbVar5[5] = 0x20;
        }
        goto LAB_12a8_1273;
      }
      if (iVar4 != 3) goto LAB_12a8_127c;
      pbVar5[5] = pbVar5[4];
      uVar6 = (undefined2)((ulong)DAT_1610_021c >> 0x10);
      ((byte *)DAT_1610_021c)[4] = ((byte *)DAT_1610_021c)[3];
      ((byte *)DAT_1610_021c)[3] = 0x20;
    }
    ((byte *)DAT_1610_021c)[6] = ((byte *)DAT_1610_021c)[6] & 0xef;
  }
LAB_12a8_127c:
  iVar4 = GETPROFILEINT((uint *)&UINT_1610_1740,0,0x298,0x1610,0x29f);
  uVar6 = (undefined2)((ulong)DAT_1610_021c >> 0x10);
  if (iVar4 == 0) {
    pbVar1 = (byte *)DAT_1610_021c + 6;
    *pbVar1 = *pbVar1 & 0x7f;
  }
  else {
    pbVar1 = (byte *)DAT_1610_021c + 6;
    *pbVar1 = *pbVar1 | 0x80;
  }
  iVar4 = GETPROFILEINT((uint *)&UINT_1610_1740,0,0x2a4,0x1610,0x2ac);
  uVar6 = (undefined2)((ulong)DAT_1610_021c >> 0x10);
  if (iVar4 == 0) {
    pbVar1 = (byte *)DAT_1610_021c + 6;
    *pbVar1 = *pbVar1 & 0xbf;
  }
  else {
    pbVar1 = (byte *)DAT_1610_021c + 6;
    *pbVar1 = *pbVar1 | 0x40;
  }
  iVar4 = GETPROFILEINT((uint *)&UINT_1610_1740,0,(undefined2 *)&DAT_1610_1ae0,0x1608,0x2b1);
  uVar6 = (undefined2)((ulong)DAT_1610_021c >> 0x10);
  if ((iVar4 == 0) || (iVar4 == 4)) {
    pbVar1 = (byte *)DAT_1610_021c + 6;
    *pbVar1 = *pbVar1 & 0xdf;
  }
  else {
    pbVar1 = (byte *)DAT_1610_021c + 6;
    *pbVar1 = *pbVar1 | 0x20;
  }
  GETPROFILESTRING((uint *)&UINT_1610_1740,0x20,&local_26,unaff_SS,0x2b6,0x1610,0x1ae9,0x1608,0x2b7)
  ;
  if (local_26 != 0) {
    ((byte *)DAT_1610_021c)[1] = local_26;
  }
  GETPROFILESTRING((uint *)&UINT_1610_1740,0x20,&local_26,unaff_SS,700,0x1610,0x1af3,0x1608,0x2bd);
  if (local_26 != 0) {
    *DAT_1610_021c = local_26;
  }
  GETPROFILESTRING((uint *)&UINT_1610_1740,0x20,&local_26,unaff_SS,0x2c2,0x1610,0x2c3,0x1610,0x2c9);
  if (local_26 != 0) {
    ((byte *)DAT_1610_021c)[9] = local_26;
  }
  GETPROFILESTRING((uint *)&UINT_1610_1740,0x20,&local_26,unaff_SS,0x2ce,0x1610,0x2cf,0x1610,0x2d5);
  if (local_26 != 0) {
    ((byte *)DAT_1610_021c)[0x14] = local_26;
  }
  GETPROFILESTRING((uint *)&UINT_1610_1740,0x20,&local_26,unaff_SS,0x2da,0x1610,0x2db,0x1610,0x2e1);
  if (local_26 != 0) {
    ((byte *)DAT_1610_021c)[2] = local_26;
  }
  bVar2 = GETPROFILEINT((uint *)&UINT_1610_1740,((byte *)DAT_1610_021c)[7],0x2e6,0x1610,0x2ec);
  ((byte *)DAT_1610_021c)[7] = bVar2;
  GETPROFILESTRING((uint *)&UINT_1610_1740,0x20,&local_26,unaff_SS,0x2f1,0x1610,0x1afc,0x1608,0x2f2)
  ;
  if (local_26 != 0) {
    LSTRCPY((uint *)&UINT_1610_1740,&local_26,unaff_SS,0x641e);
    pbVar5 = &local_26;
    uVar6 = 0x1610;
    while ((((local_26 != 0x4d && (uVar6 = unaff_SS, *pbVar5 != 100)) && (*pbVar5 != 0x79)) &&
           (*pbVar5 != 0))) {
      pbVar5 = pbVar5 + 1;
      local_26 = *pbVar5;
    }
    if (*pbVar5 == 0x4d) {
      *(undefined1 *)((int)*(undefined4 *)&DAT_1610_021c + 7) = 0;
    }
    else {
      if (*pbVar5 == 100) {
        uVar3 = 1;
      }
      else {
        uVar3 = 2;
      }
      *(undefined1 *)((int)*(undefined4 *)&DAT_1610_021c + 7) = uVar3;
    }
    bVar2 = *pbVar5;
    while (bVar2 != 0) {
      bVar2 = *pbVar5;
      if (bVar2 == 0x79) {
        iVar4 = 0;
        while (pbVar5 = pbVar5 + 1, *pbVar5 == 0x79) {
          iVar4 = iVar4 + 1;
        }
        if (iVar4 < 2) {
          pbVar1 = (byte *)((int)*(undefined4 *)&DAT_1610_021c + 8);
          *pbVar1 = *pbVar1 & 0x7f;
        }
        else {
          pbVar1 = (byte *)((int)*(undefined4 *)&DAT_1610_021c + 8);
          *pbVar1 = *pbVar1 | 0x80;
        }
      }
      else if (bVar2 < 0x7a) {
        if (bVar2 == 0x4d) {
          iVar4 = 0;
          while (pbVar5 = pbVar5 + 1, *pbVar5 == 0x4d) {
            iVar4 = iVar4 + 1;
          }
          if (iVar4 == 0) {
            pbVar1 = (byte *)((int)*(undefined4 *)&DAT_1610_021c + 8);
            *pbVar1 = *pbVar1 & 0xbf;
          }
          else {
            pbVar1 = (byte *)((int)*(undefined4 *)&DAT_1610_021c + 8);
            *pbVar1 = *pbVar1 | 0x40;
          }
        }
        else {
          if (bVar2 != 100) goto LAB_12a8_14c6;
          iVar4 = 0;
          while (pbVar5 = pbVar5 + 1, *pbVar5 == 100) {
            iVar4 = iVar4 + 1;
          }
          if (iVar4 == 0) {
            pbVar1 = (byte *)((int)*(undefined4 *)&DAT_1610_021c + 8);
            *pbVar1 = *pbVar1 & 0xdf;
          }
          else {
            pbVar1 = (byte *)((int)*(undefined4 *)&DAT_1610_021c + 8);
            *pbVar1 = *pbVar1 | 0x20;
          }
        }
      }
      else {
LAB_12a8_14c6:
        pbVar5 = pbVar5 + 1;
      }
      bVar2 = *pbVar5;
    }
  }
  return;
}


