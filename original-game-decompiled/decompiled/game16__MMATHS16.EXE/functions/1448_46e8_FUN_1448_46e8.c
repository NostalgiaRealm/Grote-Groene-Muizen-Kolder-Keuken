
/* ==== FUN_1448_46e8 @ 1448:46e8 ==== 
 * signature: undefined __stdcall16far FUN_1448_46e8(void)
 * body: 1448:46e8-1448:471e
 */

void __stdcall16far FUN_1448_46e8(undefined4 param_1)

{
  undefined2 unaff_SS;
  undefined4 uVar1;
  undefined1 local_12 [14];
  undefined2 local_4;
  
  uVar1 = FUN_1010_0122(param_1);
  local_4 = (undefined2)((ulong)uVar1 >> 0x10);
  FUN_1448_46b4(local_12,unaff_SS,param_1);
  FUN_1450_29b6((int)uVar1 + 0x1c,local_4,local_12,unaff_SS);
  return;
}


