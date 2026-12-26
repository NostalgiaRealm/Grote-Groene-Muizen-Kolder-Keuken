
/* ==== FUN_1450_1616 @ 1450:1616 ==== 
 * signature: undefined __stdcall16far FUN_1450_1616(void)
 * body: 1450:1616-1450:1640;1450:1642-1450:1654
 */

undefined4 __stdcall16far FUN_1450_1616(undefined4 param_1,undefined4 param_2)

{
  undefined2 unaff_SS;
  long lVar1;
  undefined4 local_a;
  undefined2 local_4;
  
  lVar1 = FUN_1450_1306(&local_a,unaff_SS,param_2);
  local_4 = (undefined2)((ulong)lVar1 >> 0x10);
  if (lVar1 == 0) {
    FUN_14f0_03c4(param_1,local_a);
  }
  else {
    FUN_14f0_0084(param_1);
  }
  return CONCAT22(local_4,(int)lVar1);
}


