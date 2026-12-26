
/* ==== FUN_1548_07ba @ 1548:07ba ==== 
 * signature: undefined __stdcall16far FUN_1548_07ba(void)
 * body: 1548:07ba-1548:07ca;1548:07cc-1548:07f2
 */

int __stdcall16far FUN_1548_07ba(undefined4 *param_1,uint param_2)

{
  byte bVar1;
  
  bVar1 = (byte)((param_2 | (uint)param_1) >> 8);
  if (((param_2 | (uint)param_1) != 0) &&
     ((0 < *(int *)((int)*param_1 + 0x48) || ((*(byte *)((int)*param_1 + 0x27) & 1) != 0)))) {
    return (uint)bVar1 << 8;
  }
  return CONCAT11(bVar1,1);
}


