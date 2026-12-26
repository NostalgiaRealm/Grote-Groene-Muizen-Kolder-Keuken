
/* ==== FUN_1340_26fe @ 1340:26fe ==== 
 * signature: undefined __cdecl16far FUN_1340_26fe(void)
 * body: 1340:26fe-1340:2966;1340:2968-1340:2a59
 */

void __cdecl16far FUN_1340_26fe(void)

{
  byte *pbVar1;
  byte *pbVar2;
  ulong uVar3;
  ulong uVar4;
  undefined2 uVar5;
  byte *pbVar6;
  uint uVar7;
  byte *pbVar8;
  int local_a;
  uint local_8;
  
  if (DAT_1610_26ac == 8) {
    for (local_8 = 0; uVar5 = DAT_1610_269e, local_8 < DAT_1610_26ae; local_8 = local_8 + 1) {
      pbVar6 = (byte *)((uint)*DAT_1610_26a4 * 4 + DAT_1610_269c);
      *DAT_1610_26a8 = *pbVar6;
      ((byte *)DAT_1610_26a8)[1] = pbVar6[1];
      ((byte *)DAT_1610_26a8)[2] = pbVar6[2];
      ((byte *)DAT_1610_26a8)[3] = 0;
      DAT_1610_26a8 =
           (byte *)CONCAT22(DAT_1610_26a8._2_2_ +
                            (-(uint)((byte *)0xfffb < (byte *)DAT_1610_26a8) & 0xd0),
                            (byte *)DAT_1610_26a8 + 4);
      DAT_1610_26a4 =
           (byte *)CONCAT22(DAT_1610_26a4._2_2_ +
                            (-(uint)((byte *)0xfffe < (byte *)DAT_1610_26a4) & 0xd0),
                            (byte *)DAT_1610_26a4 + 1);
    }
  }
  else if (DAT_1610_26ac == 0x18) {
    for (local_8 = 0; local_8 < DAT_1610_26ae; local_8 = local_8 + 1) {
      *DAT_1610_26a8 = *DAT_1610_26a4;
      ((byte *)DAT_1610_26a8)[1] = ((byte *)DAT_1610_26a4)[1];
      ((byte *)DAT_1610_26a8)[2] = ((byte *)DAT_1610_26a4)[2];
      ((byte *)DAT_1610_26a8)[3] = 0;
      DAT_1610_26a8 =
           (byte *)CONCAT22(DAT_1610_26a8._2_2_ +
                            (-(uint)((byte *)0xfffb < (byte *)DAT_1610_26a8) & 0xd0),
                            (byte *)DAT_1610_26a8 + 4);
      DAT_1610_26a4 =
           (byte *)CONCAT22(DAT_1610_26a4._2_2_ +
                            (-(uint)((byte *)0xfffc < (byte *)DAT_1610_26a4) & 0xd0),
                            (byte *)DAT_1610_26a4 + 3);
    }
  }
  else if (DAT_1610_26ac == 1) {
    for (local_8 = 0; local_8 < DAT_1610_26ae; local_8 = local_8 + 8) {
      local_a = 7;
      do {
        uVar5 = DAT_1610_269e;
        pbVar6 = (byte *)((*DAT_1610_26a4 >> ((byte)local_a & 0x1f) & 1) * 4 + DAT_1610_269c);
        *DAT_1610_26a8 = *pbVar6;
        ((byte *)DAT_1610_26a8)[1] = pbVar6[1];
        ((byte *)DAT_1610_26a8)[2] = pbVar6[2];
        ((byte *)DAT_1610_26a8)[3] = 0;
        DAT_1610_26a8 =
             (byte *)CONCAT22(DAT_1610_26a8._2_2_ +
                              (-(uint)((byte *)0xfffb < (byte *)DAT_1610_26a8) & 0xd0),
                              (byte *)DAT_1610_26a8 + 4);
        local_a = local_a + -1;
      } while (-1 < local_a);
      DAT_1610_26a4 =
           (byte *)CONCAT22(DAT_1610_26a4._2_2_ +
                            (-(uint)((byte *)0xfffe < (byte *)DAT_1610_26a4) & 0xd0),
                            (byte *)DAT_1610_26a4 + 1);
    }
  }
  else if (DAT_1610_26ac == 4) {
    for (local_8 = 0; local_8 < DAT_1610_26ae; local_8 = local_8 + 2) {
      local_a = 4;
      do {
        uVar5 = DAT_1610_269e;
        pbVar6 = (byte *)((*DAT_1610_26a4 >> ((byte)local_a & 0x1f) & 0xf) * 4 + DAT_1610_269c);
        *DAT_1610_26a8 = *pbVar6;
        ((byte *)DAT_1610_26a8)[1] = pbVar6[1];
        ((byte *)DAT_1610_26a8)[2] = pbVar6[2];
        ((byte *)DAT_1610_26a8)[3] = 0;
        DAT_1610_26a8 =
             (byte *)CONCAT22(DAT_1610_26a8._2_2_ +
                              (-(uint)((byte *)0xfffb < (byte *)DAT_1610_26a8) & 0xd0),
                              (byte *)DAT_1610_26a8 + 4);
        local_a = local_a + -4;
      } while (-1 < local_a);
      DAT_1610_26a4 =
           (byte *)CONCAT22(DAT_1610_26a4._2_2_ +
                            (-(uint)((byte *)0xfffe < (byte *)DAT_1610_26a4) & 0xd0),
                            (byte *)DAT_1610_26a4 + 1);
    }
  }
  else if ((DAT_1610_26ac == 0x20) && (DAT_1610_26ae != 0)) {
    uVar3 = (ulong)DAT_1610_26a8 >> 0x10;
    pbVar8 = (byte *)DAT_1610_26a8;
    uVar4 = (ulong)DAT_1610_26a4 >> 0x10;
    pbVar6 = (byte *)DAT_1610_26a4;
    for (uVar7 = DAT_1610_26ae; uVar7 != 0; uVar7 = uVar7 - 1) {
      pbVar2 = pbVar8;
      pbVar8 = pbVar8 + 4;
      pbVar1 = pbVar6;
      pbVar6 = pbVar6 + 4;
      *(undefined4 *)pbVar2 = *(undefined4 *)pbVar1;
    }
  }
  return;
}


