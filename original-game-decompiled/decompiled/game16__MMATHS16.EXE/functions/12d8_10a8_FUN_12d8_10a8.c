
/* ==== FUN_12d8_10a8 @ 12d8:10a8 ==== 
 * signature: undefined __cdecl16far FUN_12d8_10a8(void)
 * body: 12d8:10a8-12d8:10e8;12d8:10ea-12d8:111e;12d8:1120-12d8:113a;12d8:113c-12d8:1195
 */

void __cdecl16far FUN_12d8_10a8(void)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  if (DAT_1608_9152 == 0) {
    DAT_1608_9148 = 1;
    if (DAT_1608_9147 == '\0') {
      if (DAT_1608_913c == '\0') {
        uVar2 = FUN_1380_008a(0xffff,0xffff,0x8870,0x1608,1000);
      }
      else {
        uVar2 = FUN_1298_1fec(0xffff,0xffff,0x8870,0x1608,1000);
      }
      uVar1 = DAT_1610_20b2;
      *(undefined2 *)0x9152 = (int)uVar2;
      *(undefined2 *)0x9154 = (int)((ulong)uVar2 >> 0x10);
    }
    else {
      DAT_1608_9152 = 0x16088870;
      if (DAT_1608_913c == '\0') {
        FUN_1368_035a(0x8870,0x1608);
      }
      else {
        FUN_10f0_15ec(0x8870,0x1608);
      }
      FUN_10f0_19a8(0x2000156);
      FUN_1288_0b00(*(int *)0x9152 + 0x10,*(undefined2 *)0x9154,*(int *)0x9152,*(undefined2 *)0x9154
                   );
    }
  }
  if ((*(char *)0x9148 != '\0') && (*(char *)0x9147 == '\0')) {
    FUN_1278_1638(1,0,0,*(undefined4 *)0x9152);
    FUN_1278_16cc(1,0x10,0x10,*(undefined4 *)0x9152);
  }
  return;
}


