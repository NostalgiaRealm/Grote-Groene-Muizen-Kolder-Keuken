
/* ==== FUN_00459360 @ 00459360 ==== 
 * signature: short __stdcall FUN_00459360(uint param_1, LPCSTR param_2, LONG param_3, undefined4 param_4)
 * body: 00459360-00459631
 */

short FUN_00459360(uint param_1,LPCSTR param_2,LONG param_3,undefined4 param_4)

{
  short sVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  undefined2 extraout_var;
  short sVar8;
  ushort uVar9;
  ushort uVar10;
  undefined2 *puVar11;
  uint local_18;
  int local_14;
  short local_10;
  undefined2 local_e;
  undefined4 local_c;
  ushort local_2;
  
  sVar8 = 1;
  sVar1 = -1;
  puVar11 = (undefined2 *)0x0;
  if (*(ushort *)(DAT_005124ac + 4) <= (ushort)param_1) goto LAB_004595f1;
  puVar11 = (undefined2 *)((param_1 & 0xffff) * 0xfe + 6 + DAT_005124ac);
  if ((*(short *)(DAT_005124ac + 0x80e) != 0) && (*(int *)(puVar11 + 100) == 0)) {
    sVar8 = 7;
    goto LAB_004595f1;
  }
  if (param_2 == (LPCSTR)0x0) goto LAB_004595f1;
  FUN_0043ea60(puVar11);
  *(undefined4 *)(puVar11 + 2) = 1;
  sVar1 = FUN_00459d60(param_2,0);
  if (sVar1 == -1) {
    sVar8 = 5;
    goto LAB_004595f1;
  }
  iVar2 = FUN_00459080(sVar1,param_3,&local_10,&local_18,(int *)(puVar11 + 0x7a));
  if (iVar2 == 0) {
    iVar2 = FUN_004af2d0(sVar1,param_3,&local_10,&local_18,(int *)(puVar11 + 0x7a));
    if (iVar2 != 0) {
      local_14 = 1;
      goto LAB_00459442;
    }
  }
  else {
    local_14 = 0;
LAB_00459442:
    if (local_18 == 0) goto LAB_004595f1;
    iVar2 = FUN_00459d80(sVar1,0,1);
    if (iVar2 == -1) goto LAB_004595f1;
    iVar3 = FUN_0043eb70((int)&local_10);
    if (iVar3 != 0) {
      puVar4 = (uint *)FUN_00410fa0(0x1e,2);
      if (puVar4 == (uint *)0x0) {
        sVar8 = 4;
      }
      else {
        puVar5 = (undefined4 *)FUN_00401360(puVar4);
        *puVar5 = 0;
        puVar5[1] = 0;
        *(short *)(puVar5 + 2) = local_10;
        *(undefined2 *)((int)puVar5 + 10) = local_e;
        puVar5[3] = local_c;
        *(ushort *)(puVar5 + 4) = local_2;
        *(undefined4 *)((int)puVar5 + 0x12) = 0;
        *(undefined4 *)((int)puVar5 + 0x16) = 0;
        *(undefined4 *)((int)puVar5 + 0x1a) = 0;
        FUN_00401390(puVar4);
        *(uint **)(puVar11 + 0x37) = puVar4;
        if (*(short *)(DAT_005124ac + 0x80e) == 0) {
          uVar7 = param_1;
          uVar6 = FUN_004592f0(puVar5[3],CONCAT22(extraout_var,*(undefined2 *)((int)puVar5 + 10)),
                               *(ushort *)(puVar5 + 4));
          iVar3 = FUN_00459640(uVar6,uVar7);
          if (iVar3 == 0) {
            sVar8 = 4;
            goto LAB_004595f1;
          }
        }
        uVar9 = 0;
        if (*(short *)(DAT_005124ac + 0x814) != 0) {
          do {
            *(undefined4 *)(puVar11 + (uint)uVar9 * 2 + 0x23) = 0;
            puVar4 = *(uint **)(puVar11 + (uint)uVar9 * 2 + 0x66);
            *(uint **)(puVar11 + (uint)uVar9 * 2 + 0x39) = puVar4;
            if (puVar4 == (uint *)0x0) {
              sVar8 = 4;
              goto LAB_004595f1;
            }
            uVar10 = uVar9 + 1;
            uVar7 = FUN_00401360(puVar4);
            *(uint *)(puVar11 + (uint)uVar9 * 2 + 0x4d) = uVar7;
            uVar9 = uVar10;
          } while (uVar10 < *(ushort *)(DAT_005124ac + 0x814));
        }
        if ((local_14 == 0) &&
           ((*(int *)(puVar11 + 0x7a) == 0 || (*(int *)(puVar11 + 0x7a) == 0x6f6f6e)))) {
          *(undefined4 *)(puVar11 + 0x61) = 1;
        }
        else {
          *(undefined4 *)(puVar11 + 0x61) = 0;
        }
        sVar8 = 0;
        puVar11[99] = (short)((int)(local_2 + 7) >> 3);
        *(undefined4 *)(puVar11 + 0x1a) = 0;
        puVar11[0x1c] = sVar1;
        *(int *)(puVar11 + 0x1d) = iVar2;
        *(uint *)(puVar11 + 0x1f) = local_18;
        *(uint *)(puVar11 + 0x21) = local_18;
        *(undefined4 *)(puVar11 + 0x18) = param_4;
        FUN_00441100((int)puVar11,*(uint *)(puVar11 + 100));
      }
      goto LAB_004595f1;
    }
  }
  sVar8 = 2;
LAB_004595f1:
  if (sVar8 != 0) {
    if (sVar1 != -1) {
      FUN_0044e3f0(sVar1);
    }
    if (puVar11 != (undefined2 *)0x0) {
      FUN_0043ea60(puVar11);
    }
    if (*(short *)(DAT_005124ac + 0x80e) == 0) {
      FUN_0044b310(param_1);
    }
  }
  return sVar8;
}


