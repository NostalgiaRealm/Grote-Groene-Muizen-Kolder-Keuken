
/* ==== FUN_11b0_03e0 @ 11b0:03e0 ==== 
 * signature: undefined __cdecl16far FUN_11b0_03e0(void)
 * body: 11b0:03e0-11b0:044f
 */

void __cdecl16far FUN_11b0_03e0(void)

{
  long lVar1;
  
  lVar1 = FUN_1178_1242(1,*(undefined4 *)((int)DAT_1610_29f0 + 8),0x56574c42,DAT_1610_2ad0);
  DAT_1610_2d6a = FUN_1080_0dec(DAT_1610_2ad0);
  if (lVar1 != 0) {
    FUN_11d8_0344((int)DAT_1610_29f0 + 0x26,DAT_1610_29f0._2_2_,(int)DAT_1610_29f0 + 0x2c,
                  DAT_1610_29f0._2_2_,(int)DAT_1610_29f0 + 0x28,DAT_1610_29f0._2_2_,lVar1);
    FUN_1058_0a5e(lVar1);
  }
  DAT_1610_2d6a = 0;
  return;
}


