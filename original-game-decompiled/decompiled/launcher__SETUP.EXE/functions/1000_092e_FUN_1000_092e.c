
/* ==== FUN_1000_092e @ 1000:092e ==== 
 * signature: undefined __cdecl16near FUN_1000_092e(void)
 * body: 1000:092e-1000:0940
 */

void __cdecl16near FUN_1000_092e(undefined4 param_1)

{
  byte *pbVar1;
  int iVar2;
  
  iVar2 = (int)((ulong)param_1 >> 0x10);
  if (iVar2 != 0) {
    pbVar1 = (byte *)((int)param_1 + -2);
    *pbVar1 = *pbVar1 | 1;
  }
  return;
}


