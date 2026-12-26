
/* ==== FUN_1458_1a40 @ 1458:1a40 ==== 
 * signature: undefined __stdcall16far FUN_1458_1a40(void)
 * body: 1458:1a40-1458:1a70
 */

void __stdcall16far FUN_1458_1a40(undefined4 param_1,undefined4 param_2)

{
  undefined2 unaff_SS;
  long lVar1;
  undefined1 local_26 [34];
  undefined2 local_4;
  
  lVar1 = FUN_1450_1d98(local_26,unaff_SS,param_2);
  local_4 = (undefined2)((ulong)lVar1 >> 0x10);
  if (lVar1 == 0) {
    FUN_1458_1a72(param_1,local_26,unaff_SS);
  }
  return;
}


