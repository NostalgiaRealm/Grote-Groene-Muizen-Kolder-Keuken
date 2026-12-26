
/* ==== FUN_1428_09e2 @ 1428:09e2 ==== 
 * signature: undefined __cdecl16far FUN_1428_09e2(void)
 * body: 1428:09e2-1428:0a78
 */

void __cdecl16far FUN_1428_09e2(void)

{
  char cVar1;
  undefined4 *puVar2;
  undefined1 local_a [8];
  
  FUN_1010_0446(0,DAT_1610_2c18);
  FUN_1428_0162(*DAT_1610_2c18);
  cVar1 = FUN_1428_063a();
  *(bool *)((int)*DAT_1610_2c18 + 0x46) = cVar1 == '\0';
  FUN_1010_0474(0,DAT_1610_2c18);
  DAT_1610_0a52 = (undefined1)DAT_1610_2d96;
  if (DAT_1610_2d96 != 0) {
    DAT_1610_2d96 = 0;
    puVar2 = (undefined4 *)FUN_11b8_12d6(local_a,0x9202,DAT_1610_208a,*(undefined4 *)0x9152);
    DAT_1610_281c = *puVar2;
    DAT_1610_2820 = puVar2[1];
    FUN_11b8_2198(7,(undefined4 *)&DAT_1610_281c,0x1610,0x913c,0x1608);
  }
  return;
}


