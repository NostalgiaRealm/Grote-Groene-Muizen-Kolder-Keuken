
/* ==== FUN_1428_0550 @ 1428:0550 ==== 
 * signature: undefined __cdecl16far FUN_1428_0550(void)
 * body: 1428:0550-1428:05c0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_1428_0550(void)

{
  if ((DAT_1610_2c18 == 0) || (_DAT_1610_2c14 == 0)) {
    FUN_10c0_10be((undefined2 *)&DAT_1610_2c14,0x1610);
    FUN_1068_0546(0,(undefined4 *)&DAT_1610_2c18,0x1610);
    if ((_DAT_1610_2c14 == 0) && (_DAT_1610_2c14 = FUN_1120_0c62(0x78), _DAT_1610_2c14 == 0)) {
      return;
    }
    if ((DAT_1610_2c18 == 0) && (DAT_1610_2c18 = FUN_1068_082c(3,0x326), DAT_1610_2c18 == 0)) {
      FUN_10c0_10be((undefined2 *)&DAT_1610_2c14,0x1610);
    }
  }
  return;
}


