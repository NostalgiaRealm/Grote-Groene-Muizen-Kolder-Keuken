
/* ==== FUN_1100_0ef2 @ 1100:0ef2 ==== 
 * signature: undefined __stdcall16far FUN_1100_0ef2(void)
 * body: 1100:0ef2-1100:0f13
 */

undefined2 __stdcall16far FUN_1100_0ef2(int param_1)

{
  long lVar1;
  
  lVar1 = FUN_1260_01e2((long)param_1,0);
  if (lVar1 != 0) {
    return (int)CONCAT31((uint3)(byte)((ulong)lVar1 >> 8),1);
  }
  return 0;
}


