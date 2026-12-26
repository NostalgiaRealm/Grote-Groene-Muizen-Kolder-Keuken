
/* ==== FUN_00404790 @ 00404790 ==== 
 * signature: undefined4 __stdcall FUN_00404790(int param_1, int * param_2, int * param_3, char param_4)
 * body: 00404790-00404a45
 */

undefined4 FUN_00404790(int param_1,int *param_2,int *param_3,char param_4)

{
  undefined3 uVar1;
  int *piVar2;
  uint uVar3;
  char cVar4;
  byte bVar5;
  short sVar6;
  short sVar7;
  uint uVar8;
  undefined4 uVar9;
  uint *puVar10;
  void *pvVar11;
  int *piVar12;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 uVar13;
  int iVar14;
  byte bVar15;
  bool bVar16;
  short sVar17;
  short sStack_12;
  uint *puStack_10;
  uint local_c;
  int *local_8;
  undefined4 local_4;
  
  puStack_10 = *(uint **)(param_1 + 4);
  FUN_00401360(puStack_10);
  sStack_12 = 0;
  cVar4 = FUN_00404720(param_1,(int)param_2);
  if (cVar4 == '\0') {
    sVar6 = (short)local_4;
  }
  else {
    local_c = *puStack_10;
    local_8 = (int *)(local_c + 0x1a);
    piVar12 = local_8;
    for (iVar14 = 6; iVar14 != 0; iVar14 = iVar14 + -1) {
      *piVar12 = *param_3;
      param_3 = param_3 + 1;
      piVar12 = piVar12 + 1;
    }
    bVar15 = (*(byte *)(local_c + 0x1f) & 0x40) >> 6;
    bVar5 = (*(byte *)(local_c + 0x1f) & 4) >> 2;
    uVar8 = FUN_00404750((int)local_8,bVar5,bVar15);
    sVar6 = (short)uVar8;
    if ((*(byte *)(local_c + 0x1f) & 0x80) == 0) {
      iVar14 = FUN_00402710(local_8);
      if (*(short *)(param_1 + 8) == (short)iVar14) {
        uVar8 = FUN_00402710(local_8);
        local_4._2_2_ = (short)(uVar8 >> 0x10);
        bVar16 = *(short *)(param_1 + 10) == local_4._2_2_;
        local_4 = uVar8;
        if (bVar16) {
          if (bVar15 == 0) {
            if (bVar5 == 0) {
              if (0 < *(short *)(param_1 + 0x10)) {
                sStack_12 = 1;
                sVar6 = *(short *)(param_1 + 0x10);
              }
            }
            else {
              sStack_12 = 4;
            }
          }
          else {
            sStack_12 = (-(ushort)(bVar5 == 0) & 0xfff9) + 9;
          }
          goto LAB_004048de;
        }
      }
      *(undefined2 *)(param_1 + 0x10) = 0;
      *(undefined1 *)(local_c + 0x16) = 0;
      if (bVar5 == 0) {
        if (param_4 == '\0') {
          sStack_12 = 2 - (ushort)(bVar15 == 0);
        }
        else {
          sStack_12 = 3;
        }
      }
      else {
        sStack_12 = (-(ushort)(bVar15 == 0) & 0xfffb) + 9;
      }
    }
    else {
      uVar9 = FUN_00450c60(param_1,bVar5);
      sStack_12 = (short)uVar9;
    }
  }
LAB_004048de:
  bVar16 = false;
  FUN_00401390(puStack_10);
  uVar8 = local_4;
  piVar12 = local_8;
  uVar1 = (undefined3)(local_c >> 8);
  local_c = local_c & 0xffffff00;
  local_4 = local_4 & 0xffffff00;
  uVar3 = local_4;
  local_8 = (int *)((uint)local_8 & 0xffffff00);
  piVar2 = local_8;
  *(short *)*puStack_10 = sStack_12;
  puVar10 = (uint *)(sStack_12 + -1);
  local_4._1_3_ = SUB43(uVar8,1);
  local_8._1_3_ = SUB43(piVar12,1);
  switch(puVar10) {
  case (uint *)0x0:
    bVar16 = true;
    local_c = CONCAT31(uVar1,1);
    break;
  case (uint *)0x1:
    bVar16 = true;
    local_4 = CONCAT31(local_4._1_3_,1);
    *(undefined1 *)(*puStack_10 + 0x16) = 1;
    puVar10 = puStack_10;
    uVar3 = local_4;
    break;
  case (uint *)0x2:
    bVar16 = true;
    break;
  case (uint *)0x3:
    if (*(short *)(param_1 + 0x10) == 0) {
      bVar16 = true;
      local_c = CONCAT31(uVar1,1);
    }
    break;
  case (uint *)0x4:
    if (*(short *)(param_1 + 0x10) == 0) {
      bVar16 = true;
      local_8 = (int *)CONCAT31(local_8._1_3_,1);
      piVar2 = local_8;
    }
    break;
  case (uint *)0x6:
    if (*(short *)(param_1 + 0x10) == 0) {
      bVar16 = true;
      local_8 = (int *)CONCAT31(local_8._1_3_,1);
      piVar2 = local_8;
    }
    break;
  case (uint *)0x8:
    if (*(short *)(param_1 + 0x10) == 0) {
      bVar16 = true;
      local_4 = CONCAT31(local_4._1_3_,1);
      puVar10 = (uint *)*puStack_10;
      *(undefined1 *)((int)puVar10 + 0x16) = 1;
      *(short *)((int)puVar10 + 2) = *(short *)((int)puVar10 + 0x22) - sVar6;
      uVar3 = local_4;
    }
    break;
  case (uint *)0xa:
  case (uint *)0xb:
    sVar6 = 0x1e;
    bVar16 = true;
    local_c = CONCAT31(uVar1,1);
  }
  local_4 = uVar3;
  local_8 = piVar2;
  uVar13 = (undefined2)((uint)puVar10 >> 0x10);
  if (bVar16) {
    pvVar11 = FID_conflict__memcpy
                        ((void *)**(undefined4 **)(*puStack_10 + 0x12),(void *)*param_2,
                         *(size_t *)(*puStack_10 + 6));
    uVar13 = (undefined2)((uint)pvVar11 >> 0x10);
  }
  piVar12 = param_2;
  sVar17 = sVar6;
  if ((char)local_c == '\0') {
    if ((char)local_4 == '\0') goto LAB_004049f9;
    sVar7 = FUN_0044bd30(&puStack_10);
    piVar12 = FUN_0044bbf0(param_1,sVar7);
  }
  FUN_0043dce0(param_1,piVar12,sVar17);
  uVar13 = extraout_var;
LAB_004049f9:
  if ((char)local_8 != '\0') {
    FUN_00450ce0(param_1,param_2);
    uVar13 = extraout_var_00;
  }
  if (((sStack_12 != 0) && (DAT_0051a62c == '\0')) &&
     ((1 < sVar6 || (1 < *(short *)(param_1 + 0x10))))) {
    DAT_0051a62c = '\x01';
    FUN_00402ee0(4);
    uVar13 = extraout_var_01;
  }
  return CONCAT22(uVar13,sStack_12);
}


