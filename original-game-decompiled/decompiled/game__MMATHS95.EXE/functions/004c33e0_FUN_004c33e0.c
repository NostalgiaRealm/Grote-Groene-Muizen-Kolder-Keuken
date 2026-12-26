
/* ==== FUN_004c33e0 @ 004c33e0 ==== 
 * signature: bool __stdcall FUN_004c33e0(uint * param_1, int * param_2, uint param_3, int * param_4, undefined4 * param_5)
 * body: 004c33e0-004c3b9d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_004c33e0(uint *param_1,int *param_2,uint param_3,int *param_4,undefined4 *param_5)

{
  int iVar1;
  bool bVar2;
  byte bVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  undefined1 uVar7;
  ushort uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  short *psVar11;
  undefined4 *puVar12;
  int iVar13;
  short sVar14;
  bool bVar15;
  undefined8 uVar16;
  undefined1 uStack_124;
  undefined2 uStack_123;
  undefined1 uStack_121;
  undefined4 local_120;
  short local_11c [10];
  short local_108;
  undefined2 uStack_106;
  short local_104;
  undefined2 uStack_102;
  undefined2 local_100;
  
  DAT_00512560 = 10;
  puVar12 = (undefined4 *)0x0;
  DAT_005125be = 0;
  bVar3 = 1 - (param_5 == (undefined4 *)0x0);
  cVar4 = '\x01' - ((param_3 & 0x100000) == 0);
  cVar5 = '\x01' - ((param_3 & 0x400000) == 0);
  bVar15 = (param_3 & 0x800000) == 0;
  uVar9 = FUN_004294b0(param_2);
  if (((char)uVar9 == '\0') || ((short)param_2[2] != 0)) {
    uVar9 = FUN_0042dd10(param_2,param_4);
    bVar2 = true;
    if ((char)uVar9 == '\0') goto LAB_004c3476;
  }
  else {
LAB_004c3476:
    bVar2 = false;
  }
  if (bVar3 == 0) {
    if ((bVar2) && (*param_1 != 0)) {
      uVar9 = FUN_004c33b0(*param_1);
      cVar6 = (char)uVar9;
      goto joined_r0x004c34bb;
    }
LAB_004c34c1:
    FUN_004a8690(0x7fffffff);
    FUN_004505a0(&DAT_00512ae6);
    FUN_004c30f0(param_4);
    sVar14 = 1;
    FUN_004c31e0(local_11c,1,(-(uint)bVar15 & 0xfffffffe) + 3);
    if (0 < *(short *)(*(int *)*DAT_005125f0 + 8)) {
      do {
        iVar13 = *(int *)*DAT_005125f0 + -4 + sVar14 * 0x18;
        if ((*(char *)(iVar13 + 0x14) == '\0') || (!bVar15)) {
          FUN_004c31e0(&local_108,sVar14,0);
          FUN_004c4960(*(int **)(*DAT_0051a670 + -0x13c + *(short *)(iVar13 + 0xc) * 0x166),
                       CONCAT22(local_104,uStack_106),CONCAT22(local_100,uStack_102));
          *(short *)(iVar13 + 0x10) = local_104;
          *(undefined2 *)(iVar13 + 0x12) = local_100;
        }
        sVar14 = sVar14 + 1;
      } while (sVar14 <= *(short *)(*(int *)*DAT_005125f0 + 8));
    }
    if (*(short *)(DAT_005125f0 + 0x10) == -1) {
LAB_004c35ab:
      if (bVar3 != 0) goto LAB_004c35b2;
LAB_004c35c2:
      iVar13 = 0;
      if (*param_1 == 0) {
        psVar11 = FUN_004345a0(param_4);
        FUN_004978b0(psVar11);
        FUN_00434500(psVar11);
        puVar12 = FUN_004c0db0(param_4,&DAT_005125be);
        if ((DAT_005125be == 0) && (puVar12 != (undefined4 *)0x0)) {
          uVar9 = FUN_004c32d0(param_1,puVar12,local_11c,cVar4,cVar5,1,0);
          DAT_005125be = (short)uVar9;
          if (DAT_005125be == 0) {
            *param_1 = (uint)puVar12;
            puVar12 = (undefined4 *)0x0;
          }
        }
        goto LAB_004c388d;
      }
      if (bVar2) {
        DAT_00512560 = 0x5a;
        iVar13 = 1;
        FUN_004c1500((undefined4 *)*param_1);
        if (DAT_005125be == 0) {
          DAT_00512560 = 0x5d;
          FUN_004c16a0((undefined4 *)*param_1,local_11c);
          if (DAT_005125be == 0) {
            DAT_00512560 = 100;
            FUN_004c2f30((undefined4 *)*param_1,local_11c,cVar4,cVar5,1,'\x01');
            if (DAT_005125be == 0) {
              DAT_00512560 = 0x6e;
              if ((short)param_1[2] < 0x4c1) {
                FUN_004c1ee0(*param_1,(int)local_11c,'\x01');
              }
              else {
                FUN_004c1cb0('\x01',*param_1,(int)local_11c);
              }
              if (DAT_005125be == 0) {
                DAT_00512560 = 0x78;
                DAT_005125be = FUN_004c0ef0((undefined4 *)*param_1);
              }
            }
          }
        }
        goto LAB_004c388d;
      }
      DAT_00512560 = 0x82;
      psVar11 = FUN_004345a0(param_4);
      puVar12 = FUN_0042f350(0x4d563933,0);
      uVar7 = FUN_0042bce0(*param_1);
      DAT_005125be = FUN_004960b0((int)puVar12,psVar11,uVar7);
      if (DAT_005125be != 0) goto LAB_004c3889;
    }
    else {
      if (bVar3 == 0) {
        FUN_004bffa0();
        goto LAB_004c35ab;
      }
LAB_004c35b2:
      puVar12 = param_5;
      if (*param_1 == 0) goto LAB_004c35c2;
    }
    iVar13 = 2;
    FUN_004c1500((undefined4 *)*param_1);
    DAT_00512560 = 0x85;
    FUN_004c16a0((undefined4 *)*param_1,local_11c);
    if (DAT_005125be == 0) {
      DAT_00512560 = 0x8c;
      DAT_005125be = FUN_00496680((int *)*param_1,(int)puVar12);
      if (DAT_005125be == 0) {
        uVar9 = FUN_00412a30((undefined4 *)*param_1);
        FUN_0042bcf0(puVar12,uVar9);
        DAT_00512560 = 0x96;
        FUN_004c2f30(puVar12,local_11c,cVar4,cVar5,2,'\x01');
        if (DAT_005125be == 0) {
          if ((short)param_1[2] < 0x4c1) {
            DAT_00512560 = 0xa0;
            FUN_004c1ee0(puVar12,(int)local_11c,'\x01');
          }
          else {
            DAT_00512560 = 0xaa;
            FUN_004c1ac0((undefined4 *)*param_1,puVar12,(int)local_11c,'\x01',(uint)bVar3);
          }
          if (DAT_005125be == 0) {
            DAT_00512560 = 0xbe;
            DAT_005125be = FUN_004c0ef0(puVar12);
            if ((DAT_005125be == 0) && (bVar3 == 0)) {
              FUN_0042bb80(*param_1);
              FUN_0042b900(*param_1);
              *param_1 = (uint)puVar12;
              puVar12 = (undefined4 *)0x0;
            }
          }
        }
      }
    }
  }
  else {
    uVar9 = FUN_004c33b0((int)param_5);
    cVar6 = (char)uVar9;
joined_r0x004c34bb:
    if (cVar6 != '\0') goto LAB_004c34c1;
LAB_004c3889:
    iVar13 = CONCAT22(uStack_106,local_108);
  }
LAB_004c388d:
  sVar14 = 1;
  if (0 < *(short *)(*(int *)*DAT_005125f0 + 8)) {
    do {
      cVar4 = *(char *)(*(int *)*DAT_005125f0 + 0x10 + sVar14 * 0x18);
      if ((cVar4 == '\0') || ((!bVar15 && (cVar4 == '\0')))) {
        puVar10 = (undefined4 *)*param_1;
        if ((undefined4 *)*param_1 == (undefined4 *)0x0) {
          puVar10 = puVar12;
        }
        FUN_004e88b0(DAT_00512618,
                     *(int *)(*DAT_0051a670 + -0x142 +
                             *(short *)(*(int *)*DAT_005125f0 + sVar14 * 0x18 + 8) * 0x166),puVar10,
                     iVar13,DAT_005125be);
      }
      sVar14 = sVar14 + 1;
    } while (sVar14 <= *(short *)(*(int *)*DAT_005125f0 + 8));
  }
  if (DAT_005125be == 0) {
    FUN_004c1be0((int)local_11c);
    if (bVar3 == 0) {
      FUN_0042cd70((short *)(DAT_005125f0 + 0x10));
    }
    sVar14 = 1;
    FUN_0042ff30(param_4,(byte *)&local_108);
    if (0 < *(short *)(*(int *)*DAT_005125f0 + 8)) {
      do {
        iVar13 = sVar14 * 0x18;
        iVar1 = *(int *)*DAT_005125f0;
        puVar12 = (undefined4 *)(*DAT_0051a670 + -0x146 + *(short *)(iVar1 + 8 + iVar13) * 0x166);
        if (*(char *)(iVar1 + 0x10 + iVar13) == '\0') {
          *puVar12 = *(undefined4 *)(*DAT_0051a670 + -0x146 + *(short *)(iVar1 + 0x20) * 0x166);
          *(undefined2 *)(puVar12 + 2) = 0x4c1;
          FUN_0040eb00(*(uint **)(*DAT_0051a670 + -0x22 +
                                 *(short *)(*(int *)*DAT_005125f0 + 8 + iVar13) * 0x166));
          FUN_0040eb00(*(uint **)(*DAT_0051a670 + -0x1e +
                                 *(short *)(*(int *)*DAT_005125f0 + 8 + iVar13) * 0x166));
          puVar12 = FUN_0042fd00((byte *)&local_108);
          *(undefined4 **)
           (*DAT_0051a670 + -0x22 + *(short *)(*(int *)*DAT_005125f0 + 8 + iVar13) * 0x166) =
               puVar12;
          puVar12 = FUN_0042fd00((byte *)&local_108);
          *(undefined4 **)
           (*DAT_0051a670 + -0x1e + *(short *)(*(int *)*DAT_005125f0 + 8 + iVar13) * 0x166) =
               puVar12;
          *(undefined2 *)
           (*DAT_0051a670 + 0x10 + *(short *)(*(int *)*DAT_005125f0 + 8 + iVar13) * 0x166) = 2;
        }
        sVar14 = sVar14 + 1;
      } while (sVar14 <= *(short *)(*(int *)*DAT_005125f0 + 8));
    }
  }
  else {
    puVar10 = (undefined4 *)*param_1;
    if ((undefined4 *)*param_1 == (undefined4 *)0x0) {
      puVar10 = puVar12;
    }
    FUN_004c1860(puVar10,(int)local_11c);
    if ((puVar12 != (undefined4 *)0x0) && (bVar3 == 0)) {
      psVar11 = (short *)FUN_0042bd00((int)puVar12);
      if (bVar2) {
        FUN_004977c0(psVar11,0);
      }
      else {
        FUN_004978b0(psVar11);
      }
      FUN_0042bb80((int)puVar12);
      FUN_0042b900((uint)puVar12);
    }
  }
  DAT_00511fe4 = DAT_005125be;
  uVar16 = FUN_00431ec0();
  local_120 = (undefined4)((ulonglong)uVar16 >> 0x20);
  uStack_124 = (undefined1)uVar16;
  uStack_123 = (undefined2)((ulonglong)uVar16 >> 8);
  uStack_121 = (undefined1)((ulonglong)uVar16 >> 0x18);
  uVar8 = FUN_004016d0((ushort *)&DAT_00512b76);
  if ((char)uVar8 == '\0') {
    local_108 = (short)DAT_00512b76;
    uStack_106 = (undefined2)((uint)DAT_00512b76 >> 0x10);
    local_104 = (short)_DAT_00512b7a;
    uStack_102 = (undefined2)((uint)_DAT_00512b7a >> 0x10);
    FUN_00433620(&local_108);
    FUN_00433620(&local_104);
    psVar11 = &local_108;
    bVar3 = 7;
  }
  else {
    psVar11 = (short *)&uStack_124;
    bVar3 = 3;
  }
  FUN_00432c30(0x512ab0,(undefined4 *)psVar11,bVar3);
  DAT_005125be = 0;
  return DAT_00511fe4 == 0;
}


