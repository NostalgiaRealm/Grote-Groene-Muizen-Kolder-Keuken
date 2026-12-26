
/* ==== FUN_1340_241a @ 1340:241a ==== 
 * signature: undefined __cdecl16far FUN_1340_241a(void)
 * body: 1340:241a-1340:26fd
 */

void __cdecl16far FUN_1340_241a(void)

{
  undefined2 uVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  uint local_8;
  
  if (DAT_1610_26ac == 8) {
    uVar4 = 0;
    if (DAT_1610_26ae != 0) {
      do {
        uVar1 = DAT_1610_269e;
        pbVar2 = (byte *)((uint)*DAT_1610_26a4 * 4 + DAT_1610_269c);
        *DAT_1610_26a8 = *pbVar2;
        ((byte *)DAT_1610_26a8)[1] = pbVar2[1];
        ((byte *)DAT_1610_26a8)[2] = pbVar2[2];
        DAT_1610_26a8 =
             (byte *)CONCAT22(DAT_1610_26a8._2_2_ +
                              (-(uint)((byte *)0xfffc < (byte *)DAT_1610_26a8) & 0xd0),
                              (byte *)DAT_1610_26a8 + 3);
        DAT_1610_26a4 =
             (byte *)CONCAT22(DAT_1610_26a4._2_2_ +
                              (-(uint)((byte *)0xfffe < (byte *)DAT_1610_26a4) & 0xd0),
                              (byte *)DAT_1610_26a4 + 1);
        uVar4 = uVar4 + 1;
      } while (uVar4 < DAT_1610_26ae);
      return;
    }
  }
  else if (DAT_1610_26ac == 0x18) {
    uVar4 = 0;
    if (DAT_1610_26ae != 0) {
      do {
        *DAT_1610_26a8 = *DAT_1610_26a4;
        ((byte *)DAT_1610_26a8)[1] = ((byte *)DAT_1610_26a4)[1];
        ((byte *)DAT_1610_26a8)[2] = ((byte *)DAT_1610_26a4)[2];
        DAT_1610_26a8 =
             (byte *)CONCAT22(DAT_1610_26a8._2_2_ +
                              (-(uint)((byte *)0xfffc < (byte *)DAT_1610_26a8) & 0xd0),
                              (byte *)DAT_1610_26a8 + 3);
        DAT_1610_26a4 =
             (byte *)CONCAT22(DAT_1610_26a4._2_2_ +
                              (-(uint)((byte *)0xfffc < (byte *)DAT_1610_26a4) & 0xd0),
                              (byte *)DAT_1610_26a4 + 3);
        uVar4 = uVar4 + 1;
      } while (uVar4 < DAT_1610_26ae);
      return;
    }
  }
  else if (DAT_1610_26ac == 1) {
    local_8 = 0;
    if (DAT_1610_26ae != 0) {
      do {
        iVar3 = 7;
        do {
          uVar1 = DAT_1610_269e;
          pbVar2 = (byte *)((*DAT_1610_26a4 >> ((byte)iVar3 & 0x1f) & 1) * 4 + DAT_1610_269c);
          *DAT_1610_26a8 = *pbVar2;
          ((byte *)DAT_1610_26a8)[1] = pbVar2[1];
          ((byte *)DAT_1610_26a8)[2] = pbVar2[2];
          DAT_1610_26a8 =
               (byte *)CONCAT22(DAT_1610_26a8._2_2_ +
                                (-(uint)((byte *)0xfffc < (byte *)DAT_1610_26a8) & 0xd0),
                                (byte *)DAT_1610_26a8 + 3);
          iVar3 = iVar3 + -1;
        } while (-1 < iVar3);
        DAT_1610_26a4 =
             (byte *)CONCAT22(DAT_1610_26a4._2_2_ +
                              (-(uint)((byte *)0xfffe < (byte *)DAT_1610_26a4) & 0xd0),
                              (byte *)DAT_1610_26a4 + 1);
        local_8 = local_8 + 8;
      } while (local_8 < DAT_1610_26ae);
      return;
    }
  }
  else if ((DAT_1610_26ac == 4) && (local_8 = 0, DAT_1610_26ae != 0)) {
    do {
      iVar3 = 4;
      do {
        uVar1 = DAT_1610_269e;
        pbVar2 = (byte *)((*DAT_1610_26a4 >> ((byte)iVar3 & 0x1f) & 0xf) * 4 + DAT_1610_269c);
        *DAT_1610_26a8 = *pbVar2;
        ((byte *)DAT_1610_26a8)[1] = pbVar2[1];
        ((byte *)DAT_1610_26a8)[2] = pbVar2[2];
        DAT_1610_26a8 =
             (byte *)CONCAT22(DAT_1610_26a8._2_2_ +
                              (-(uint)((byte *)0xfffc < (byte *)DAT_1610_26a8) & 0xd0),
                              (byte *)DAT_1610_26a8 + 3);
        iVar3 = iVar3 + -4;
      } while (-1 < iVar3);
      DAT_1610_26a4 =
           (byte *)CONCAT22(DAT_1610_26a4._2_2_ +
                            (-(uint)((byte *)0xfffe < (byte *)DAT_1610_26a4) & 0xd0),
                            (byte *)DAT_1610_26a4 + 1);
      local_8 = local_8 + 2;
    } while (local_8 < DAT_1610_26ae);
  }
  return;
}


