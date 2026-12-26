
/* ==== FUN_1100_0d44 @ 1100:0d44 ==== 
 * signature: undefined __stdcall16far FUN_1100_0d44(void)
 * body: 1100:0d44-1100:0d64;1100:0d66-1100:0d85
 */

/* WARNING: Removing unreachable block (ram,0x11000d6e) */

undefined2 __stdcall16far FUN_1100_0d44(undefined2 param_1,undefined4 param_2,undefined4 param_3)

{
  long lVar1;
  
  lVar1 = FUN_1100_04cc(param_1,param_2,param_3);
  if (lVar1 != 0) {
    if (lVar1 < 1) {
      return 1;
    }
    FUN_1100_0746(0,lVar1);
  }
  return 0;
}


