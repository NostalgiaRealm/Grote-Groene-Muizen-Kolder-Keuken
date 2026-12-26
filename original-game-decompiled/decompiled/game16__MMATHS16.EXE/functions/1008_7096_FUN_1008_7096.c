
/* ==== FUN_1008_7096 @ 1008:7096 ==== 
 * signature: undefined __cdecl16far FUN_1008_7096(void)
 * body: 1008:7096-1008:70b6
 */

undefined2 __cdecl16far FUN_1008_7096(undefined4 param_1)

{
  byte *pbVar1;
  int iVar2;
  
  iVar2 = (int)((ulong)param_1 >> 0x10);
  if (iVar2 != 0) {
    pbVar1 = (byte *)((int)param_1 + -2);
    *pbVar1 = *pbVar1 | 1;
  }
  return 0x1610;
}


