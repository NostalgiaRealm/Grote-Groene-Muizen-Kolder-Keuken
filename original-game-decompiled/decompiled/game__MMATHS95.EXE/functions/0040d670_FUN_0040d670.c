
/* ==== FUN_0040d670 @ 0040d670 ==== 
 * signature: undefined __stdcall FUN_0040d670(int * param_1, uint * param_2, short param_3, char param_4)
 * body: 0040d670-0040d93c
 */

void FUN_0040d670(int *param_1,uint *param_2,short param_3,char param_4)

{
  int iVar1;
  int iVar2;
  short *psVar3;
  bool bVar4;
  char cVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  undefined4 uVar9;
  int *piVar10;
  uint *puVar11;
  short sVar12;
  ushort uVar13;
  undefined4 unaff_EBX;
  ushort uVar14;
  uint *puVar15;
  uint uVar16;
  undefined4 *puVar17;
  uint *puVar18;
  bool bStack_10;
  undefined1 uStack_f;
  undefined1 uStack_e;
  undefined1 uStack_d;
  undefined2 local_c;
  undefined4 local_a;
  undefined4 local_6;
  
  iVar1 = *param_1;
  cVar5 = FUN_0040b7d0(*(undefined4 *)(iVar1 + 2),'\0');
  if (cVar5 == '\0') {
    return;
  }
  iVar2 = param_1[3];
  uVar13 = (ushort)((uint)unaff_EBX >> 0x10);
  uVar16 = CONCAT22(uVar13,(ushort)*(byte *)(iVar1 + 1)) & 0xffff003f;
  if ((short)uVar16 == 9) {
    cVar5 = '\x01';
    uVar9 = FUN_00401000(*(undefined2 *)(iVar1 + 2),*(short *)(iVar1 + 4) + 1);
    cVar5 = FUN_0040b7d0(uVar9,cVar5);
    if (cVar5 != '\0') {
      FUN_00444810(param_1,param_2,param_3);
      return;
    }
    uVar16 = (uint)uVar13 << 0x10;
  }
  bStack_10 = (*(byte *)(iVar1 + 0x16) & 0x10) != 0;
  sVar12 = (short)uVar16;
  if (bStack_10) {
    uVar16 = CONCAT22((short)(uVar16 >> 0x10),0x20);
  }
  bStack_10 = bStack_10 && sVar12 == 0x24;
  bVar6 = FUN_00408120(*(int *)(iVar2 + 0x14));
  bVar7 = FUN_00408120(*(int *)(iVar2 + 0x18));
  uVar13 = (ushort)uVar16;
  *(undefined4 *)**(undefined4 **)(iVar2 + 0x18) = **(undefined4 **)(iVar2 + 0x14);
  uVar14 = (ushort)(uVar16 >> 0x10);
  if (uVar13 < 4) {
LAB_0040d8d8:
    if (uVar13 == 0x24) {
LAB_0040d8de:
      if (param_3 != 1) goto LAB_0040d917;
    }
    if (((param_4 != '\0') && ((*(byte *)(iVar2 + 0x32) & 1) != 0)) && (uVar13 == 0)) {
      uVar16 = CONCAT22(uVar14,0x40);
    }
    puVar18 = (uint *)0x0;
    puVar15 = (uint *)param_1[2];
    puVar11 = (uint *)**(undefined4 **)(iVar2 + 0x18);
  }
  else {
    if (uVar13 == 0x24) goto LAB_0040d8de;
    if (0x1f < uVar13) {
      if (uVar13 == 0x20) {
        FUN_004417c0((ushort)*(byte *)(iVar1 + 0x15));
      }
      else {
        if (uVar13 == 0x21) {
          puVar17 = (undefined4 *)&DAT_005125e8;
        }
        else {
          if (uVar13 != 0x23) goto LAB_0040d771;
          puVar17 = (undefined4 *)&DAT_00512668;
        }
        FUN_00423970(puVar17);
      }
    }
LAB_0040d771:
    if (((*(byte *)(iVar1 + 1) & 0x80) == 0) &&
       ((*(char *)(param_1[4] + 0x1700) == '\0' ||
        ((psVar3 = (short *)param_1[2],
         ((int)psVar3[3] - (int)psVar3[1]) + (int)*(short *)(iVar2 + 0x20) ==
         (int)*(short *)(iVar2 + 0x24) &&
         (((int)psVar3[2] - (int)*(short *)(iVar2 + 0x22)) + (int)*(short *)(iVar2 + 0x1e) ==
          (int)*psVar3)))))) {
      bVar4 = false;
    }
    else {
      bVar4 = true;
    }
    if (((DAT_005126c8 == '\0') || (bVar4)) || ((param_3 != 1 && (uVar13 == 8)))) {
      bVar8 = 0;
    }
    else {
      bVar8 = 1;
    }
    piVar10 = (int *)FUN_004237c0(*(undefined4 *)(iVar1 + 2),bVar8,bStack_10);
    *(int **)(iVar2 + 0x10) = piVar10;
    if (piVar10 == (int *)0x0) goto LAB_0040d8d8;
    if ((*(byte *)(iVar2 + 0xf) & 2) == 0) {
      if (uVar13 != 8) goto LAB_0040d8d8;
      iVar1 = *piVar10;
      bStack_10 = SUB41(iVar1,0);
      uStack_f = (undefined1)((uint)iVar1 >> 8);
      uStack_e = (undefined1)((uint)iVar1 >> 0x10);
      uStack_d = (undefined1)((uint)iVar1 >> 0x18);
      local_a = *(undefined4 *)(iVar2 + 0x1e);
      local_6 = *(undefined4 *)(iVar2 + 0x22);
      local_c = 0;
      FUN_00441ce0(local_a,local_6,(undefined4 *)&bStack_10);
      if (param_3 != 1) goto LAB_0040d917;
      if (DAT_005125b9 != '\0') {
        puVar18 = (uint *)((int)**(undefined4 **)(iVar2 + 0x18) + 6);
        FUN_0043f7a0((uint *)**(undefined4 **)(iVar2 + 0x18),(uint *)&bStack_10,param_2,puVar18,
                     puVar18,(uint *)param_1[2]);
        goto LAB_0040d917;
      }
      FUN_00408a90((uint *)&bStack_10,param_2,(undefined4 *)(**(int **)(iVar2 + 0x18) + 6),
                   (uint *)param_1[2],3,(uint *)0x0);
      puVar18 = (uint *)0x0;
      uVar16 = 1;
      puVar15 = (uint *)param_1[2];
      puVar11 = (uint *)**(undefined4 **)(iVar2 + 0x18);
    }
    else {
      FUN_004260a0(piVar10,((short *)param_1[2])[1] - *(short *)(*piVar10 + 4),
                   *(short *)param_1[2] - *(short *)(*piVar10 + 2));
      if (uVar13 == 8) {
        uVar16 = (uint)uVar14 << 0x10;
      }
      puVar18 = *(uint **)(iVar2 + 0x10);
      puVar11 = (uint *)**(undefined4 **)(iVar2 + 0x18);
      puVar15 = (uint *)param_1[2];
    }
  }
  FUN_00408a90(puVar11,param_2,(undefined4 *)((int)puVar11 + 6),puVar15,uVar16,puVar18);
LAB_0040d917:
  FUN_00408150(*(int *)(iVar2 + 0x14),bVar6);
  FUN_00408150(*(int *)(iVar2 + 0x18),bVar7);
  return;
}


