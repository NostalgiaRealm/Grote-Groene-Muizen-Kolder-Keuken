
/* ==== FUN_004330c0 @ 004330c0 ==== 
 * signature: uint __stdcall FUN_004330c0(uint * param_1, int param_2, short * param_3, int param_4)
 * body: 004330c0-004333ea
 */

uint FUN_004330c0(uint *param_1,int param_2,short *param_3,int param_4)

{
  undefined4 *puVar1;
  short *psVar2;
  short *psVar3;
  short sVar4;
  short *psVar5;
  int iVar6;
  short *psVar7;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  uint uVar8;
  undefined4 uVar9;
  undefined4 *puVar11;
  short sVar12;
  short *psVar13;
  uint uVar14;
  int local_1c;
  undefined4 *local_18;
  uint *local_14;
  short *local_10;
  short *local_c;
  short local_6;
  undefined2 uVar10;
  
  sVar12 = 0;
  local_14 = (uint *)0x0;
  local_18 = (undefined4 *)0x0;
  local_10 = (short *)0x0;
  local_c = (short *)0x0;
  if (param_1 == (uint *)0x0) {
    param_3[0] = 0;
    param_3[1] = 0;
    psVar5 = param_3;
    sVar4 = sVar12;
  }
  else {
    FUN_00401360(param_1);
    local_6 = FUN_00421b20(*(undefined2 *)(*param_1 + 0xc));
    FUN_00401390(param_1);
    if (local_6 < 5) {
      uVar8 = FUN_004ca380(param_1,param_2,param_3,param_4);
      return uVar8;
    }
    uVar14 = 3;
    uVar8 = FUN_00410d10(param_1);
    local_14 = (uint *)FUN_00410fa0(uVar8,uVar14);
    if (local_14 == (uint *)0x0) {
      psVar5 = (short *)0x0;
      sVar4 = DAT_0051bc2c;
    }
    else {
      FUN_00401360(param_1);
      FUN_00401360(local_14);
      FID_conflict__memcpy((void *)*local_14,(void *)*param_1,0x14);
      puVar1 = (undefined4 *)*local_14;
      uVar10 = *(undefined2 *)puVar1;
      *(ushort *)puVar1 =
           CONCAT11((char)*(undefined2 *)((int)puVar1 + 2),
                    (char)((ushort)*(undefined2 *)((int)puVar1 + 2) >> 8));
      *(ushort *)((int)puVar1 + 2) = CONCAT11((char)uVar10,(char)((ushort)uVar10 >> 8));
      uVar10 = *(undefined2 *)(puVar1 + 1);
      *(ushort *)(puVar1 + 1) =
           CONCAT11((char)*(undefined2 *)((int)puVar1 + 6),
                    (char)((ushort)*(undefined2 *)((int)puVar1 + 6) >> 8));
      *(ushort *)((int)puVar1 + 6) = CONCAT11((char)uVar10,(char)((ushort)uVar10 >> 8));
      uVar10 = *(undefined2 *)(puVar1 + 2);
      *(ushort *)(puVar1 + 2) =
           CONCAT11((char)*(undefined2 *)((int)puVar1 + 10),
                    (char)((ushort)*(undefined2 *)((int)puVar1 + 10) >> 8));
      *(ushort *)((int)puVar1 + 10) = CONCAT11((char)uVar10,(char)((ushort)uVar10 >> 8));
      puVar11 = puVar1 + 3;
      *(ushort *)puVar11 =
           CONCAT11((char)*(undefined2 *)puVar11,(char)((ushort)*(undefined2 *)puVar11 >> 8));
      psVar13 = (short *)((int)puVar1 + 0xe);
      *psVar13 = CONCAT11((char)*psVar13,(char)((ushort)*psVar13 >> 8));
      psVar2 = (short *)(puVar1 + 4);
      sVar4 = CONCAT11((char)*psVar2,(char)((ushort)*psVar2 >> 8));
      psVar5 = (short *)CONCAT22((short)((uint)puVar11 >> 0x10),sVar4);
      *psVar2 = sVar4;
      if ((param_4 == 0) && (((*psVar13 != 0x18 || (*psVar2 != 0x32)) || (puVar1[1] != 0x14)))) {
        sVar4 = -0x32;
      }
      else {
        *puVar1 = puVar1[1];
        local_18 = (undefined4 *)FUN_00429030(0x4b0,3);
        if (local_18 == (undefined4 *)0x0) {
          psVar5 = (short *)0x0;
          sVar4 = DAT_0051bc2c;
        }
        else {
          psVar5 = (short *)FUN_00429030(0x4b0,3);
          local_10 = psVar5;
          sVar4 = DAT_0051bc2c;
          if ((psVar5 != (short *)0x0) &&
             (psVar5 = (short *)FUN_00429030(0x4b0,3), local_c = psVar5, sVar4 = DAT_0051bc2c,
             psVar5 != (short *)0x0)) {
            puVar11 = (undefined4 *)*param_1;
            iVar6 = FUN_00429a60(param_2,puVar11 + 1);
            psVar7 = (short *)FUN_00429a60(param_2,puVar11);
            local_1c = iVar6;
            psVar13 = psVar7;
            psVar2 = local_10;
            psVar3 = local_c;
            do {
              local_c = psVar3;
              local_10 = psVar2;
              psVar5 = psVar13;
              sVar4 = sVar12;
              if ((int)psVar7 <= local_1c) break;
              FUN_00404ba0(param_2,(int *)param_1,(int)local_18,&local_1c,DAT_00511050,DAT_00511054)
              ;
              puVar11 = local_18;
              psVar13 = local_c;
              for (iVar6 = 300; iVar6 != 0; iVar6 = iVar6 + -1) {
                *(undefined4 *)psVar13 = *puVar11;
                puVar11 = puVar11 + 1;
                psVar13 = psVar13 + 2;
              }
              FUN_00429070(local_c);
              if (local_6 < 6) {
                sVar12 = local_c[6];
                local_c[6] = CONCAT11((char)sVar12,(char)((ushort)sVar12 >> 8));
                sVar12 = local_c[7];
                local_c[7] = CONCAT11((char)sVar12,(char)((ushort)sVar12 >> 8));
              }
              psVar5 = (short *)FUN_00429ae0(param_4,local_14,local_c,local_10,0x4b0);
              sVar12 = (short)psVar5;
              sVar4 = sVar12;
              psVar13 = local_c;
              psVar2 = local_c;
              psVar3 = local_10;
            } while (sVar12 == 0);
          }
        }
      }
    }
  }
  uVar10 = (undefined2)((uint)psVar5 >> 0x10);
  if (param_1 != (uint *)0x0) {
    FUN_00401390(param_1);
    uVar10 = extraout_var;
  }
  if (local_14 != (uint *)0x0) {
    FUN_00401390(local_14);
    uVar10 = extraout_var_00;
  }
  if (local_10 != (short *)0x0) {
    uVar8 = FUN_00426a20((uint)local_10);
    uVar10 = (undefined2)(uVar8 >> 0x10);
  }
  if (local_c != (short *)0x0) {
    uVar8 = FUN_00426a20((uint)local_c);
    uVar10 = (undefined2)(uVar8 >> 0x10);
  }
  if (local_18 != (undefined4 *)0x0) {
    uVar8 = FUN_00426a20((uint)local_18);
    uVar10 = (undefined2)(uVar8 >> 0x10);
  }
  if (sVar4 == 0) {
    *(uint **)param_3 = local_14;
    return (uint)param_3 & 0xffff0000;
  }
  if (local_14 != (uint *)0x0) {
    uVar9 = FUN_0040eb00(local_14);
    uVar10 = (undefined2)((uint)uVar9 >> 0x10);
  }
  return CONCAT22(uVar10,sVar4);
}


