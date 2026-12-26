
/* ==== FUN_12a8_0dc8 @ 12a8:0dc8 ==== 
 * signature: undefined __cdecl16far FUN_12a8_0dc8(void)
 * body: 12a8:0dc8-12a8:0e68
 */

void __cdecl16far FUN_12a8_0dc8(void)

{
  undefined4 *puVar1;
  
  FUN_12a8_0ecc();
  puVar1 = (undefined4 *)FUN_10b0_082a(0,0x494e544c);
  if (puVar1 != (undefined4 *)0x0) {
    DAT_1610_021c = FUN_1138_03fa(0x20);
    FUN_1088_057a(0x20,DAT_1610_021c,*puVar1);
    FUN_10f8_02de(puVar1);
  }
  FUN_12a8_11b2();
  puVar1 = (undefined4 *)FUN_10b0_082a(1,0x494e544c);
  if (puVar1 != (undefined4 *)0x0) {
    DAT_1610_0220 = FUN_1138_03fa(0x14c);
    FUN_1088_057a(0x14c,DAT_1610_0220,*puVar1);
    FUN_10f8_02de(puVar1);
  }
  FUN_12a8_16ea();
  return;
}


