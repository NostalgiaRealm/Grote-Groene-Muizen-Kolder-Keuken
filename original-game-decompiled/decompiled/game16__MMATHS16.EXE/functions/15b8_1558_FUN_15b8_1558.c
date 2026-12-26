
/* ==== FUN_15b8_1558 @ 15b8:1558 ==== 
 * signature: undefined __cdecl16far FUN_15b8_1558(void)
 * body: 15b8:1558-15b8:15d8;15b8:15da-15b8:174e
 */

int __cdecl16far
FUN_15b8_1558(char *param_1,int param_2,int param_3,code *param_4,undefined2 param_5,
             undefined2 param_6,undefined2 param_7)

{
  char *pcVar1;
  uint *puVar2;
  char *pcVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  uint *puVar10;
  char *pcVar11;
  uint *puVar12;
  undefined2 uVar13;
  undefined2 unaff_SS;
  bool bVar14;
  bool bVar15;
  long lVar16;
  char local_244 [260];
  char local_140 [260];
  undefined1 local_3c [21];
  byte local_27;
  undefined2 local_26;
  undefined2 local_24;
  uint local_1e [7];
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  char local_7;
  undefined4 local_6;
  
  if (param_1._2_2_ != 0 || (char *)param_1 != (char *)0x0) {
    pcVar11 = local_140;
    uVar5 = 0xffff;
    pcVar9 = (char *)param_1;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar1 = pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (*pcVar1 != '\0');
    uVar5 = ~uVar5;
    pcVar9 = pcVar9 + -uVar5;
    for (uVar6 = uVar5 >> 1; uVar6 != 0; uVar6 = uVar6 - 1) {
      pcVar3 = pcVar11;
      pcVar11 = pcVar11 + 2;
      pcVar1 = pcVar9;
      pcVar9 = pcVar9 + 2;
      *(undefined2 *)pcVar3 = *(undefined2 *)pcVar1;
    }
    for (uVar5 = (uint)((uVar5 & 1) != 0); uVar5 != 0; uVar5 = uVar5 - 1) {
      pcVar3 = pcVar11;
      pcVar11 = pcVar11 + 1;
      pcVar1 = pcVar9;
      pcVar9 = pcVar9 + 1;
      *pcVar3 = *pcVar1;
    }
    uVar5 = 0xffff;
    pcVar11 = (char *)param_1;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar1 = pcVar11;
      pcVar11 = pcVar11 + 1;
    } while (*pcVar1 != '\0');
    if (((char *)param_1)[~uVar5 - 2] == '\\') {
      puVar10 = (uint *)&UINT_1610_17e6;
      pcVar11 = local_140;
      uVar5 = 0xffff;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        puVar2 = puVar10;
        puVar10 = (uint *)((int)puVar10 + 1);
      } while ((char)*puVar2 != '\0');
      uVar5 = ~uVar5;
      pcVar9 = (char *)((int)puVar10 - uVar5);
      iVar7 = -1;
      do {
        if (iVar7 == 0) break;
        iVar7 = iVar7 + -1;
        pcVar1 = pcVar11;
        pcVar11 = pcVar11 + 1;
      } while (*pcVar1 != '\0');
      pcVar11 = pcVar11 + -1;
      for (uVar6 = uVar5 >> 1; uVar6 != 0; uVar6 = uVar6 - 1) {
        pcVar3 = pcVar11;
        pcVar11 = pcVar11 + 2;
        pcVar1 = pcVar9;
        pcVar9 = pcVar9 + 2;
        *(undefined2 *)pcVar3 = *(undefined2 *)pcVar1;
      }
      for (uVar5 = (uint)((uVar5 & 1) != 0); uVar5 != 0; uVar5 = uVar5 - 1) {
        pcVar3 = pcVar11;
        pcVar11 = pcVar11 + 1;
        pcVar1 = pcVar9;
        pcVar9 = pcVar9 + 1;
        *pcVar3 = *pcVar1;
      }
      local_7 = '\x01';
    }
    else {
      local_7 = '\0';
    }
    iVar7 = FUN_1008_1a20();
    while (iVar7 == 0) {
      uVar13 = 0x1008;
      pcVar11 = local_244;
      uVar5 = 0xffff;
      pcVar9 = (char *)param_1;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar1 = pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (*pcVar1 != '\0');
      uVar5 = ~uVar5;
      pcVar9 = pcVar9 + -uVar5;
      for (uVar6 = uVar5 >> 1; uVar6 != 0; uVar6 = uVar6 - 1) {
        pcVar3 = pcVar11;
        pcVar11 = pcVar11 + 2;
        pcVar1 = pcVar9;
        pcVar9 = pcVar9 + 2;
        *(undefined2 *)pcVar3 = *(undefined2 *)pcVar1;
      }
      for (uVar5 = (uint)((uVar5 & 1) != 0); uVar5 != 0; uVar5 = uVar5 - 1) {
        pcVar3 = pcVar11;
        pcVar11 = pcVar11 + 1;
        pcVar1 = pcVar9;
        pcVar9 = pcVar9 + 1;
        *pcVar3 = *pcVar1;
      }
      if (local_7 != '\0') {
        puVar10 = local_1e;
        pcVar11 = local_244;
        uVar5 = 0xffff;
        do {
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          puVar2 = puVar10;
          puVar10 = (uint *)((int)puVar10 + 1);
        } while ((char)*puVar2 != '\0');
        uVar5 = ~uVar5;
        pcVar9 = (char *)((int)puVar10 - uVar5);
        iVar7 = -1;
        do {
          if (iVar7 == 0) break;
          iVar7 = iVar7 + -1;
          pcVar1 = pcVar11;
          pcVar11 = pcVar11 + 1;
        } while (*pcVar1 != '\0');
        pcVar11 = pcVar11 + -1;
        for (uVar6 = uVar5 >> 1; uVar6 != 0; uVar6 = uVar6 - 1) {
          pcVar3 = pcVar11;
          pcVar11 = pcVar11 + 2;
          pcVar1 = pcVar9;
          pcVar9 = pcVar9 + 2;
          *(undefined2 *)pcVar3 = *(undefined2 *)pcVar1;
        }
        for (uVar5 = (uint)((uVar5 & 1) != 0); uVar5 != 0; uVar5 = uVar5 - 1) {
          pcVar3 = pcVar11;
          pcVar11 = pcVar11 + 1;
          pcVar1 = pcVar9;
          pcVar9 = pcVar9 + 1;
          *pcVar3 = *pcVar1;
        }
      }
      if ((local_27 & 0x10) == 0) {
        local_10 = local_26;
        local_e = 0;
        local_c = local_24;
        local_a = 0;
        lVar16 = (*param_4)(0x1008,local_244);
        local_6 = 0;
        if (lVar16 != 0) {
          return (int)lVar16;
        }
      }
      else {
        puVar12 = (uint *)&switchD_1008:3aff::switchdataD_1610_17ea;
        puVar10 = local_1e;
        iVar7 = 1;
        bVar14 = true;
        do {
          if (iVar7 == 0) break;
          iVar7 = iVar7 + -1;
          puVar4 = puVar12;
          puVar12 = puVar12 + 1;
          puVar2 = puVar10;
          puVar10 = puVar10 + 1;
          bVar14 = *puVar2 == *puVar4;
        } while (bVar14);
        bVar15 = false;
        if (bVar14) {
          bVar15 = iVar7 == 0;
          do {
            if (iVar7 == 0) break;
            iVar7 = iVar7 + -1;
            puVar4 = puVar12;
            puVar12 = (uint *)((int)puVar12 + 1);
            puVar2 = puVar10;
            puVar10 = (uint *)((int)puVar10 + 1);
            bVar15 = (char)*puVar2 == (char)*puVar4;
          } while (bVar15);
        }
        if (!bVar15) {
          puVar12 = (uint *)&UINT_1610_17ec;
          puVar10 = local_1e;
          iVar7 = 1;
          bVar14 = true;
          do {
            if (iVar7 == 0) break;
            iVar7 = iVar7 + -1;
            puVar4 = puVar12;
            puVar12 = puVar12 + 1;
            puVar2 = puVar10;
            puVar10 = puVar10 + 1;
            bVar14 = *puVar2 == *puVar4;
          } while (bVar14);
          bVar15 = false;
          if (bVar14) {
            iVar7 = iVar7 + 1;
            bVar15 = iVar7 == 0;
            do {
              if (iVar7 == 0) break;
              iVar7 = iVar7 + -1;
              puVar4 = puVar12;
              puVar12 = (uint *)((int)puVar12 + 1);
              puVar2 = puVar10;
              puVar10 = (uint *)((int)puVar10 + 1);
              bVar15 = (char)*puVar2 == (char)*puVar4;
            } while (bVar15);
          }
          if (((!bVar15) && (-1 < param_3)) && ((0 < param_3 || (param_2 != 0)))) {
            uVar13 = 0x1600;
            FUN_1600_8034(local_244);
            iVar8 = param_3 - (uint)(param_2 == 0);
            iVar7 = FUN_15b8_1558(local_244);
            local_6 = CONCAT22(iVar8,(undefined2)local_6);
            if (iVar8 != 0 || iVar7 != 0) {
              return iVar7;
            }
          }
        }
      }
      iVar7 = FUN_1008_1a0e(uVar13,local_3c);
    }
  }
  return 0;
}


