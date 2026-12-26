
/* ==== FUN_1000_9350 @ 1000:9350 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_9350(void)
 * body: 1000:9350-1000:97b2
 */

undefined2 __cdecl16far FUN_1000_9350(void)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  int *piVar4;
  int iVar5;
  bool bVar6;
  int in_AX;
  int iVar7;
  int iVar8;
  uint uVar9;
  int in_DX;
  int iVar10;
  int iVar11;
  char *unaff_CS;
  long lVar12;
  int *piVar13;
  int *piVar14;
  
  bVar6 = true;
  uVar1 = *(undefined2 *)(in_AX + 6);
  iVar2 = *(int *)(in_AX + 4);
  uVar3 = *(undefined2 *)(iVar2 + 0x74);
  iVar10 = *(int *)(iVar2 + 0x3e);
  piVar4 = (int *)*(undefined2 *)(iVar2 + 0x3c);
  if ((DAT_1018_008e != 0) || (DAT_1018_008c != 0)) {
    if (piVar4[7] == 0 && piVar4[6] == 0) {
      unaff_CS = (char *)s__SmackClose_4_1018_1018 + 8;
      iVar11 = GETFOCUS();
      uVar9 = (uint)(iVar11 == piVar4[0x232]);
      iVar11 = 0;
    }
    else {
      uVar9 = piVar4[0x230];
      iVar11 = piVar4[0x231];
    }
    if (uVar9 == 0 && iVar11 == 0) {
      bVar6 = false;
    }
  }
  if (!bVar6) {
    return 1;
  }
  iVar11 = *(int *)(iVar2 + 0x7a);
  iVar7 = GETDC(unaff_CS,uVar3);
  if (iVar7 == 0) {
    return 1;
  }
  iVar8 = *(int *)(iVar2 + 0x7a);
  if ((iVar8 != 0) ||
     (iVar5 = *(int *)(iVar2 + 0x78), *(undefined2 *)(iVar2 + 0x7a) = 1, iVar5 == 0))
  goto LAB_1000_94e3;
  DAT_1018_1eb4 = iVar8;
  DAT_1018_1eb6 = iVar8;
  if (DAT_1018_0096 == 0 && DAT_1018_0094 == 0) {
    CLIENTTOSCREEN();
  }
  SMACKBUFFERFROMSCREEN(DAT_1018_1eb6,DAT_1018_1eb4,0,*(int *)(iVar2 + 0x44),*(int *)(iVar2 + 0x46))
  ;
  iVar8 = FUN_1000_9a90();
  if (iVar8 == 0) {
    iVar8 = *(int *)(iVar2 + 0x66);
    if ((iVar8 == 0) && (*(int *)(iVar2 + 100) == 2)) {
      piVar14 = (int *)CONCAT22(iVar10,piVar4);
      piVar13 = (int *)CONCAT22(*(undefined2 *)(iVar2 + 0x46),(int *)*(undefined2 *)(iVar2 + 0x44));
    }
    else {
      if (((iVar8 != 0) || (*(int *)(iVar2 + 100) != 5)) &&
         ((iVar8 != 0 || (*(int *)(iVar2 + 100) != 4)))) goto LAB_1000_94da;
      piVar14 = (int *)CONCAT22(*(undefined2 *)(iVar2 + 0x46),(int *)*(undefined2 *)(iVar2 + 0x44));
      piVar13 = (int *)CONCAT22(iVar10,piVar4);
    }
    SMACKBUFFERCOPYPALETTE(1,piVar13,piVar14);
  }
  else {
    SMACKBUFFERNEWPALETTE
              (*(uint *)(*(int *)(iVar2 + 0x48) + 0x370),*(int *)(iVar2 + 0x48) + 0x6c,
               *(undefined2 *)(iVar2 + 0x4a),(int)piVar4,iVar10);
  }
LAB_1000_94da:
  *(undefined2 *)(iVar2 + 0x7c) = 1;
LAB_1000_94e3:
  uVar3 = *(undefined2 *)(iVar2 + 0x4a);
  iVar8 = *(int *)(iVar2 + 0x48);
  if (*(int *)(iVar8 + 0x6a) != 0 || *(int *)(iVar8 + 0x68) != 0) {
    if ((*(int *)(iVar2 + 0x78) == 0) && (*(int *)(iVar2 + 0x66) == 0 && *(int *)(iVar2 + 100) == 0)
       ) {
      SMACKBUFFERNEWPALETTE(*(uint *)(iVar8 + 0x370),iVar8 + 0x6c,uVar3,(int)piVar4,iVar10);
    }
    *(undefined2 *)(iVar2 + 0x7c) = 1;
  }
  if (*(int *)(iVar2 + 0x7c) != 0) {
    *(undefined2 *)(iVar2 + 0x7c) = 0;
    if (*(int *)(iVar2 + 0x78) == 0) {
      SMACKCOLORREMAP(piVar4[0x21e],piVar4[0x21f],piVar4[0x16],piVar4[0x17],(uint)(piVar4 + 0x1e),
                      iVar10,CONCAT22(*(undefined2 *)(iVar2 + 0x4a),*(undefined2 *)(iVar2 + 0x48)));
    }
    else {
      uVar9 = FUN_1000_aa50(*(int *)(iVar2 + 0x6c),*(undefined2 *)(iVar2 + 0x6e),
                            *(int *)(iVar2 + 0x70));
      *(uint *)(iVar2 + 0x7e) = uVar9;
      FUN_1000_97c0(piVar4[0x16],piVar4[0x17],piVar4[0x21e],piVar4[0x21f],uVar9,0);
    }
    SMACKBUFFERSETPALETTE((int)piVar4,iVar10);
  }
  SMACKDOFRAME();
  if (iVar11 == 0) {
    SHOWWINDOW();
  }
  while (lVar12 = SMACKTOBUFFERRECT(), lVar12 != 0) {
    if (*(int *)(iVar2 + 0x78) != 0) {
      iVar11 = *(int *)(iVar2 + 0x48);
      uVar3 = *(undefined2 *)(iVar2 + 0x4a);
      SMACKBUFFERTOBUFFER(*(uint *)(iVar11 + 0x38c),*(uint *)(iVar11 + 0x388),
                          *(undefined2 *)(iVar11 + 900),*(uint *)(iVar11 + 0x380),
                          (int *)*(undefined2 *)(iVar2 + 0x44),*(int *)(iVar2 + 0x46),
                          *(undefined2 *)(iVar11 + 900),*(uint *)(iVar11 + 0x380),piVar4,iVar10);
      uVar3 = *(undefined2 *)(iVar2 + 0x4a);
      iVar11 = *(int *)(iVar2 + 0x48);
      SMACKBUFFERTOBUFFERTRANS
                ((char)*(undefined2 *)(iVar2 + 0x7e),*(uint *)(iVar11 + 0x38c),
                 *(uint *)(iVar11 + 0x388),*(undefined2 *)(iVar11 + 900),*(uint *)(iVar11 + 0x380),
                 (int *)*(undefined2 *)(iVar2 + 0x40),*(int *)(iVar2 + 0x42),
                 *(undefined2 *)(iVar11 + 900),*(uint *)(iVar11 + 0x380),piVar4,iVar10);
    }
    iVar11 = *(int *)(iVar2 + 0x48);
    uVar3 = *(undefined2 *)(iVar2 + 0x4a);
    SMACKBUFFERBLIT(*(uint *)(iVar11 + 0x38c),*(uint *)(iVar11 + 0x388),*(uint *)(iVar11 + 900),
                    *(uint *)(iVar11 + 0x380),0,0,iVar7,(int *)CONCAT22(iVar10,piVar4));
  }
  iVar11 = 0;
  RELEASEDC();
  iVar10 = 0;
  DAT_1018_0086 = -1;
  do {
    if (0xf < iVar10) break;
    if ((*(int *)((int)(undefined2 *)&DAT_1018_1a32 + iVar11) == in_DX) &&
       (*(int *)((int)(undefined2 *)&DAT_1018_1a30 + iVar11) == in_AX)) {
      DAT_1018_0086 = iVar10;
    }
    iVar11 = iVar11 + 8;
    iVar10 = iVar10 + 1;
  } while (DAT_1018_0086 == -1);
  DAT_1018_05f4 = 0;
  DAT_1018_05f6 = 0;
  SMACKNEXTFRAME();
  uVar3 = *(undefined2 *)(iVar2 + 0x4a);
  iVar10 = *(int *)(iVar2 + 0x48);
  if (*(int *)(iVar10 + 0x376) == 0 && *(int *)(iVar10 + 0x374) == 0) {
    return 0;
  }
  if ((*(int *)(iVar10 + 0x376) == *(int *)(iVar2 + 0x52)) &&
     (*(int *)(iVar10 + 0x374) == *(int *)(iVar2 + 0x50))) {
    return 0;
  }
  return 1;
}


