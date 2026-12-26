
/* ==== FUN_1028_0574 @ 1028:0574 ==== 
 * signature: undefined __stdcall16far FUN_1028_0574(void)
 * body: 1028:0574-1028:0640;1028:0642-1028:06ee;1028:06f0-1028:06fa;1028:06fc-1028:073c;1028:0756-1028:075f;1028:0762-1028:0884
 */

int __stdcall16far
FUN_1028_0574(char param_1,undefined4 *param_2,undefined2 param_3,undefined4 *param_4,
             undefined4 param_5)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  char cVar4;
  undefined1 uVar5;
  int iVar6;
  undefined2 uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  undefined2 unaff_SS;
  int *local_1c [2];
  undefined4 local_14;
  int local_10;
  int local_e;
  int local_c;
  undefined2 uStack_a;
  undefined2 local_8;
  undefined4 local_6;
  
  uVar13 = (undefined2)((ulong)param_5 >> 0x10);
  iVar11 = (int)param_5;
  local_1c[0] = (int *)*(undefined4 *)(iVar11 + 4);
  local_c = iVar11;
  uStack_a = uVar13;
  FUN_1010_0446(0,local_1c[0]);
  local_10 = 0;
  cVar4 = FUN_1028_04ee(param_4,param_5);
  iVar6 = local_10;
  if (cVar4 != '\0') {
    local_6 = *(undefined4 *)local_1c[0];
    iVar6 = ((int *)local_1c[0])[1];
    puVar8 = (undefined4 *)((int)local_6 + 0x1a);
    for (iVar10 = 6; iVar10 != 0; iVar10 = iVar10 + -1) {
      puVar2 = puVar8;
      puVar8 = puVar8 + 1;
      puVar1 = param_2;
      param_2 = param_2 + 1;
      *puVar2 = *puVar1;
    }
    uVar5 = FUN_1050_2096();
    uVar7 = (undefined2)((ulong)local_6 >> 0x10);
    uVar9 = CONCAT22(uVar7,(int)local_6 + 0x1a);
    uVar14 = (undefined2)CONCAT31((int3)((ulong)uVar9 >> 8),uVar5);
    iVar6 = (int)*(char *)((int)local_6 + 0x1f);
    local_8._1_1_ = uVar5;
    uVar7 = FUN_1050_2096(6,iVar6,iVar6 >> 0xf);
    local_8 = CONCAT11(local_8._1_1_,(char)uVar7);
    local_e = FUN_1028_0534(uVar7,uVar14,uVar9);
    cVar4 = FUN_1050_2096();
    if (cVar4 == '\0') {
      iVar6 = (int)local_6;
      puVar8 = (undefined4 *)FUN_1018_060c();
      local_14 = *puVar8;
      if (*(int *)(local_c + 8) == (int)local_14) {
        puVar8 = (undefined4 *)FUN_1018_060c();
        local_14 = *puVar8;
        if (*(int *)(local_c + 10) != *(int *)((int)puVar8 + 2)) goto LAB_1028_06d0;
        if ((char)local_8 == '\0') {
          if (local_8._1_1_ == '\0') {
            iVar6 = local_10;
            if (0 < *(int *)(local_c + 0x10)) {
              local_e = *(int *)(local_c + 0x10);
              iVar6 = 1;
            }
          }
          else {
            iVar6 = 4;
          }
          goto LAB_1028_0705;
        }
        uVar12 = -(uint)(local_8._1_1_ == '\0') & 0xfff9;
      }
      else {
LAB_1028_06d0:
        *(undefined2 *)(local_c + 0x10) = 0;
        *(undefined1 *)(iVar6 + 0x16) = 0;
        if (local_8._1_1_ == '\0') {
          if (param_1 == '\0') {
            iVar6 = 2 - (uint)((char)local_8 == '\0');
          }
          else {
            iVar6 = 3;
          }
          goto LAB_1028_0705;
        }
        uVar12 = -(uint)((char)local_8 == '\0') & 0xfffb;
      }
      iVar6 = uVar12 + 9;
    }
    else {
      iVar6 = FUN_1258_06aa();
    }
  }
LAB_1028_0705:
  FUN_1010_0474(0,local_1c[0]);
  **(int **)local_1c[0] = iVar6;
  local_14 = 0;
  switch(iVar6) {
  case 1:
switchD_1028_0738_caseD_1:
    local_14 = 0x1000100;
    break;
  case 2:
    *(undefined1 *)((int)*(undefined4 *)local_1c[0] + 0x16) = 1;
LAB_1028_0771:
    local_14 = 0x1000001;
    break;
  case 3:
    local_14 = 0x1000000;
    break;
  case 4:
    if (*(int *)(local_c + 0x10) == 0) goto switchD_1028_0738_caseD_1;
    break;
  case 5:
  case 7:
    if (*(int *)(local_c + 0x10) == 0) {
      local_14 = 0x1010000;
    }
    break;
  case 9:
    if (*(int *)(local_c + 0x10) == 0) {
      iVar10 = *local_1c[0];
      iVar3 = ((int *)local_1c[0])[1];
      local_6 = CONCAT22(iVar3,(int)local_6);
      *(undefined1 *)(iVar10 + 0x16) = 1;
      *(int *)(iVar10 + 2) = *(int *)(iVar10 + 0x22) - local_e;
      goto LAB_1028_0771;
    }
    break;
  case 0xb:
  case 0xc:
    local_14 = 0x1000100;
    local_e = 0x1e;
  }
  local_8 = iVar6;
  if (local_14._3_1_ != '\0') {
    uVar14 = (undefined2)((ulong)*(undefined4 *)local_1c[0] >> 0x10);
    iVar6 = (int)*(undefined4 *)local_1c[0];
    FUN_1120_0d42(*(undefined4 *)(iVar6 + 6),*(undefined4 *)*(undefined4 *)(iVar6 + 0x12),*param_4);
  }
  if (local_14._1_1_ == '\0') {
    if ((char)local_14 == '\0') goto LAB_1028_0840;
    FUN_10f0_19d4(local_1c,unaff_SS);
    FUN_10f0_1846();
  }
  FUN_1208_0382();
LAB_1028_0840:
  if (local_14._2_1_ != '\0') {
    FUN_1258_077a(param_4,param_5);
  }
  if (((local_8 != 0) && (DAT_1610_0cb3 == '\0')) &&
     ((1 < local_e || (1 < *(int *)(iVar11 + 0x10))))) {
    DAT_1610_0cb3 = '\x01';
    FUN_1018_0e38();
  }
  return local_8;
}


