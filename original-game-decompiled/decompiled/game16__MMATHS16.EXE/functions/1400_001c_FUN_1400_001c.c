
/* ==== FUN_1400_001c @ 1400:001c ==== 
 * signature: undefined __stdcall16far FUN_1400_001c(void)
 * body: 1400:001c-1400:0045
 */

undefined2 __stdcall16far FUN_1400_001c(undefined4 param_1)

{
  long lVar1;
  
  lVar1 = FUN_1040_0ab2(0,0x10000,0x80000,param_1);
  if (lVar1 == 0) {
    return 1;
  }
  return 0;
}


