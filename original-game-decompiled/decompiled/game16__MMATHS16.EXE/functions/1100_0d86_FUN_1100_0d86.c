
/* ==== FUN_1100_0d86 @ 1100:0d86 ==== 
 * signature: undefined __stdcall16far FUN_1100_0d86(void)
 * body: 1100:0d86-1100:0da8;1100:0daa-1100:0daf
 */

undefined2 __stdcall16far FUN_1100_0d86(undefined4 param_1,int param_2)

{
  long lVar1;
  
  lVar1 = FUN_1100_047c(param_1,(long)param_2,0x56574d44);
  if (lVar1 != 0) {
    return (int)CONCAT31((uint3)(byte)((ulong)lVar1 >> 8),1);
  }
  return 0;
}


