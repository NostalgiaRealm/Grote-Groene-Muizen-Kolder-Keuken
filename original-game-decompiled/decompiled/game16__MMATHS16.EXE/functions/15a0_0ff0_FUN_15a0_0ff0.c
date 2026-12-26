
/* ==== FUN_15a0_0ff0 @ 15a0:0ff0 ==== 
 * signature: undefined __stdcall16far FUN_15a0_0ff0(void)
 * body: 15a0:0ff0-15a0:1000;15a0:1002-15a0:1020
 */

/* WARNING: Removing unreachable block (ram,0x15a01012) */

long __stdcall16far FUN_15a0_0ff0(long param_1,undefined4 param_2)

{
  long lVar1;
  
  if ((0 < param_1) && (lVar1 = FUN_15a0_1022(param_2), param_1 <= lVar1)) {
    return param_1;
  }
  return 0;
}


