
/* ==== FUN_1448_01cc @ 1448:01cc ==== 
 * signature: undefined __stdcall16far FUN_1448_01cc(void)
 * body: 1448:01cc-1448:021d
 */

undefined4 __stdcall16far FUN_1448_01cc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined2 unaff_SS;
  long lVar1;
  undefined1 local_110 [262];
  undefined4 local_a;
  undefined2 local_4;
  
  local_a = 0;
  lVar1 = FUN_1448_016e(&local_a,unaff_SS,param_3);
  local_4 = (undefined2)((ulong)lVar1 >> 0x10);
  if (lVar1 == 0) {
    FUN_1260_036c((undefined2)local_a,0x3aa2,local_110,unaff_SS);
    FUN_1450_1256(param_1,param_2,local_110,unaff_SS);
  }
  return CONCAT22(local_4,(int)lVar1);
}


