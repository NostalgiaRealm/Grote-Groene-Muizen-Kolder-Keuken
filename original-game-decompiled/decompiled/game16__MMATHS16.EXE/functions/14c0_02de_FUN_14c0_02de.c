
/* ==== FUN_14c0_02de @ 14c0:02de ==== 
 * signature: undefined __stdcall16far FUN_14c0_02de(void)
 * body: 14c0:02de-14c0:03ac;14c0:03ae-14c0:0414;14c0:0416-14c0:0545
 */

void __stdcall16far FUN_14c0_02de(int param_1,char *param_2)

{
  char *pcVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  char *pcVar4;
  uint uVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  char cVar8;
  int iVar9;
  byte bVar10;
  char *pcVar11;
  undefined2 uVar12;
  undefined2 unaff_SS;
  bool bVar13;
  undefined2 local_1c;
  char local_1a;
  char local_19;
  char local_18;
  char local_17;
  int local_16;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  undefined4 local_a;
  undefined4 local_6;
  
  if (param_1 < 5) {
    local_a = local_a & 0xffff;
    local_6 = param_2;
    do {
      pcVar4 = (char *)local_6;
      uVar12 = local_6._2_2_;
      puVar6 = (undefined4 *)&local_1c;
      pcVar11 = (char *)local_6;
      for (iVar9 = 5; iVar9 != 0; iVar9 = iVar9 + -1) {
        puVar2 = puVar6;
        puVar6 = puVar6 + 1;
        pcVar1 = pcVar11;
        pcVar11 = pcVar11 + 4;
        *puVar2 = *(undefined4 *)pcVar1;
      }
      FUN_1120_0e94(0x18,pcVar4,uVar12);
      pcVar11 = (char *)local_6;
      uVar12 = (undefined2)((ulong)local_6 >> 0x10);
      if (local_a._2_2_ == 0) {
        if (local_c != 0) {
          local_6[0] = '\x01';
          local_6[1] = '\0';
          *(int *)(pcVar11 + 2) = local_c;
        }
        if (local_16 != 0) {
          (pcVar11 + 4)[0] = '\x01';
          (pcVar11 + 4)[1] = '\0';
          *(int *)(pcVar11 + 6) = local_16;
        }
        if ((int)local_14 != 0) {
          (pcVar11 + 8)[0] = '\x01';
          (pcVar11 + 8)[1] = '\0';
          *(int *)(pcVar11 + 10) = (int)local_14;
        }
        pcVar11[0xc] = local_1a;
        pcVar11[0xd] = local_19;
        pcVar11[0xe] = local_17;
        pcVar11[0xf] = local_18;
        pcVar11[0x10] = local_10._1_1_;
        pcVar11[0x11] = local_10._2_1_;
        pcVar11[0x12] = local_10._3_1_;
        pcVar11[0x13] = (char)local_a;
        pcVar11[0x14] = local_a._1_1_;
      }
      else if (local_a._2_2_ == 1) {
        if (local_1c != 0) {
          local_6[0] = '\x01';
          local_6[1] = '\0';
          *(int *)(pcVar11 + 2) = local_1c;
        }
        pcVar11[4] = local_17;
        pcVar11[5] = local_18;
        pcVar11[6] = local_1a;
        pcVar11[7] = local_19;
        *(int *)(pcVar11 + 8) = local_16;
        *(int *)(pcVar11 + 10) = (int)local_14;
        pcVar11[0xc] = local_14._2_1_;
        pcVar11[0xd] = local_14._3_1_;
        pcVar11[0xe] = (char)local_10;
        pcVar11[0xf] = (char)local_a;
      }
      else if (local_1c._1_1_ != '\0') {
        uVar5 = 1;
        bVar10 = 0;
        *local_6 = local_1c._1_1_;
        for (cVar8 = local_1c._1_1_; cVar8 != '\0'; cVar8 = cVar8 + -1) {
          bVar13 = CARRY2(uVar5,uVar5);
          uVar5 = uVar5 * 2;
          bVar10 = bVar10 * '\x02' + bVar13;
        }
        if ((bVar10 & 3) != 0 || (uVar5 & 0xf82) != 0) {
          *local_6 = '\x10';
        }
        pcVar11[1] = local_17;
        if (local_16 != 0) {
          (pcVar11 + 2)[0] = '\x01';
          (pcVar11 + 2)[1] = '\0';
          *(int *)(pcVar11 + 4) = local_16;
        }
        if (local_c != 0) {
          (pcVar11 + 6)[0] = '\x01';
          (pcVar11 + 6)[1] = '\0';
          *(int *)(pcVar11 + 8) = local_c;
        }
        pcVar11[10] = local_1a;
        pcVar11[0xb] = local_19;
        *(undefined4 *)(pcVar11 + 0xc) = local_14;
        *(undefined4 *)(pcVar11 + 0x10) = local_10;
        pcVar11[0x14] = (char)local_a;
        pcVar11[0x15] = local_a._1_1_;
        pcVar11[0x16] = local_18;
      }
      local_6 = (char *)CONCAT22(uVar12,pcVar11 + 0x18);
      iVar9 = local_a._2_2_ + 1;
      local_a = CONCAT22(iVar9,(undefined2)local_a);
    } while (iVar9 < 0x32);
  }
  pcVar11 = (char *)param_2;
  if (param_1 < 6) {
    local_6 = (char *)CONCAT22(param_2._2_2_,(char *)local_6);
    puVar6 = (undefined4 *)FUN_1600_5cde();
    uVar3 = *puVar6;
    pcVar11[0x15] = pcVar11[0xf];
    *(undefined4 *)(pcVar11 + 0xc) = uVar3;
  }
  if ((4 < param_1) && (param_1 < 7)) {
    pbVar7 = (byte *)(pcVar11 + 0x30);
    iVar9 = 0x30;
    do {
      if ((1LL << (*pbVar7 & 0x1f) & 0x30f82U) != 0) {
        *pbVar7 = 0x10;
      }
      pbVar7 = pbVar7 + 0x18;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
  }
  return;
}


