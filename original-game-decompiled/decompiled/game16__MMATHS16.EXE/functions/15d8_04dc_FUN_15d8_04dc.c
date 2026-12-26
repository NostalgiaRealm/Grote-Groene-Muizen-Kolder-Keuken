
/* ==== FUN_15d8_04dc @ 15d8:04dc ==== 
 * signature: undefined __stdcall16near FUN_15d8_04dc(void)
 * body: 15d8:04dc-15d8:070d
 */

void FUN_15d8_04dc(int param_1,int param_2,undefined2 param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  uint uVar7;
  char *pcVar8;
  undefined1 extraout_AH;
  ulong uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint local_4;
  
  uVar5 = param_4;
  cVar1 = *(char *)((int)*(undefined4 *)*DAT_1610_295c + 2);
  uVar11 = param_1 - 1;
  iVar12 = (int)param_4;
  param_4._0_2_ = (int)param_4 + uVar11 * 0x1c;
  FUN_15d8_0412(0x1c,(int)param_4,param_4._2_2_);
  iVar10 = uVar11 * 8 + param_2;
  uVar4 = (undefined1)
          ((*(byte *)(iVar10 + 0xb) - 0xfb & -(uint)(*(byte *)(iVar10 + 0xb) + 4 < 0xff)) + 0xff >>
          3);
  uVar9 = (ulong)((*(byte *)(iVar10 + 0xd) - 0xfb & -(uint)(*(byte *)(iVar10 + 0xd) + 4 < 0xff)) +
                  0xff >> 3) & 0xffffff1f;
  uVar7 = (*(byte *)(iVar10 + 0xf) - 0xfb & -(uint)(*(byte *)(iVar10 + 0xf) + 4 < 0xff)) + 0xff >> 3
          & 0xff1f;
  iVar10 = FUN_15d8_043e(uVar11,uVar7,(int)uVar9,(uint)CONCAT31((int3)(uVar9 >> 8),uVar4) & 0xff1f,
                         param_5);
  if (iVar10 != 0) {
    uVar2 = (undefined1)((uint)iVar10 >> 8);
    FUN_15d8_0486(uVar11,CONCAT11(uVar2,(char)uVar7),CONCAT11(uVar2,(char)uVar9),
                  CONCAT11(uVar2,uVar4) & 0xff1f,param_4);
  }
  pcVar8 = (char *)(param_2 + 8);
  FUN_15d8_0412(0x1c,uVar5);
  uVar4 = (undefined1)
          ((*(byte *)(param_2 + 0xb) - 0xfb & -(uint)(*(byte *)(param_2 + 0xb) + 4 < 0xff)) + 0xff
          >> 3);
  uVar9 = (ulong)((*(byte *)(param_2 + 0xd) - 0xfb & -(uint)(*(byte *)(param_2 + 0xd) + 4 < 0xff)) +
                  0xff >> 3) & 0xffffff1f;
  uVar7 = (*(byte *)(param_2 + 0xf) - 0xfb & -(uint)(*(byte *)(param_2 + 0xf) + 4 < 0xff)) + 0xff >>
          3 & 0xff1f;
  iVar10 = FUN_15d8_043e(0,uVar7,(int)uVar9,(uint)CONCAT31((int3)(uVar9 >> 8),uVar4) & 0xff1f,
                         param_5);
  if (iVar10 != 0) {
    uVar2 = (undefined1)((uint)iVar10 >> 8);
    FUN_15d8_0486(0,CONCAT11(uVar2,(char)uVar7),CONCAT11(uVar2,(char)uVar9),
                  CONCAT11(uVar2,uVar4) & 0xff1f,uVar5);
  }
  iVar12 = iVar12 + 0x1c;
  local_4 = 1;
  if (1 < uVar11) {
    do {
      if (((pcVar8[9] & 0x40U) == 0) || (pcVar8[8] != cVar1)) {
        uVar4 = (undefined1)
                (((byte)pcVar8[0xb] - 0xfb & -(uint)((byte)pcVar8[0xb] + 4 < 0xff)) + 0xff >> 3);
        uVar2 = (undefined1)
                (((byte)pcVar8[0xd] - 0xfb & -(uint)((byte)pcVar8[0xd] + 4 < 0xff)) + 0xff >> 3);
        uVar6 = (undefined1)
                (((byte)pcVar8[0xf] - 0xfb & -(uint)((byte)pcVar8[0xf] + 4 < 0xff)) + 0xff >> 3);
        FUN_15d8_0412(0x1c,iVar12,param_4._2_2_);
        iVar10 = FUN_15d8_043e(CONCAT11(extraout_AH,(undefined1)local_4),
                               CONCAT11(extraout_AH,uVar6) & 0xff1f,
                               CONCAT11(extraout_AH,uVar2) & 0xff1f,
                               CONCAT11(extraout_AH,uVar4) & 0xff1f,param_5);
        if (iVar10 != 0) {
          uVar3 = (undefined1)((uint)iVar10 >> 8);
          FUN_15d8_0486(CONCAT11(uVar3,(undefined1)local_4),CONCAT11(uVar3,uVar6) & 0xff1f,
                        CONCAT11(uVar3,uVar2) & 0xff1f,CONCAT11(uVar3,uVar4) & 0xff1f,iVar12,
                        param_4._2_2_);
          iVar12 = iVar12 + 0x1c;
        }
      }
      local_4 = local_4 + 1;
      pcVar8 = pcVar8 + 8;
    } while (local_4 < uVar11);
  }
  return;
}


