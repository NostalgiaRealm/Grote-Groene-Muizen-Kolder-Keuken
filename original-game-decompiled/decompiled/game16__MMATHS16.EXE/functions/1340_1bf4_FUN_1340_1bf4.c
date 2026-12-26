
/* ==== FUN_1340_1bf4 @ 1340:1bf4 ==== 
 * signature: undefined __cdecl16far FUN_1340_1bf4(void)
 * body: 1340:1bf4-1340:1c4a;1340:1c4c-1340:1d5e;1340:1d60-1340:1dc0
 */

void __cdecl16far FUN_1340_1bf4(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined2 unaff_SS;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  
  if (DAT_1610_26ac == 8) {
    uVar2 = 0;
    if (DAT_1610_26ae != 0) {
      do {
        *DAT_1610_26a8 =
             ((char *)s_M6105__MATH___floating_point_err_1610_23e1 + 0x1f)[*DAT_1610_26a4];
        DAT_1610_26a4 =
             (byte *)CONCAT22(DAT_1610_26a4._2_2_ +
                              (-(uint)((byte *)0xfffe < (byte *)DAT_1610_26a4) & 0xd0),
                              (byte *)DAT_1610_26a4 + 1);
        DAT_1610_26a8 =
             (char *)CONCAT22(DAT_1610_26a8._2_2_ +
                              (-(uint)((char *)0xfffe < (char *)DAT_1610_26a8) & 0xd0),
                              (char *)DAT_1610_26a8 + 1);
        uVar2 = uVar2 + 1;
      } while (uVar2 < DAT_1610_26ae);
      return;
    }
  }
  else if (DAT_1610_26ac == 0x18) {
    uVar2 = 0;
    if (DAT_1610_26ae != 0) {
      do {
        local_a = CONCAT11(((byte *)DAT_1610_26a4)[2],((byte *)DAT_1610_26a4)[2]);
        local_8 = CONCAT11(((byte *)DAT_1610_26a4)[1],((byte *)DAT_1610_26a4)[1]);
        local_6 = CONCAT11(*DAT_1610_26a4,*DAT_1610_26a4);
        cVar1 = FUN_1048_0000(&local_a,unaff_SS,DAT_1610_26a0);
        *DAT_1610_26a8 = cVar1;
        DAT_1610_26a8 =
             (char *)CONCAT22(DAT_1610_26a8._2_2_ +
                              (-(uint)((char *)0xfffe < (char *)DAT_1610_26a8) & 0xd0),
                              (char *)DAT_1610_26a8 + 1);
        DAT_1610_26a4 =
             (byte *)CONCAT22(DAT_1610_26a4._2_2_ +
                              (-(uint)((byte *)0xfffc < (byte *)DAT_1610_26a4) & 0xd0),
                              (byte *)DAT_1610_26a4 + 3);
        uVar2 = uVar2 + 1;
      } while (uVar2 < DAT_1610_26ae);
      return;
    }
  }
  else if (DAT_1610_26ac == 1) {
    uVar2 = 0;
    if (DAT_1610_26ae != 0) {
      do {
        iVar3 = 7;
        do {
          *DAT_1610_26a8 =
               ((char *)s_M6105__MATH___floating_point_err_1610_23e1 + 0x1f)
               [*DAT_1610_26a4 >> ((byte)iVar3 & 0x1f) & 1];
          DAT_1610_26a8 =
               (char *)CONCAT22(DAT_1610_26a8._2_2_ +
                                (-(uint)((char *)0xfffe < (char *)DAT_1610_26a8) & 0xd0),
                                (char *)DAT_1610_26a8 + 1);
          iVar3 = iVar3 + -1;
        } while (-1 < iVar3);
        DAT_1610_26a4 =
             (byte *)CONCAT22(DAT_1610_26a4._2_2_ +
                              (-(uint)((byte *)0xfffe < (byte *)DAT_1610_26a4) & 0xd0),
                              (byte *)DAT_1610_26a4 + 1);
        uVar2 = uVar2 + 8;
      } while (uVar2 < DAT_1610_26ae);
      return;
    }
  }
  else if ((DAT_1610_26ac == 4) && (uVar2 = 0, DAT_1610_26ae != 0)) {
    do {
      iVar3 = 4;
      do {
        *DAT_1610_26a8 =
             ((char *)s_M6105__MATH___floating_point_err_1610_23e1 + 0x1f)
             [*DAT_1610_26a4 >> ((byte)iVar3 & 0x1f) & 0xf];
        DAT_1610_26a8 =
             (char *)CONCAT22(DAT_1610_26a8._2_2_ +
                              (-(uint)((char *)0xfffe < (char *)DAT_1610_26a8) & 0xd0),
                              (char *)DAT_1610_26a8 + 1);
        iVar3 = iVar3 + -4;
      } while (-1 < iVar3);
      DAT_1610_26a4 =
           (byte *)CONCAT22(DAT_1610_26a4._2_2_ +
                            (-(uint)((byte *)0xfffe < (byte *)DAT_1610_26a4) & 0xd0),
                            (byte *)DAT_1610_26a4 + 1);
      uVar2 = uVar2 + 2;
    } while (uVar2 < DAT_1610_26ae);
  }
  return;
}


