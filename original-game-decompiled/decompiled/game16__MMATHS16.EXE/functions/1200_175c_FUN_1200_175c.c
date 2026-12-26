
/* ==== FUN_1200_175c @ 1200:175c ==== 
 * signature: undefined __stdcall16far FUN_1200_175c(void)
 * body: 1200:175c-1200:17c6
 */

void __stdcall16far FUN_1200_175c(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  
  uVar2 = 0x1070;
  FUN_1070_03f2(1,0);
  if ((*(uint *)((int)DAT_1610_07f2 + 0x40) & 0x8000) == 0) {
    uVar2 = 0x1060;
    FUN_1060_0ee8();
  }
  uVar1 = SETPOLYFILLMODE(uVar2,2);
  uVar2 = DAT_1610_076c;
  DAT_1610_076c = 0;
  FUN_11c8_0000(param_3,param_1,param_2,DAT_1610_07f6);
  DAT_1610_076c = uVar2;
  SETPOLYFILLMODE(0x11c8,uVar1);
  return;
}


