
/* ==== FUN_1600_5358 @ 1600:5358 ==== 
 * signature: undefined __cdecl16far FUN_1600_5358(void)
 * body: 1600:5358-1600:53d2;1600:53d4-1600:53f2;1600:53f4-1600:5431
 */

void __cdecl16far FUN_1600_5358(void)

{
  if (DAT_1608_70d8._1_1_ == '\x01') {
    if ((DAT_1608_70d6 & 1) == 0) {
      if (DAT_1610_2e38 == '\0') {
        FUN_1030_02f6();
        FUN_1108_00c4();
        DAT_1610_2e2e = 1;
        if (DAT_1610_2da2 != 0) {
          FUN_1108_022e();
        }
        FUN_1108_0218(0);
      }
      else {
        DAT_1610_2e3d = *(undefined1 *)0x9146;
        FUN_1368_080e(0x9410,0x1608);
      }
      DAT_1610_2e03 = 1;
    }
    else {
      if (DAT_1610_2e38 == '\0') {
        DAT_1610_2e2e = 0;
        FUN_12d8_1768(*(undefined4 *)0x74b0);
        FUN_1010_0592(*(undefined4 *)0x9152);
        FUN_1258_02c4(0x913e,0x1608);
        FUN_1278_16fc(0x913e,0x1608);
        FUN_12c8_0d7c();
        FUN_1108_0218(1);
        FUN_1108_00c4();
      }
      else {
        FUN_1420_0366();
      }
      DAT_1610_2e03 = 0;
    }
    if (DAT_1610_2e14 == '\0') {
      FUN_1278_002e();
      DAT_1610_2e14 = '\x01';
    }
  }
  return;
}


