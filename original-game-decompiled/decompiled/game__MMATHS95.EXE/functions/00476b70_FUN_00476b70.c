
/* ==== FUN_00476b70 @ 00476b70 ==== 
 * signature: undefined4 __stdcall FUN_00476b70(void)
 * body: 00476b70-00476b83
 */

undefined4 FUN_00476b70(void)

{
  uint uVar1;
  
  uVar1 = DAT_00518418;
  DAT_00518418 = DAT_00518418 | 0x80;
  return CONCAT31((int3)(uVar1 >> 8),1);
}


