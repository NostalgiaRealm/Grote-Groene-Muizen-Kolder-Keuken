
/* ==== FUN_004c4200 @ 004c4200 ==== 
 * signature: undefined __stdcall FUN_004c4200(void)
 * body: 004c4200-004c472e
 */

void FUN_004c4200(void)

{
  char *pcVar1;
  char cVar2;
  char cVar3;
  uint *puVar4;
  uint uVar5;
  short extraout_var;
  short sVar9;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar10;
  byte bVar11;
  uint *puVar12;
  ushort uVar13;
  undefined4 *puVar14;
  bool bVar15;
  short sStack00000004;
  short sStack00000006;
  uint *puStack0000000c;
  int iStack00000010;
  short sStack00000016;
  int in_stack_0000001c;
  short sStack00000020;
  short sStack00000022;
  uint in_stack_00000024;
  uint uStack0000002c;
  int iStack00000030;
  int in_stack_00000038;
  int iStack0000003c;
  undefined4 in_stack_00000050;
  undefined4 in_stack_00000054;
  uint in_stack_00000058;
  uint *in_stack_00001740;
  uint *in_stack_00001744;
  int *in_stack_00001748;
  
  FUN_004ff9ec();
  puVar12 = (uint *)0x0;
  puStack0000000c = (uint *)*in_stack_00001748;
  _uStack0000002c = 0;
  if (puStack0000000c != (uint *)0x0) {
    *(undefined4 *)(*puStack0000000c + 8) = 0;
    puVar12 = FUN_00437f90(0);
  }
  FUN_00470150(in_stack_00001740);
  FUN_00470150(in_stack_00001744);
  puVar4 = (uint *)FUN_004cd730();
  sStack00000022 = (short)((uint)puVar4 >> 0x10);
  cVar2 = '\x01' - (sStack00000022 == 0);
  _sStack00000020 = puVar4;
  FUN_0042cd00((undefined4 *)&stack0x00000034);
  iStack0000003c = *(int *)(DAT_005125d4 + 8);
  if (iStack0000003c != 0) {
    FUN_00410cf0((undefined4 *)(DAT_005125d4 + 0x148c));
    _sStack00000020 = FUN_004cbda0((int)&stack0x00000034,0xc,&stack0x0000001c);
    iStack00000010 = in_stack_0000001c;
    uVar5 = FUN_004052e0((int)&stack0x00000034);
    cVar3 = (char)uVar5;
    while (cVar3 == '\0') {
      FUN_00413410((int *)&stack0x00000034);
      puVar6 = (undefined4 *)&stack0x0000067c;
      puVar14 = (undefined4 *)&stack0x00000cac;
      for (iVar10 = 300; iVar10 != 0; iVar10 = iVar10 + -1) {
        *puVar14 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar14 = puVar14 + 1;
      }
      puVar6 = (undefined4 *)&stack0x0000004c;
      puVar14 = (undefined4 *)&stack0x0000067c;
      for (iVar10 = 300; iVar10 != 0; iVar10 = iVar10 + -1) {
        *puVar14 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar14 = puVar14 + 1;
      }
      if ((0 < iStack00000010) && (iStack00000010 <= in_stack_00000038)) {
        FUN_004cbd10((int)&stack0x00000034,_sStack00000020);
        iStack00000010 = iStack00000010 + in_stack_0000001c;
      }
      FUN_004044d0((int)&stack0x0000067c,&stack0x00000024,'\x01','\x01');
      in_stack_00000024 = in_stack_00000024 | 0x10;
      iVar10 = FUN_00402710((int *)&stack0x000012f0);
      if ((short)iVar10 == -1) {
        iVar10 = FUN_00402710((int *)&stack0x000012f0);
        sStack00000016 = (short)((uint)iVar10 >> 0x10);
        if (0 < sStack00000016) goto LAB_004c4363;
      }
      else {
LAB_004c4363:
        cVar3 = *(char *)((int)in_stack_00001748 + 0xf);
        iVar10 = FUN_00402710((int *)&stack0x000012f0);
        FUN_004c4180(puVar12,puStack0000000c,iVar10,cVar3);
      }
      if ((((in_stack_00000058 & 0x8000) == 0) || ((in_stack_00000058 & 0x80000000) == 0)) &&
         (in_stack_00000058._2_2_ != 0)) {
        FUN_004c4180(puVar12,puStack0000000c,in_stack_00000058,
                     *(char *)((int)in_stack_00001748 + 0xf));
      }
      if (in_stack_00000050._2_2_ != 0) {
        FUN_004c4180(puVar12,puStack0000000c,in_stack_00000050,
                     *(char *)((int)in_stack_00001748 + 0xf));
      }
      if (in_stack_00000054._2_2_ != 0) {
        FUN_004c4180(puVar12,puStack0000000c,in_stack_00000054,
                     *(char *)((int)in_stack_00001748 + 0xf));
      }
      uVar13 = 4;
      do {
        if ((short)uVar13 < 0x40) {
          bVar15 = (*(uint *)((int)&stack0x00000024 + (int)((short)(uVar13 & 0xffe7) >> 3)) &
                   1 << ((byte)uVar13 & 0x1f)) != 0;
        }
        else {
          bVar15 = false;
        }
        if (bVar15) {
          iVar10 = (short)uVar13 * 0x18;
          pcVar1 = &stack0x0000061c + iVar10;
          if (uVar13 == 4) {
            sVar9 = (short)((uint)*(undefined4 *)pcVar1 >> 0x10);
          }
          else if ((short)uVar13 < 6) {
            FUN_00401030(0);
            sVar9 = extraout_var;
          }
          else {
            sVar9 = (short)((uint)*(undefined4 *)(&stack0x00000622 + iVar10) >> 0x10);
          }
          if (sVar9 != 0) {
            cVar2 = '\x01';
          }
          if ((5 < (short)uVar13) && (*pcVar1 == '\x10')) {
            uVar8 = *(undefined4 *)(&stack0x0000061e + iVar10);
            FUN_004c4180(puVar12,puStack0000000c,uVar8,*(char *)((int)in_stack_00001748 + 0xf));
            sStack00000004 = (short)uVar8;
            sStack00000006 = (short)((uint)uVar8 >> 0x10);
            if ((((cVar2 == '\0') &&
                 ((0 < sStack00000004 && (sStack00000004 <= *(short *)(*(int *)*DAT_005125f0 + 8))))
                 ) && (0 < sStack00000006)) &&
               (sStack00000006 <=
                *(short *)(*DAT_0051a670 + 0xe +
                          *(short *)(*(int *)*DAT_005125f0 + 8 + sStack00000004 * 0x18) * 0x166))) {
              puVar6 = (undefined4 *)FUN_004010c0(uVar8);
              if ((int *)*puVar6 != (int *)0x0) {
                iVar7 = FUN_00431c90((int *)*puVar6,0);
                cVar2 = 0 < iVar7;
              }
              if ((*(char *)((int)puVar6 + 0xe) == '\n') && ((*(byte *)(puVar6 + 8) & 0x40) != 0)) {
                cVar2 = '\x01';
              }
            }
            if (((*pcVar1 == '\x10') && (iVar7 = FUN_004011d0(uVar8), iVar7 != 0)) &&
               (*(char *)(iVar7 + 0xe) == '\x01')) {
              bVar11 = (&stack0x0000061d)[iVar10] & 0x3f;
              if (*(short *)(iVar7 + 0x1c) < 0) {
                if (bVar11 < 4) {
LAB_004c4593:
                  if (bVar11 != 0x24) goto LAB_004c4604;
                }
                else if (bVar11 != 0x24) {
                  FUN_00438790(in_stack_00001740,(int)sStack00000004 << 0x10 | (int)sStack00000006);
                  goto LAB_004c4593;
                }
                FUN_00438790(in_stack_00001744,(int)sStack00000004 << 0x10 | (int)sStack00000006);
              }
              else if (bVar11 == 8) {
                FUN_00438790(in_stack_00001740,(int)sStack00000004 << 0x10 | (int)sStack00000006);
                cVar3 = *(char *)((int)in_stack_00001748 + 0xf);
                uVar8 = FUN_00401000(sStack00000004,sStack00000006 + 1);
                FUN_004c4180(puVar12,puStack0000000c,uVar8,cVar3);
              }
            }
          }
        }
LAB_004c4604:
        uVar13 = uVar13 + 1;
      } while ((short)uVar13 < 0x36);
      FUN_004044d0((int)&stack0x0000067c,&stack0x00000024,'\x01','\x01');
      _uStack0000002c = FUN_00404690(&stack0x0000002c,&stack0x00000024);
      uVar5 = FUN_004052e0((int)&stack0x00000034);
      cVar3 = (char)uVar5;
    }
    *(uint **)(DAT_005125d4 + 0x148c) = _sStack00000020;
  }
  *(char *)((int)in_stack_00001748 + 0xe) = cVar2;
  in_stack_00001748[1] = uStack0000002c;
  in_stack_00001748[2] = iStack00000030;
  if (puVar12 != (uint *)0x0) {
    if (puStack0000000c != (uint *)0x0) {
      puVar4 = (uint *)FUN_004c6f10();
      sStack00000022 = (short)((uint)puVar4 >> 0x10);
      while (_sStack00000020 = puVar4, sStack00000022 != 0) {
        sStack00000020 = (short)puVar4;
        iVar10 = (int)sStack00000020;
        if ((*(char *)(*(int *)*DAT_005125f0 + 0x10 + iVar10 * 0x18) == '\0') ||
           (*(char *)((int)in_stack_00001748 + 0xf) != '\0')) {
          sStack00000022 = (short)((uint)puVar4 >> 0x10);
          uVar5 = (uint)sStack00000022;
          iVar10 = FUN_004178a0((int *)puVar12,iVar10 << 0x10 | uVar5);
          if (iVar10 == 0) {
            FUN_004c4180(puVar12,puStack0000000c,_sStack00000020,
                         *(char *)((int)in_stack_00001748 + 0xf));
          }
        }
        puVar4 = (uint *)FUN_004c6f70(_sStack00000020);
        sStack00000022 = (short)((uint)puVar4 >> 0x10);
      }
      FUN_004f4020(puStack0000000c);
    }
    FUN_00438000(puVar12);
  }
  return;
}


