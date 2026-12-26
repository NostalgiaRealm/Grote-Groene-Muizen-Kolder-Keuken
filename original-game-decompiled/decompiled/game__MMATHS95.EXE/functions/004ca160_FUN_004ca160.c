
/* ==== FUN_004ca160 @ 004ca160 ==== 
 * signature: undefined __stdcall FUN_004ca160(byte * param_1, short param_2)
 * body: 004ca160-004ca37c
 */

void FUN_004ca160(byte *param_1,short param_2)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  short sVar4;
  byte *pbVar5;
  undefined4 *puVar6;
  undefined2 local_14;
  byte bStack_12;
  byte bStack_11;
  byte local_10;
  byte local_f;
  short local_e;
  undefined4 local_c;
  undefined4 local_8;
  short local_4;
  byte local_2;
  byte local_1;
  
  if (param_2 < 5) {
    sVar4 = 0;
    pbVar3 = param_1;
    do {
      pbVar5 = pbVar3;
      puVar6 = (undefined4 *)&local_14;
      for (iVar2 = 5; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar6 = *(undefined4 *)pbVar5;
        pbVar5 = pbVar5 + 4;
        puVar6 = puVar6 + 1;
      }
      pbVar5 = pbVar3;
      for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
        pbVar5[0] = 0;
        pbVar5[1] = 0;
        pbVar5[2] = 0;
        pbVar5[3] = 0;
        pbVar5 = pbVar5 + 4;
      }
      if (sVar4 == 0) {
        if (local_4 != 0) {
          pbVar3[0] = 1;
          pbVar3[1] = 0;
          *(short *)(pbVar3 + 2) = local_4;
        }
        if (local_e != 0) {
          pbVar3[4] = 1;
          pbVar3[5] = 0;
          *(short *)(pbVar3 + 6) = local_e;
        }
        if ((short)local_c != 0) {
          pbVar3[8] = 1;
          pbVar3[9] = 0;
          *(short *)(pbVar3 + 10) = (short)local_c;
        }
        pbVar3[0xc] = bStack_12;
        pbVar3[0xd] = bStack_11;
        pbVar3[0xe] = local_f;
        pbVar3[0xf] = local_10;
        pbVar3[0x10] = local_8._1_1_;
        pbVar3[0x11] = local_8._2_1_;
        pbVar3[0x12] = local_8._3_1_;
        pbVar3[0x13] = local_2;
        pbVar3[0x14] = local_1;
      }
      else if (sVar4 == 1) {
        if (local_14 != 0) {
          pbVar3[0] = 1;
          pbVar3[1] = 0;
          *(short *)(pbVar3 + 2) = local_14;
        }
        pbVar3[4] = local_f;
        pbVar3[5] = local_10;
        pbVar3[6] = bStack_12;
        pbVar3[7] = bStack_11;
        *(short *)(pbVar3 + 8) = local_e;
        *(short *)(pbVar3 + 10) = (short)local_c;
        pbVar3[0xc] = local_c._2_1_;
        pbVar3[0xd] = local_c._3_1_;
        pbVar3[0xe] = (byte)local_8;
        pbVar3[0xf] = local_2;
      }
      else if (local_14._1_1_ != 0) {
        *pbVar3 = local_14._1_1_;
        if ((1 << (local_14._1_1_ & 0x1f) & 0x30f82U) != 0) {
          *pbVar3 = 0x10;
        }
        pbVar3[1] = local_f;
        if (local_e != 0) {
          pbVar3[2] = 1;
          pbVar3[3] = 0;
          *(short *)(pbVar3 + 4) = local_e;
        }
        if (local_4 != 0) {
          pbVar3[6] = 1;
          pbVar3[7] = 0;
          *(short *)(pbVar3 + 8) = local_4;
        }
        pbVar3[10] = bStack_12;
        pbVar3[0xb] = bStack_11;
        *(undefined4 *)(pbVar3 + 0xc) = local_c;
        *(undefined4 *)(pbVar3 + 0x10) = local_8;
        pbVar3[0x14] = local_2;
        pbVar3[0x15] = local_1;
        pbVar3[0x16] = local_10;
      }
      sVar4 = sVar4 + 1;
      pbVar3 = pbVar3 + 0x18;
    } while (sVar4 < 0x32);
  }
  if (param_2 < 6) {
    uVar1 = FUN_004cf840((int)param_1);
    param_1[0x15] = param_1[0xf];
    *(uint *)(param_1 + 0xc) = uVar1;
  }
  if ((4 < param_2) && (param_2 < 7)) {
    sVar4 = 0x30;
    pbVar3 = param_1 + 0x30;
    do {
      if ((1 << (*pbVar3 & 0x1f) & 0x30f82U) != 0) {
        *pbVar3 = 0x10;
      }
      pbVar3 = pbVar3 + 0x18;
      sVar4 = sVar4 + -1;
    } while (sVar4 != 0);
  }
  return;
}


