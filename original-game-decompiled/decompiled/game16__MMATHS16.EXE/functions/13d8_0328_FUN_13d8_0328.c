
/* ==== FUN_13d8_0328 @ 13d8:0328 ==== 
 * signature: undefined __stdcall16far FUN_13d8_0328(void)
 * body: 13d8:0328-13d8:037a;13d8:037c-13d8:0389
 */

/* WARNING: Removing unreachable block (ram,0x13d80363) */

void __stdcall16far FUN_13d8_0328(void)

{
  undefined2 unaff_SS;
  long lVar1;
  undefined4 local_8;
  undefined1 local_3;
  
  local_3 = FUN_1070_0370();
  local_8 = FUN_1078_14be(0);
  FUN_1070_0370();
  lVar1 = FUN_1420_1200(0x42495444,&local_8,unaff_SS);
  if (lVar1 < 1) {
    FUN_10c0_10be(&local_8,unaff_SS);
    return;
  }
  FUN_13d8_0272(1,local_8,&stack0x0004,unaff_SS);
  return;
}


