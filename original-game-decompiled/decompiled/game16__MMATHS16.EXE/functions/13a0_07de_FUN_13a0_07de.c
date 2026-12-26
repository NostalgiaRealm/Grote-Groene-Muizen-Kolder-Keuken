
/* ==== FUN_13a0_07de @ 13a0:07de ==== 
 * signature: undefined __stdcall16far FUN_13a0_07de(void)
 * body: 13a0:07de-13a0:0834;13a0:0836-13a0:086e;13a0:0870-13a0:098e;13a0:0990-13a0:09c1
 */

void __stdcall16far FUN_13a0_07de(undefined4 param_1,int *param_2,undefined2 param_3)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  long lVar6;
  undefined4 local_1c;
  undefined4 local_12;
  long local_e;
  undefined4 local_a;
  ulong local_6;
  
  local_12 = (undefined4 *)0x0;
  bVar5 = 1;
  bVar2 = false;
  iVar3 = *param_2;
  iVar1 = param_2[1];
  uVar4 = *(uint *)(iVar3 + 0x1c) & 0x3fff;
  local_1c = (ulong)uVar4 << 0x10;
  if (((int)*(uint *)(iVar3 + 0x1c) < 0) && (bVar5 = *(byte *)(iVar3 + 0x33), 8 < bVar5)) {
    if (bVar5 == 0x20) {
      local_1c = CONCAT22(uVar4,4);
    }
    else if (bVar5 == 0x10) {
      local_1c = CONCAT22(uVar4,2);
    }
  }
  lVar6 = FUN_1410_023c(*(undefined4 *)(iVar3 + 4),0x42495444,param_1);
  if (lVar6 == -1) {
    DAT_1610_2d6a = 0x10;
    goto LAB_13a0_096f;
  }
  local_12 = (undefined4 *)*(undefined4 *)(iVar3 + 0x14);
  FUN_1128_0000(local_12);
  local_a = *local_12;
  local_6 = FUN_1018_045e((undefined4 *)local_12,(int)((ulong)local_12 >> 0x10));
  iVar3 = (int)(local_6 >> 0x10);
  uVar4 = iVar3 >> 1;
  if (bVar5 == 0x20) {
    FUN_1090_032e((int)(CONCAT12((uVar4 & 1) != 0,
                                 (int)(CONCAT12((local_6 & 0x10000) != 0,(int)local_6) >> 1)) >> 1),
                  iVar3 >> 2,local_a);
LAB_13a0_08cc:
    bVar2 = true;
  }
  else if (bVar5 == 0x10) {
    FUN_1090_02fa((int)(CONCAT12((local_6 & 0x10000) != 0,(int)local_6) >> 1),uVar4,local_a);
    goto LAB_13a0_08cc;
  }
  local_e = FUN_13a0_05ec(local_1c,local_6,local_a,0);
  if (DAT_1610_2d6a == 0) {
    if (local_e < (long)(local_6 - 0x20)) {
      DAT_1610_2d6a = FUN_1410_02c2(local_e,lVar6,param_1);
      if (DAT_1610_2d6a != 0) goto LAB_13a0_096f;
      FUN_13a0_05ec(local_1c,local_6,local_a,param_1);
    }
    else {
      DAT_1610_2d6a = FUN_1410_02c2(local_6,lVar6,param_1);
      if (DAT_1610_2d6a != 0) goto LAB_13a0_096f;
      DAT_1610_2d6a = FUN_1410_037c(local_6,local_a,param_1);
    }
    if (DAT_1610_2d6a == 0) {
      DAT_1610_2d6a = FUN_1410_045e(param_1);
    }
  }
LAB_13a0_096f:
  if (bVar2) {
    if (bVar5 == 0x20) {
      FUN_1090_032e((long)local_6 >> 2,local_a);
    }
    else if (bVar5 == 0x10) {
      FUN_1090_02fa((long)local_6 >> 1,local_a);
    }
  }
  if (local_12._2_2_ != 0 || (undefined4 *)local_12 != (undefined4 *)0x0) {
    FUN_1128_0050();
  }
  return;
}


