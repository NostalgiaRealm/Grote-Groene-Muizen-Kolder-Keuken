
/* ==== FUN_1110_0a40 @ 1110:0a40 ==== 
 * signature: undefined __cdecl16far FUN_1110_0a40(void)
 * body: 1110:0a40-1110:0a7a
 */

void __cdecl16far FUN_1110_0a40(void)

{
  undefined1 uVar1;
  undefined2 uVar2;
  
  if (*(char *)((int)DAT_1610_29f0 + 0x3bd) == '\0') {
    uVar1 = FUN_1110_039c(DAT_1610_0d56);
    *(undefined1 *)((int)DAT_1610_29f0 + 0x3bd) = uVar1;
  }
  uVar2 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
  if ((*(char *)((int)DAT_1610_29f0 + 0x3bd) == '\0') &&
     (*(char *)((int)DAT_1610_29f0 + 0x47) == '\0')) {
    FUN_1038_008c(DAT_1610_0d56);
  }
  return;
}


