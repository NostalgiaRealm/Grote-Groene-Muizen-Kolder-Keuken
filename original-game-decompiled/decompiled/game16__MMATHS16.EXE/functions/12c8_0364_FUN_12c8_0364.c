
/* ==== FUN_12c8_0364 @ 12c8:0364 ==== 
 * signature: undefined __cdecl16far FUN_12c8_0364(void)
 * body: 12c8:0364-12c8:03bb
 */

void __cdecl16far FUN_12c8_0364(void)

{
  undefined2 uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int local_6;
  uint local_4;
  
  uVar4 = FUN_1178_1546(4,0x1000);
  local_6 = 0;
  local_4 = 0;
  do {
    DAT_1610_27aa = (undefined2)((ulong)uVar4 >> 0x10);
    uVar1 = DAT_1610_27aa;
    uVar3 = 0;
    uVar2 = 0;
    do {
      DAT_1610_27aa = (undefined2)((ulong)uVar4 >> 0x10);
      DAT_1610_27a8 = (int)uVar4;
      *(undefined1 *)(uVar2 + DAT_1610_27a8 + local_4) = (char)((ulong)uVar3 / 0xf);
      uVar4 = CONCAT22(DAT_1610_27aa,DAT_1610_27a8);
      uVar3 = uVar3 + local_6;
      uVar2 = uVar2 + 1;
    } while (uVar2 < 0x10);
    local_6 = local_6 + 1;
    local_4 = local_4 + 0x10;
  } while (local_4 < 0x1000);
  return;
}


