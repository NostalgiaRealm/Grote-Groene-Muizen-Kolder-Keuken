
/* ==== FUN_11b0_04ea @ 11b0:04ea ==== 
 * signature: undefined __stdcall16far FUN_11b0_04ea(void)
 * body: 11b0:04ea-11b0:0536;11b0:0538-11b0:0552
 */

void __stdcall16far FUN_11b0_04ea(void)

{
  long lVar1;
  
  DAT_1610_2d6a = 0;
  lVar1 = FUN_1178_1242(1,*(undefined4 *)((int)DAT_1610_29f0 + 8),0x56577463,DAT_1610_2ad0);
  DAT_1610_2d6a = FUN_1080_0dec(DAT_1610_2ad0);
  if (lVar1 != 0) {
    FUN_1430_0fd8(lVar1);
    return;
  }
  DAT_1610_2d6a = 0;
  FUN_11a8_1168();
  *(undefined2 *)((int)DAT_1610_29f0 + 0x3a2) = 0;
  return;
}


