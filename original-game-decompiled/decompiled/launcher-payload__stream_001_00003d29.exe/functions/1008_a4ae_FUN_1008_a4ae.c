
/* ==== FUN_1008_a4ae @ 1008:a4ae ==== 
 * signature: undefined __cdecl16far FUN_1008_a4ae(void)
 * body: 1008:a4ae-1008:a67f
 */

void __cdecl16far FUN_1008_a4ae(char *param_1,char *param_2,int param_3,int param_4)

{
  char *pcVar1;
  char *pcVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int in_DX;
  int iVar9;
  uint uVar10;
  char *pcVar11;
  char *pcVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  char *pcVar15;
  undefined4 uVar16;
  undefined2 uVar17;
  int local_a;
  
  pcVar11 = (char *)param_1;
  iVar8 = param_1._2_2_;
  if ((param_2 != (char *)param_1) || (param_3 != param_1._2_2_)) {
    FUN_1000_026e((char *)param_1,param_1._2_2_,param_2,param_3,param_4);
    ((char *)param_1)[param_4 + -1] = '\0';
  }
LAB_1008_a4ed:
  do {
    iVar9 = in_DX;
    uVar13 = 0x1010;
    pcVar2 = (char *)FUN_1010_6b62(pcVar11,iVar8,0x25);
    if (iVar9 == 0 && pcVar2 == (char *)0x0) {
      return;
    }
    for (uVar10 = 0; uVar17 = DAT_1018_05b6, uVar10 < DAT_1018_0466; uVar10 = uVar10 + 1) {
      iVar4 = uVar10 * 0x11 + DAT_1018_05b4;
      uVar14 = DAT_1018_05b6;
      uVar3 = LSTRLEN(uVar13,iVar4);
      uVar13 = 0x1000;
      iVar4 = FUN_1000_03ca(pcVar2,iVar9,iVar4,uVar17,uVar3,uVar14);
      if ((iVar4 == 0) && (*(char *)(uVar10 * 0x11 + DAT_1018_05b4) != '\0')) break;
    }
    pcVar12 = pcVar2;
    if (DAT_1018_0466 <= uVar10) {
      do {
        pcVar1 = pcVar12;
        pcVar12 = pcVar1 + 1;
        if (*pcVar12 == '\0') break;
      } while (*pcVar12 != '%');
      if (*pcVar12 == '%') {
        pcVar12 = pcVar1 + 2;
      }
      iVar4 = iVar9;
      uVar16 = LSTRLEN(uVar13,pcVar12);
      in_DX = (int)((ulong)uVar16 >> 0x10);
      FUN_1000_04d6(pcVar2,iVar9,pcVar12,iVar9,(int)uVar16 + 1,iVar4);
      goto LAB_1008_a4ed;
    }
    uVar17 = DAT_1018_05b6;
    iVar4 = LSTRLEN(uVar13,uVar10 * 0x11 + DAT_1018_05b4);
    iVar8 = iVar9;
    iVar5 = LSTRLEN(0x1088,pcVar2 + iVar4);
    uVar14 = 0x1088;
    uVar13 = DAT_1018_0478;
    iVar6 = LSTRLEN(0x1088,uVar10 * 0x100 + DAT_1018_0476);
    iVar7 = param_4 - ((int)(pcVar2 + iVar6) - (int)(char *)param_1);
    local_a = iVar5 + 1;
    if (iVar7 < iVar5 + 1) {
      local_a = iVar7;
    }
    if (0 < local_a) {
      uVar14 = 0x1000;
      FUN_1000_04d6(pcVar2 + iVar6,iVar9,pcVar2 + iVar4,iVar9,local_a,uVar13,iVar8,uVar17);
    }
    uVar13 = DAT_1018_0478;
    iVar8 = uVar10 * 0x100 + DAT_1018_0476;
    uVar17 = DAT_1018_0478;
    pcVar15 = (char *)LSTRLEN(uVar14,iVar8);
    in_DX = (int)((ulong)pcVar15 >> 0x10);
    pcVar11 = (char *)pcVar15;
    if ((int)((char *)param_1 + (param_4 - (int)pcVar2) + -1) < (int)pcVar11) {
      ((char *)param_1)[param_4 + -1] = '\0';
      pcVar11 = (char *)param_1 + (param_4 - (int)pcVar2) + -1;
    }
    if (0 < (int)pcVar11) {
      FUN_1000_026e(pcVar2,iVar9,iVar8,uVar13,pcVar11,uVar17);
    }
    pcVar11 = pcVar2 + (int)pcVar11;
    iVar8 = iVar9;
  } while( true );
}


