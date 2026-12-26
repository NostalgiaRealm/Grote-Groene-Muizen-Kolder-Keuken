
/* ==== FUN_13e8_1600 @ 13e8:1600 ==== 
 * signature: undefined __stdcall16far FUN_13e8_1600(void)
 * body: 13e8:1600-13e8:16b0
 */

void __stdcall16far FUN_13e8_1600(undefined4 *param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  uVar2 = *param_1;
  *(undefined4 *)((int)param_1 + 0x1a) = 0;
  FUN_13e0_0a62(uVar2);
  DAT_1610_2d6a =
       FUN_1370_1ee4(CONCAT22((int)((ulong)uVar2 >> 0x10),(int)uVar2 + 0x18),0x53435249,2);
  if (DAT_1610_2d6a == 0) {
    puVar1 = (undefined4 *)FUN_13d8_0848();
    if (puVar1 != (undefined4 *)0x0) {
      FUN_1010_0446(0,puVar1);
      uVar2 = FUN_1068_0574(puVar1);
      DAT_1610_2d6a = FUN_1370_1ee4(*puVar1,0x54455854,uVar2);
      FUN_1010_0474(0,puVar1);
      FUN_1058_0a5e(puVar1);
    }
  }
  if (DAT_1610_2d6a != 0) {
    *(undefined4 *)((int)param_1 + 0x1a) = 1;
  }
  return;
}


