
/* ==== FUN_0041a340 @ 0041a340 ==== 
 * signature: undefined __stdcall FUN_0041a340(ushort param_1, short * param_2, byte param_3, int * param_4)
 * body: 0041a340-0041a735
 */

void FUN_0041a340(ushort param_1,short *param_2,byte param_3,int *param_4)

{
  uint uVar1;
  short sVar2;
  undefined4 uVar3;
  byte bVar4;
  short sVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  short *psVar10;
  byte local_55;
  short local_54;
  short local_52;
  undefined4 uStack_50;
  short *local_4c;
  uint local_48;
  short *local_44;
  ushort local_40;
  ushort local_3c;
  ushort local_38;
  ushort local_34;
  uint *local_30;
  uint *local_2c;
  undefined2 local_28;
  undefined2 local_26;
  undefined2 local_24;
  short local_14;
  byte bStack_12;
  undefined1 uStack_11;
  short local_10;
  short sStack_e;
  short sStack_c;
  byte bStack_a;
  undefined1 uStack_9;
  short sStack_8;
  short sStack_6;
  short sStack_4;
  short sStack_2;
  
  if ((((param_4 != (int *)0x0) && (*param_4 != 0)) && (*(short *)(*param_4 + 0x50) == -1)) &&
     (piVar6 = (int *)FUN_00415cc0(param_4), piVar6 != (int *)0x0)) {
    if (*(short *)(*param_4 + 0x20) == *(short *)(*param_4 + 0x22)) {
      puVar9 = (undefined4 *)(**(int **)(**(int **)(*piVar6 + 0x10) + 4) + 2);
      psVar10 = &local_14;
      for (iVar8 = 5; iVar8 != 0; iVar8 = iVar8 + -1) {
        *(undefined4 *)psVar10 = *puVar9;
        puVar9 = puVar9 + 1;
        psVar10 = psVar10 + 2;
      }
      if ((param_1 & 1) != 0) {
        sStack_c = *param_2;
      }
      if ((param_1 & 4) != 0) {
        sStack_8 = param_2[2];
      }
      if ((param_1 & 2) != 0) {
        bVar4 = ((param_1 & 0x20) == 0) - 1U & bStack_a;
        if (*(byte *)(param_2 + 1) == 0) {
          bStack_a = 0;
        }
        else {
          if (bVar4 != 0) {
            bStack_a = bStack_a & ~bVar4;
          }
          bStack_a = bStack_a | ~bVar4 & *(byte *)(param_2 + 1);
        }
      }
      if ((param_1 & 8) != 0) {
        sStack_6 = param_2[3];
        sStack_4 = param_2[4];
        sStack_2 = param_2[5];
      }
      FUN_00418b50(param_4,sStack_c,bStack_a,sStack_8,CONCAT22(sStack_4,sStack_6),sStack_2,local_10,
                   sStack_e,&local_28);
      local_10 = local_26;
      sStack_e = local_24;
      FUN_00418bf0(piVar6,(undefined4 *)&local_14);
      return;
    }
    FUN_00424280(param_4,&local_30,(int *)&local_2c);
    FUN_004245c0(piVar6,(int)*(short *)(*param_4 + 0x20),(int)*(short *)(*param_4 + 0x22),&local_54,
                 &local_52,&uStack_50,(int *)&local_48);
    local_44 = (short *)*piVar6;
    if ((param_1 & 0x20) == 0) {
      local_55 = 0;
    }
    else {
      local_55 = *(byte *)(param_2 + 1);
      for (uVar1 = uStack_50; uVar1 < local_48; uVar1 = uVar1 + 4) {
        iVar8 = *(short *)(uVar1 + 2) * 0x12 + **(int **)(local_44 + 2);
        uVar3 = *(undefined4 *)(iVar8 + 6);
        local_14 = (short)uVar3;
        bStack_12 = (byte)((uint)uVar3 >> 0x10);
        uStack_11 = (undefined1)((uint)uVar3 >> 0x18);
        uVar3 = *(undefined4 *)(iVar8 + 0xe);
        local_10 = (short)*(undefined4 *)(iVar8 + 10);
        sStack_e = (short)((uint)*(undefined4 *)(iVar8 + 10) >> 0x10);
        sStack_c = (short)uVar3;
        bStack_a = (byte)((uint)uVar3 >> 0x10);
        uStack_9 = (undefined1)((uint)uVar3 >> 0x18);
        local_55 = local_55 & bStack_12;
      }
    }
    if (uStack_50 < local_48) {
      local_34 = param_1 & 0x10;
      local_38 = param_1 & 1;
      local_3c = param_1 & 2;
      local_40 = param_1 & 8;
      do {
        sVar2 = *(short *)(uStack_50 + 2);
        local_4c = (short *)(uStack_50 + 2);
        iVar8 = sVar2 * 0x12;
        iVar7 = **(int **)(*piVar6 + 4) + iVar8;
        uVar3 = *(undefined4 *)(iVar7 + 6);
        local_14 = (short)uVar3;
        bStack_12 = (byte)((uint)uVar3 >> 0x10);
        uStack_11 = (undefined1)((uint)uVar3 >> 0x18);
        uVar3 = *(undefined4 *)(iVar7 + 0xe);
        local_10 = (short)*(undefined4 *)(iVar7 + 10);
        sStack_e = (short)((uint)*(undefined4 *)(iVar7 + 10) >> 0x10);
        sStack_c = (short)uVar3;
        bStack_a = (byte)((uint)uVar3 >> 0x10);
        uStack_9 = (undefined1)((uint)uVar3 >> 0x18);
        if (local_34 == 0) {
          sVar5 = local_10;
          if ((param_1 & 4) != 0) {
            sVar5 = param_2[2];
          }
        }
        else {
          sVar5 = local_10 + param_2[2];
          if ((short)(local_10 + param_2[2]) < 1) {
            sVar5 = 1;
          }
        }
        if (local_38 != 0) {
          local_14 = *param_2;
        }
        if (local_3c != 0) {
          if (*(byte *)(param_2 + 1) == 0) {
            bStack_12 = 0;
          }
          else {
            if (local_55 != 0) {
              bStack_12 = bStack_12 & ~local_55;
            }
            bStack_12 = bStack_12 | ~local_55 & *(byte *)(param_2 + 1);
          }
        }
        if (local_40 != 0) {
          sStack_e = param_2[3];
          sStack_c = param_2[4];
          bStack_a = (byte)param_2[5];
          uStack_9 = (undefined1)((ushort)param_2[5] >> 8);
        }
        sVar5 = FUN_004244e0(param_4,(int)local_44,local_14,bStack_12,sVar5,
                             CONCAT22(sStack_c,sStack_e),CONCAT11(uStack_9,bStack_a),-1,-1);
        *local_4c = sVar5;
        psVar10 = (short *)(*(short *)(uStack_50 + 2) * 0x12 + **(int **)(*piVar6 + 4));
        *psVar10 = *psVar10 + 1;
        psVar10 = (short *)(**(int **)(*piVar6 + 4) + iVar8);
        *psVar10 = *psVar10 + -1;
        if (*(short *)(**(int **)(*piVar6 + 4) + iVar8) == 0) {
          FUN_00493720(local_44,sVar2);
        }
        uStack_50 = uStack_50 + 4;
      } while (uStack_50 < local_48);
    }
    FUN_00424740(param_4,piVar6,local_54 + -1,local_52);
    iVar8 = *param_4;
    FUN_00418a40((short *)(iVar8 + 8),param_4,local_30,local_2c,(int)*(short *)(iVar8 + 0x20),
                 (int)*(short *)(iVar8 + 0x22),1,(uint)param_3);
    FUN_00423a80(&local_30,&local_2c);
  }
  return;
}


