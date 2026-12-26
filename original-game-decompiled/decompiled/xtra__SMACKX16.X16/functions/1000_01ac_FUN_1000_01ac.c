
/* ==== FUN_1000_01ac @ 1000:01ac ==== 
 * signature: undefined __cdecl16far FUN_1000_01ac(ulong param_1, long param_2, undefined4 param_3)
 * body: 1000:01ac-1000:01e6
 */

void __cdecl16far FUN_1000_01ac(ulong param_1,long param_2,undefined4 param_3)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)(param_1 & 0xffff);
  do {
    *pbVar1 = *(byte *)((uint)*pbVar1 + (int)param_3);
    pbVar1 = pbVar1 + 1;
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return;
}


