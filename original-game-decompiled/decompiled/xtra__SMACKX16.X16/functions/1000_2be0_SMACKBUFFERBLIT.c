
/* ==== SMACKBUFFERBLIT @ 1000:2be0 ==== 
 * signature: undefined2 __stdcall16far SMACKBUFFERBLIT(uint param_1, uint param_2, uint param_3, uint param_4, int param_5, int param_6, int param_7, undefined4 param_8)
 * body: 1000:2be0-1000:3154
 */

undefined2 __stdcall16far
SMACKBUFFERBLIT(uint param_1,uint param_2,uint param_3,uint param_4,int param_5,int param_6,
               int param_7,long param_8)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  char *unaff_CS;
  bool bVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  int iVar8;
  undefined2 local_e;
  undefined2 local_c;
  
  local_e = 0;
  if (param_8 == 0) {
    local_e = 0;
  }
  else {
    *(undefined2 *)((int)param_8 + 0x444) = 1;
    iVar2 = *(int *)((int)param_8 + 0xe);
    iVar8 = *(int *)((int)param_8 + 0xc);
    *(undefined2 *)((int)param_8 + 0x446) = 0;
    if (iVar2 == 0 && iVar8 == 0) {
      bVar4 = param_7 == 0;
      if (bVar4) {
        unaff_CS = (char *)s__SmackClose_4_1018_1018 + 8;
        param_7 = GETDC();
      }
      if (*(int *)((int)param_8 + 0x45a) == 0 && *(int *)((int)param_8 + 0x458) == 0) {
        FUN_1000_3de0();
      }
      iVar2 = param_7;
      iVar8 = param_7;
      local_c = SELECTPALETTE(unaff_CS,0,*(undefined2 *)((int)param_8 + 0x458));
      REALIZEPALETTE((char *)s__SmackClose_4_1018_1018 + 8,iVar2,iVar8);
      if (*(int *)((int)param_8 + 0x442) != 0 || *(int *)((int)param_8 + 0x440) != 0) {
        local_e = 0x100;
        if (!bVar4) {
          SELECTPALETTE((char *)s__SmackClose_4_1018_1018 + 8,0,local_c);
          param_7 = GETDC((char *)s__SmackClose_4_1018_1018 + 8,
                          *(undefined2 *)((int)param_8 + 0x464),iVar2);
          iVar2 = param_7;
          local_c = SELECTPALETTE((char *)s__SmackClose_4_1018_1018 + 8,0,
                                  *(undefined2 *)((int)param_8 + 0x458));
          REALIZEPALETTE((char *)s__SmackClose_4_1018_1018 + 8,param_7,iVar2);
        }
        bVar4 = true;
        param_4 = 0;
        param_3 = 0;
        param_2 = *(uint *)((int)param_8 + 0x10);
        *(undefined2 *)((int)param_8 + 0x440) = 0;
        param_1 = *(uint *)((int)param_8 + 0x14);
        *(undefined2 *)((int)param_8 + 0x442) = 0;
      }
      if (param_2 != 0 || param_1 != 0) {
        iVar2 = *(int *)((int)param_8 + 10);
        uVar1 = *(uint *)((int)param_8 + 8);
        if ((iVar2 != 0) || (3 < uVar1)) {
          if ((iVar2 == 0) && (uVar1 < 5)) {
            EXT_1018_1550 = 0x28;
            DAT_1018_1552 = 0;
            DAT_1018_155c = 1;
            DAT_1018_1560 = 0;
            DAT_1018_1562 = 0;
            DAT_1018_155e = 8;
            DAT_1018_1554 = *(undefined2 *)((int)param_8 + 0x18);
            DAT_1018_1556 = *(undefined2 *)((int)param_8 + 0x1a);
            DAT_1018_1558 = *(undefined2 *)((int)param_8 + 0x14);
            DAT_1018_155a = *(undefined2 *)((int)param_8 + 0x16);
            SETSTRETCHBLTMODE((char *)s__SmackClose_4_1018_1018 + 8,3);
            STRETCHDIBITS((char *)s__SmackClose_4_1018_1018 + 8,0x20,0xcc,1,
                          (undefined2 *)&EXT_1018_1550,(char *)s__SmackClose_4_1018_1018,
                          *(undefined2 *)((int)param_8 + 0x448),
                          *(undefined2 *)((int)param_8 + 0x44a),param_1,param_2,
                          *(int *)((int)param_8 + 0x14) - (param_3 + param_1),param_4,
                          (int)(((qword)CONCAT22(*(undefined2 *)((int)param_8 + 0x26),
                                                 *(undefined2 *)((int)param_8 + 0x24)) *
                                (qword)param_1) /
                               (qword)CONCAT22(*(undefined2 *)((int)param_8 + 0x16),
                                               *(undefined2 *)((int)param_8 + 0x14))),
                          (int)(((qword)CONCAT22(*(undefined2 *)((int)param_8 + 0x22),
                                                 *(undefined2 *)((int)param_8 + 0x20)) *
                                (qword)param_2) /
                               (qword)CONCAT22(*(undefined2 *)((int)param_8 + 0x12),
                                               *(undefined2 *)((int)param_8 + 0x10))),
                          (int)(((qword)CONCAT22(*(undefined2 *)((int)param_8 + 0x26),
                                                 *(undefined2 *)((int)param_8 + 0x24)) *
                                (qword)param_3) /
                               (qword)CONCAT22(*(undefined2 *)((int)param_8 + 0x16),
                                               *(undefined2 *)((int)param_8 + 0x14))) + param_5,
                          (int)(((qword)CONCAT22(*(undefined2 *)((int)param_8 + 0x22),
                                                 *(undefined2 *)((int)param_8 + 0x20)) *
                                (qword)param_4) /
                               (qword)CONCAT22(*(undefined2 *)((int)param_8 + 0x12),
                                               *(undefined2 *)((int)param_8 + 0x10))) + param_6);
          }
          else if ((iVar2 == 0) && (uVar1 == 5)) {
            if (*(int *)((int)param_8 + 0x1e) == 0 && *(int *)((int)param_8 + 0x1c) == 0) {
              (*DAT_1018_1a00)((char *)s__SmackClose_4_1018_1018 + 8,param_3,param_4,
                               *(undefined2 *)((int)param_8 + 0x45c),param_1,param_2,
                               param_3 + param_5,param_4 + param_6,param_7);
            }
            else {
              (*DAT_1018_19fc)((char *)s__SmackClose_4_1018_1018 + 8,param_1,param_2,param_3,param_4
                               ,*(undefined2 *)((int)param_8 + 0x45c),
                               (int)(((qword)CONCAT22(*(undefined2 *)((int)param_8 + 0x26),
                                                      *(undefined2 *)((int)param_8 + 0x24)) *
                                     (qword)param_1) /
                                    (qword)CONCAT22(*(undefined2 *)((int)param_8 + 0x16),
                                                    *(undefined2 *)((int)param_8 + 0x14))),
                               (int)(((qword)CONCAT22(*(undefined2 *)((int)param_8 + 0x22),
                                                      *(undefined2 *)((int)param_8 + 0x20)) *
                                     (qword)param_2) /
                                    (qword)CONCAT22(*(undefined2 *)((int)param_8 + 0x12),
                                                    *(undefined2 *)((int)param_8 + 0x10))),
                               (int)(((qword)CONCAT22(*(undefined2 *)((int)param_8 + 0x26),
                                                      *(undefined2 *)((int)param_8 + 0x24)) *
                                     (qword)param_3) /
                                    (qword)CONCAT22(*(undefined2 *)((int)param_8 + 0x16),
                                                    *(undefined2 *)((int)param_8 + 0x14))) + param_5
                               ,(int)(((qword)CONCAT22(*(undefined2 *)((int)param_8 + 0x22),
                                                       *(undefined2 *)((int)param_8 + 0x20)) *
                                      (qword)param_4) /
                                     (qword)CONCAT22(*(undefined2 *)((int)param_8 + 0x12),
                                                     *(undefined2 *)((int)param_8 + 0x10))) +
                                param_6,param_7);
            }
          }
        }
      }
      SELECTPALETTE((char *)s__SmackClose_4_1018_1018 + 8,0,local_c);
      if (bVar4) {
        RELEASEDC((char *)s__SmackClose_4_1018_1018 + 8,param_7);
      }
    }
    else if ((*(int *)((int)param_8 + 10) != 0) || (*(int *)((int)param_8 + 8) != 3)) {
      DAT_1018_1552 = 0;
      EXT_1018_1550 = 0x28;
      DAT_1018_1560 = 0;
      DAT_1018_1562 = 0;
      DAT_1018_155e = 8;
      DAT_1018_155c = 1;
      DAT_1018_1554 = *(undefined2 *)((int)param_8 + 0x18);
      DAT_1018_1556 = *(undefined2 *)((int)param_8 + 0x1a);
      DAT_1018_1558 = *(undefined2 *)((int)param_8 + 0x14);
      DAT_1018_155a = *(undefined2 *)((int)param_8 + 0x16);
      uVar7 = 0;
      uVar3 = *(undefined2 *)((int)param_8 + 0x12);
      uVar6 = 0xa50;
      uVar5 = 0x401;
      iVar2 = FUN_1000_0290();
      COPYDATA(*(undefined2 *)((int)param_8 + 0x448),*(undefined2 *)((int)param_8 + 0x44a),iVar2,
               uVar3,uVar5,uVar6,uVar7);
    }
  }
  return local_e;
}


