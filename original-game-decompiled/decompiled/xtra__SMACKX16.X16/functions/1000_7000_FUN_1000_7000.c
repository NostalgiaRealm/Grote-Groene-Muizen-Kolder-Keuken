
/* ==== FUN_1000_7000 @ 1000:7000 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_7000(void)
 * body: 1000:7000-1000:753a
 */

undefined2 __cdecl16far FUN_1000_7000(void)

{
  int in_AX;
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined2 in_CX;
  undefined2 in_DX;
  int in_BX;
  int *piVar4;
  undefined2 uVar5;
  char *unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar6;
  long lVar7;
  undefined2 uVar8;
  char *pcVar9;
  char *pcVar10;
  int iVar11;
  undefined1 local_42 [2];
  int local_40;
  int local_30;
  int local_2e;
  int local_2c;
  int local_2a;
  int local_28;
  int local_26;
  int local_24;
  int local_22;
  int local_20;
  int local_1e;
  undefined4 local_1c;
  undefined2 local_18;
  int local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  int local_e;
  undefined2 uStack_c;
  undefined2 local_a;
  undefined2 local_8;
  
  _local_e = CONCAT22(in_DX,in_AX);
  local_14 = 0;
  local_12 = 0;
  local_8 = *(undefined2 *)(in_AX + 6);
  iVar11 = *(int *)(in_AX + 4);
  if (((*(int *)(iVar11 + 0x4a) == 0) && (*(int *)(iVar11 + 0x48) == 0)) ||
     ((*(int *)(iVar11 + 0x3e) == 0 && (*(int *)(iVar11 + 0x3c) == 0)))) {
    local_14 = 10;
    local_12 = 0x8004;
  }
  else {
    if ((DAT_1018_008e == 0) && (DAT_1018_008c == 0)) {
      DAT_1018_1eba = *(undefined2 *)(iVar11 + 0x74);
    }
    else {
      DAT_1018_1eba = *(undefined2 *)(DAT_1018_008c + 0x470);
    }
    local_16 = in_BX;
    local_10 = in_CX;
    DAT_1018_1eb8 = FUN_1000_a0e0();
    while (iVar1 = GETPARENT(unaff_CS,DAT_1018_1eb8), iVar1 != 0) {
      unaff_CS = (char *)s__SmackClose_4_1018_1018 + 8;
      DAT_1018_1eb8 = GETPARENT((char *)s__SmackClose_4_1018_1018 + 8,DAT_1018_1eb8);
    }
    iVar1 = DAT_1018_1eb8;
    uVar6 = SETWINDOWLONG((char *)s__SmackClose_4_1018_1018 + 8,0x7540,0x1000,0xfffc);
    DAT_1018_1eb2 = (undefined2)((ulong)uVar6 >> 0x10);
    DAT_1018_1eb0 = (undefined2)uVar6;
    unaff_CS = (char *)s__SmackClose_4_1018_1018 + 8;
    local_18 = SETCAPTURE((char *)s__SmackClose_4_1018_1018 + 8,DAT_1018_1eb8,iVar1);
    *(undefined2 *)(iVar11 + 0x84) = 0;
    iVar1 = *(int *)(iVar11 + 0x48);
    uVar5 = *(undefined2 *)(iVar11 + 0x4a);
    uVar3 = *(uint *)(iVar1 + 0xe);
    if ((uVar3 < *(uint *)(iVar11 + 0x4e)) ||
       ((*(uint *)(iVar11 + 0x4e) == uVar3 && (*(uint *)(iVar1 + 0xc) < *(uint *)(iVar11 + 0x4c)))))
    {
      *(undefined2 *)(iVar11 + 0x4c) = *(undefined2 *)(iVar1 + 0xc);
      *(uint *)(iVar11 + 0x4e) = uVar3;
    }
    iVar1 = *(int *)(iVar11 + 0x48);
    uVar5 = *(undefined2 *)(iVar11 + 0x4a);
    uVar3 = *(uint *)(iVar1 + 0xe);
    if ((uVar3 < *(uint *)(iVar11 + 0x52)) ||
       ((*(uint *)(iVar11 + 0x52) == uVar3 && (*(uint *)(iVar1 + 0xc) < *(uint *)(iVar11 + 0x50)))))
    {
      *(undefined2 *)(iVar11 + 0x50) = *(undefined2 *)(iVar1 + 0xc);
      *(uint *)(iVar11 + 0x52) = uVar3;
    }
    if ((*(int *)(iVar11 + 0x4e) != *(int *)(*(int *)(iVar11 + 0x48) + 0x376)) ||
       (*(int *)(iVar11 + 0x4c) != *(int *)(*(int *)(iVar11 + 0x48) + 0x374))) {
      SMACKGOTO();
    }
    iVar1 = *(int *)(iVar11 + 0x74);
    if (iVar1 == 0) {
      local_14 = 10;
      local_12 = 0x8004;
    }
    else {
      GETCLIENTRECT((char *)s__SmackClose_4_1018_1018 + 8,&local_28,unaff_SS);
      pcVar10 = (char *)*(undefined2 *)(iVar11 + 0x74);
      GETWINDOWRECT((char *)s__SmackClose_4_1018_1018 + 8,&local_30,unaff_SS);
      DAT_1018_1eb4 = (local_28 - local_30) + (local_2c - local_24);
      DAT_1018_1eb6 = (local_26 - local_2e) + (local_2a - local_22);
      pcVar9 = (char *)s__SmackClose_4_1018_1018 + 8;
      FUN_1000_a230();
      if (((*(int *)(iVar11 + 0x78) == 0) &&
          ((*(int *)(iVar11 + 0x3e) != 0 || (*(int *)(iVar11 + 0x3c) != 0)))) ||
         ((local_1c = CONCAT22(local_1c._2_2_,(undefined2)local_1c), *(int *)(iVar11 + 0x78) != 0 &&
          ((((*(int *)(iVar11 + 0x3e) != 0 ||
             (local_1c = CONCAT22(local_1c._2_2_,(undefined2)local_1c), *(int *)(iVar11 + 0x3c) != 0
             )) && ((*(int *)(iVar11 + 0x42) != 0 ||
                    (local_1c = CONCAT22(local_1c._2_2_,(undefined2)local_1c),
                    *(int *)(iVar11 + 0x40) != 0)))) &&
           ((*(int *)(iVar11 + 0x46) != 0 ||
            (local_1c = CONCAT22(local_1c._2_2_,(undefined2)local_1c), *(int *)(iVar11 + 0x44) != 0)
            ))))))) {
        uVar5 = *(undefined2 *)(iVar11 + 0x3e);
        iVar2 = *(int *)(iVar11 + 0x3c);
        if ((*(int *)(iVar2 + 0xe) == 0 && *(int *)(iVar2 + 0xc) == 0) &&
           ((*(int *)(iVar11 + 0x5a) != -0x8000 && (DAT_1018_0096 == 0 && DAT_1018_0094 == 0)))) {
          pcVar9 = (char *)*(undefined2 *)(iVar11 + 0x74);
          SETWINDOWPOS((char *)s__SmackClose_4_1018_1018 + 8,0,
                       *(int *)(iVar2 + 0x14) + DAT_1018_1eb6,*(int *)(iVar2 + 0x10) + DAT_1018_1eb4
                       ,*(int *)(iVar11 + 0x5a) + local_1e,*(int *)(iVar11 + 0x58) + local_20,0);
        }
        if ((*(int *)(iVar11 + 0x66) == 0 && *(int *)(iVar11 + 100) == 0) &&
           (*(int *)(iVar11 + 0x78) != 0)) {
          *(undefined2 *)(iVar11 + 100) = 2;
          *(undefined2 *)(iVar11 + 0x66) = 0;
        }
        if (*(int *)(iVar11 + 0x82) == 0) {
          *(undefined2 *)(iVar11 + 0x82) = 1;
        }
        DAT_1018_05f4 = 0;
        DAT_1018_05f6 = 0;
        local_1c = TIMEGETTIME((char *)s__SmackClose_4_1018_1018 + 8,pcVar9,pcVar10,iVar1);
        do {
          do {
            while( true ) {
              iVar1 = PEEKMESSAGE((char *)s__SmackClose_4_1018_1018 + 8,1,0,0,0,local_42,unaff_SS);
              if (iVar1 == 0) break;
              if (local_40 == 0x12) goto LAB_1000_73a6;
              TRANSLATEMESSAGE((char *)s__SmackClose_4_1018_1018 + 8,local_42);
              DISPATCHMESSAGE((char *)s__SmackClose_4_1018_1018 + 8,local_42);
            }
            if (*(int *)(iVar11 + 0x82) == 2) goto LAB_1000_73a6;
            if ((*(byte *)(iVar11 + 0x80) & 4) != 0) {
              local_a = *(undefined2 *)(iVar11 + 0x3e);
              iVar1 = *(int *)(iVar11 + 0x3c);
              if ((*(int *)(iVar1 + 0xe) == 0) && (*(int *)(iVar1 + 0xc) == 0)) {
                pcVar10 = (char *)s__SmackClose_4_1018_1018 + 8;
                iVar2 = GETFOCUS();
                uVar3 = (uint)(iVar2 == *(int *)(iVar1 + 0x464));
                iVar1 = 0;
              }
              else {
                uVar3 = *(uint *)(iVar1 + 0x460);
                iVar1 = *(int *)(iVar1 + 0x462);
              }
              if ((iVar1 == 0) && (uVar3 == 0)) goto LAB_1000_73a6;
            }
            lVar7 = SMACKWAIT();
          } while (lVar7 != 0);
          iVar1 = FUN_1000_9350();
        } while (iVar1 != 0);
      }
LAB_1000_73a6:
      unaff_CS = (char *)s__SmackClose_4_1018_1018 + 8;
      lVar7 = TIMEGETTIME((char *)s__SmackClose_4_1018_1018 + 8,pcVar10);
      *(undefined2 *)(iVar11 + 0x88) = (int)(lVar7 - local_1c);
      *(undefined2 *)(iVar11 + 0x8a) = (int)((ulong)(lVar7 - local_1c) >> 0x10);
      if (((*(int *)(iVar11 + 0x42) == 0) && (*(int *)(iVar11 + 0x40) == 0)) ||
         ((*(int *)(iVar11 + 0x46) == 0 && (*(int *)(iVar11 + 0x44) == 0)))) {
        *(undefined2 *)(iVar11 + 0x78) = 0;
      }
      uVar5 = *(undefined2 *)(iVar11 + 0x4a);
      iVar1 = *(int *)(iVar11 + 0x48);
      if ((*(int *)(iVar1 + 0x376) == *(int *)(iVar1 + 0xe)) &&
         (*(int *)(iVar1 + 0x374) == *(int *)(iVar1 + 0xc))) {
        *(undefined2 *)(iVar11 + 0x4c) = 1;
        *(undefined2 *)(iVar11 + 0x4e) = 0;
      }
      else {
        uVar8 = *(undefined2 *)(iVar1 + 0x376);
        *(int *)(iVar11 + 0x4c) = *(int *)(iVar1 + 0x374);
        *(undefined2 *)(iVar11 + 0x4e) = uVar8;
      }
      uVar3 = (uint)(*(int *)(iVar11 + 0x82) != 2);
      *(undefined2 *)(iVar11 + 0x82) = 0;
      *(int *)(iVar11 + 0x50) = uVar3 - 2;
      *(int *)(iVar11 + 0x52) = (1 < uVar3) - 1;
      uVar5 = (undefined2)((ulong)*(undefined4 *)(iVar11 + 0x48) >> 0x10);
      iVar1 = (int)*(undefined4 *)(iVar11 + 0x48);
      uVar8 = (undefined2)((ulong)_local_e >> 0x10);
      if ((*(int *)(iVar1 + 0x376) == 0 && *(int *)(iVar1 + 0x374) == 0) &&
         ((*(int *)(iVar11 + 0x52) != -1 || (*(int *)(iVar11 + 0x50) != -2)))) {
        piVar4 = (int *)*(undefined2 *)(*(int *)(local_e + 4) + 0x24);
        uVar5 = *(undefined2 *)(*(int *)(local_e + 4) + 0x26);
        uVar8 = 1;
      }
      else if ((*(int *)(iVar11 + 0x52) == -1) && (*(int *)(iVar11 + 0x50) == -2)) {
        piVar4 = (int *)*(undefined2 *)(*(int *)(local_e + 4) + 0x24);
        uVar5 = *(undefined2 *)(*(int *)(local_e + 4) + 0x26);
        uVar8 = 2;
      }
      else {
        piVar4 = (int *)*(undefined2 *)(*(int *)(local_e + 4) + 0x24);
        uVar5 = *(undefined2 *)(*(int *)(local_e + 4) + 0x26);
        uVar8 = 0;
      }
      (*(code *)*(undefined2 *)(*piVar4 + 0x58))
                ((char *)s__SmackClose_4_1018_1018 + 8,piVar4,uVar5,uVar8,0,local_16 + 0xc,local_10)
      ;
    }
  }
  iVar11 = DAT_1018_1eb8;
  SETWINDOWLONG(unaff_CS,DAT_1018_1eb0,DAT_1018_1eb2,0xfffc);
  SETCAPTURE((char *)s__SmackClose_4_1018_1018 + 8,local_18,iVar11);
  return local_14;
}


