
/* ==== FUN_10a0_17bc @ 10a0:17bc ==== 
 * signature: undefined __stdcall16far FUN_10a0_17bc(void)
 * body: 10a0:17bc-10a0:1816;10a0:1818-10a0:1b08;10a0:1b0a-10a0:1ce9
 */

void __stdcall16far
FUN_10a0_17bc(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined4 param_6)

{
  byte *pbVar1;
  byte *pbVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined2 *puVar5;
  int *piVar6;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  byte *pbVar11;
  int *piVar12;
  undefined2 uVar13;
  undefined2 unaff_SS;
  bool bVar14;
  bool bVar15;
  byte local_118;
  undefined1 local_117 [255];
  undefined1 local_18 [8];
  undefined4 local_10;
  undefined2 local_c;
  int local_a;
  uint local_8;
  int local_6;
  int local_4;
  
  local_6 = 0;
  uVar13 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_2944 >> 0x10);
  iVar9 = (int)*(undefined4 *)&DAT_1610_2944;
  if ((*(long *)(iVar9 + 0x68) != 0) && (*(long *)*(undefined4 *)(iVar9 + 0x68) != 0)) {
    piVar6 = (int *)*(undefined4 *)((int)*(undefined4 *)&DAT_1610_2944 + 0x68);
    if ((*piVar6 != 0xa60) || (((int *)piVar6)[1] != 0x1358)) {
      puVar5 = (undefined2 *)
               (undefined2 *)*(undefined4 *)((int)*(undefined4 *)&DAT_1610_2944 + 0x68);
      (*(code *)*puVar5)();
      return;
    }
  }
  if ((*(long *)((int)*(undefined4 *)&DAT_1610_2944 + 0x5c) != 0) &&
     (iVar9 = FUN_1308_1146(0x1610), iVar9 != 0)) {
    uVar13 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_2944 >> 0x10);
    iVar9 = (int)*(undefined4 *)&DAT_1610_2944;
    if (*(int *)(iVar9 + 0x44) != *(int *)0x90b6) {
      local_4 = *(int *)(iVar9 + 0x44);
      FUN_12a0_06be(&local_118,unaff_SS,local_4);
      iVar9 = FUN_1248_0d98(&local_118,unaff_SS,local_4,3);
      if (iVar9 == 1) {
        local_8 = (uint)local_118;
        local_a = local_8 + 3;
        FUN_1308_0da0(local_a,0x2c);
        local_a = local_a + -2;
        FUN_1308_0ef2(&local_a,unaff_SS,2);
        FUN_1308_0ef2(&local_4,unaff_SS,2);
        FUN_1308_0eba(&local_8,unaff_SS,1);
        FUN_1308_0eba(local_117,unaff_SS,local_8);
        FUN_1308_0e36();
      }
      FUN_1308_0da0(2,3);
      FUN_1308_0ef2((int)*(undefined4 *)&DAT_1610_2944 + 0x44,
                    (int)((ulong)*(undefined4 *)&DAT_1610_2944 >> 0x10),2);
      FUN_1308_0e36();
      iVar9 = (int)*(undefined4 *)&DAT_1610_2944;
      *(undefined2 *)0x90b6 = *(undefined2 *)(iVar9 + 0x44);
    }
    if (*(char *)(iVar9 + 0x46) != *(char *)0x90b8) {
      FUN_1308_0da0(2,4);
      FUN_1308_0eba((int)*(undefined4 *)&DAT_1610_2944 + 0x46,
                    (int)((ulong)*(undefined4 *)&DAT_1610_2944 >> 0x10),1);
      local_c = 0;
      FUN_1308_0eba(&local_c,unaff_SS,1);
      FUN_1308_0e36();
      iVar9 = (int)*(undefined4 *)&DAT_1610_2944;
      *(undefined1 *)0x90b8 = *(undefined1 *)(iVar9 + 0x46);
    }
    if (*(int *)(iVar9 + 0x48) != *(int *)0x90ba) {
      FUN_1308_0da0(2,5);
      FUN_1308_0ef2((int)*(undefined4 *)&DAT_1610_2944 + 0x48,
                    (int)((ulong)*(undefined4 *)&DAT_1610_2944 >> 0x10),2);
      FUN_1308_0e36();
      iVar9 = (int)*(undefined4 *)&DAT_1610_2944;
      *(undefined2 *)0x90ba = *(undefined2 *)(iVar9 + 0x48);
    }
    if (*(int *)(iVar9 + 0x4a) != *(int *)0x90bc) {
      FUN_1308_0da0(2,0xd);
      FUN_1308_0ef2((int)*(undefined4 *)&DAT_1610_2944 + 0x4a,
                    (int)((ulong)*(undefined4 *)&DAT_1610_2944 >> 0x10),2);
      FUN_1308_0e36();
      iVar9 = (int)*(undefined4 *)&DAT_1610_2944;
      *(undefined2 *)0x90bc = *(undefined2 *)(iVar9 + 0x4a);
    }
    if (*(long *)(iVar9 + 0x4c) != *(long *)0x90be) {
      FUN_1308_0da0(4,6);
      uVar4 = *(undefined4 *)((int)*(undefined4 *)&DAT_1610_2944 + 0x4c);
      FUN_1308_0f38((int)uVar4,(int)((ulong)uVar4 >> 0x10));
      FUN_1308_0e36();
      *(undefined4 *)0x90be = *(undefined4 *)((int)*(undefined4 *)&DAT_1610_2944 + 0x4c);
    }
    iVar8 = 4;
    pbVar11 = (byte *)&param_3;
    pbVar7 = (byte *)0x90c2;
    bVar14 = false;
    iVar9 = 0;
    bVar15 = true;
    do {
      if (iVar8 == 0) break;
      iVar8 = iVar8 + -1;
      pbVar2 = pbVar11;
      pbVar11 = pbVar11 + 1;
      pbVar1 = pbVar7;
      pbVar7 = pbVar7 + 1;
      bVar14 = *pbVar1 < *pbVar2;
      bVar15 = *pbVar1 == *pbVar2;
    } while (bVar15);
    if (!bVar15) {
      iVar9 = (1 - (uint)bVar14) - (uint)(bVar14 != 0);
    }
    if (iVar9 == 0) {
      piVar12 = &param_1;
      piVar10 = (int *)0x90c6;
      iVar9 = 2;
      bVar14 = true;
      do {
        if (iVar9 == 0) break;
        iVar9 = iVar9 + -1;
        piVar3 = piVar12;
        piVar12 = piVar12 + 1;
        piVar6 = piVar10;
        piVar10 = piVar10 + 1;
        bVar14 = *piVar6 == *piVar3;
      } while (bVar14);
      bVar15 = false;
      if (bVar14) {
        bVar15 = iVar9 == 0;
        do {
          if (iVar9 == 0) break;
          iVar9 = iVar9 + -1;
          piVar3 = piVar12;
          piVar12 = (int *)((int)piVar12 + 1);
          piVar6 = piVar10;
          piVar10 = (int *)((int)piVar10 + 1);
          bVar15 = (char)*piVar6 == (char)*piVar3;
        } while (bVar15);
      }
      if (!bVar15) goto LAB_10a0_1a52;
    }
    else {
LAB_10a0_1a52:
      FUN_1308_0da0(8,0x10);
      FUN_1308_0ef2(&param_3,unaff_SS,4);
      FUN_1308_0ef2(&param_1,unaff_SS,4);
      FUN_1308_0e36();
      uVar13 = *(undefined2 *)0x1ec8;
      *(undefined4 *)0x90c2 = CONCAT22(param_4,param_3);
      *(undefined4 *)0x90c6 = CONCAT22(param_2,param_1);
    }
    FUN_1308_0da0(param_6._2_2_ + 5,0x28);
    FUN_1308_0ef2((int)*(undefined4 *)&DAT_1610_2944 + 0x30,
                  (int)((ulong)*(undefined4 *)&DAT_1610_2944 >> 0x10),4);
    FUN_1308_0eba((int)&param_6 + 2,unaff_SS,1);
    FUN_1308_0eba(param_5,(int)param_6,(int)((ulong)param_6 >> 0x10));
    FUN_1308_0e36();
    *(undefined4 *)0x90ca = *(undefined4 *)((int)*(undefined4 *)&DAT_1610_2944 + 0x30);
  }
  if (-1 < *(int *)((int)*(undefined4 *)&DAT_1610_2944 + 0x42)) {
    uVar13 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_07f2 >> 0x10);
    iVar9 = (int)*(undefined4 *)&DAT_1610_07f2;
    if (((*(int *)(iVar9 + 0x102) != 0) && (*(int *)(iVar9 + 0xe6) == 0)) &&
       (*(int *)(iVar9 + 0xe8) == 0)) {
      iVar9 = 1;
      goto LAB_10a0_1b0c;
    }
  }
  iVar9 = 0;
LAB_10a0_1b0c:
  if ((iVar9 != 0) || (*(long *)((int)*(undefined4 *)&DAT_1610_2944 + 0x5c) != 0)) {
    FUN_10b0_03a4(iVar9);
    iVar8 = FUN_10a0_001a();
    param_6 = CONCAT22(iVar8,(undefined2)param_6);
    local_4 = iVar9;
    if (iVar8 == 0) {
      local_4 = 0;
    }
    if (local_4 != 0) {
      uVar13 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_07f2 >> 0x10);
      iVar9 = (int)*(undefined4 *)&DAT_1610_07f2;
      FUN_1010_0d48(*(int *)(iVar9 + 0x2e) + *(int *)(iVar9 + 0x114) + 1,
                    *(int *)(iVar9 + 0x30) + (uint)local_10 + 9,
                    (*(int *)(iVar9 + 0x2e) - *(int *)(iVar9 + 0x112)) + -1,
                    *(int *)(iVar9 + 0x30) + -1,local_18,unaff_SS);
      FUN_10b0_000c();
    }
    iVar9 = local_4;
    if (*(int *)&DAT_1610_272a == 0) {
      if (*(int *)&DAT_1610_1454 != 0) {
        FUN_10b0_03a4(local_4);
      }
      if ((*(int *)&DAT_1610_07f6 == *(int *)&DAT_1610_05b0) &&
         ((*(int *)&DAT_1610_2954 != 0 || (*(int *)((int)(undefined4 *)&DAT_1610_2954 + 2) != 0))))
      {
        iVar8 = 1;
      }
      else {
        iVar8 = 0;
      }
      if (((*(int *)&DAT_1610_07f6 == *(int *)&DAT_1610_05b0) && (*(int *)&DAT_1610_05aa == 0)) &&
         ((*(byte *)((int)*(undefined4 *)&DAT_1610_07f2 + 0x127) & 8) != 0)) {
        iVar9 = FUN_1358_08a2(iVar8);
      }
      if (iVar9 != 0) {
        if (iVar8 != 0) {
          if ((*(byte *)((int)*(undefined4 *)&DAT_1610_07f2 + 0x127) & 8) == 0) {
            iVar8 = 0;
          }
          else {
            FUN_1358_0734(1);
          }
        }
        if (*(int *)&DAT_1610_1454 == 0) {
          uVar13 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_2944 >> 0x10);
          iVar9 = (int)*(undefined4 *)&DAT_1610_2944;
          if ((*(int *)(iVar9 + 0x48) != 1) && (*(int *)(iVar9 + 0x48) != 9)) {
            FUN_1358_07b8((int)local_10,(int)(local_10 >> 0x10));
            local_6 = 1;
          }
        }
        FUN_10b0_0482(local_18,unaff_SS,param_6._2_2_);
        if (local_6 != 0) {
          FUN_1358_0884();
        }
        if (iVar8 != 0) {
          FUN_1358_0734(0);
        }
      }
    }
    else if (local_4 != 0) {
      FUN_1358_08f6((int)local_10,(int)(local_10 >> 0x10));
    }
    if (*(int *)&DAT_1610_1454 != 0) {
      FUN_1148_01cd(*(undefined2 *)((int)*(undefined4 *)&DAT_1610_2944 + 0x48));
    }
    local_10 = (ulong)(uint)local_10;
    if (*(int *)((int)*(undefined4 *)&DAT_1610_07f2 + 10) != 0) {
      FUN_1360_005c();
    }
    piVar6 = (int *)((int)*(undefined4 *)&DAT_1610_07f2 + 0x30);
    *piVar6 = *piVar6 + (uint)local_10;
    piVar6 = (int *)((int)*(undefined4 *)&DAT_1610_07f2 + 0x2e);
    *piVar6 = *piVar6 + local_10._2_2_;
    *(undefined4 *)((int)*(undefined4 *)&DAT_1610_2944 + 0x30) =
         *(undefined4 *)((int)*(undefined4 *)&DAT_1610_07f2 + 0x2e);
    if (*(int *)((int)*(undefined4 *)&DAT_1610_07f2 + 10) != 0) {
      uVar13 = *(undefined2 *)((int)(undefined4 *)&DAT_1610_2944 + 2);
      FUN_1360_0702(*(int *)&DAT_1610_2944 + 0x30,uVar13,*(int *)&DAT_1610_2944 + 0x32,uVar13);
    }
  }
  return;
}


