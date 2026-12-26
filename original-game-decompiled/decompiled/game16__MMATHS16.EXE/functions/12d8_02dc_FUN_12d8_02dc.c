
/* ==== FUN_12d8_02dc @ 12d8:02dc ==== 
 * signature: undefined __stdcall16far FUN_12d8_02dc(void)
 * body: 12d8:02dc-12d8:0328;12d8:032a-12d8:03ac
 */

undefined2 __stdcall16far FUN_12d8_02dc(undefined2 param_1)

{
  undefined4 uVar1;
  long lVar2;
  long lVar3;
  
  uVar1 = FUN_10b0_082a(param_1,0x50494354);
  lVar2 = FUN_12e8_0058(uVar1);
  FUN_10f8_02de(uVar1);
  lVar3 = FUN_12e8_0320(0x50494354);
  if (lVar2 == lVar3) {
    uVar1 = FUN_10b0_082a(param_1,0x444c4f47);
    lVar2 = FUN_12e8_0058(uVar1);
    FUN_10f8_02de(uVar1);
    lVar3 = FUN_12e8_0320(0x444c4f47);
    if (lVar2 == lVar3) {
      uVar1 = FUN_10b0_082a(param_1,0x4449544c);
      lVar2 = FUN_12e8_0058(uVar1);
      FUN_10f8_02de(uVar1);
      lVar3 = FUN_12e8_0320(0x4449544c);
      if (lVar2 == lVar3) {
        return 0;
      }
    }
  }
  return 0xffff;
}


