
/* ==== FUN_004fb1d0 @ 004fb1d0 ==== 
 * signature: undefined4 __stdcall FUN_004fb1d0(int param_1, byte * param_2)
 * body: 004fb1d0-004fb21b
 */

undefined4 FUN_004fb1d0(int param_1,byte *param_2)

{
  byte *pbVar1;
  uint *puVar2;
  
  pbVar1 = FUN_004f9dd0(*(int **)(param_1 + 0xc),param_2);
  if (pbVar1 == (byte *)0x0) {
    return 0x80040002;
  }
  puVar2 = FUN_004faad0(param_1,(uint)pbVar1,(int *)0x0);
  if (puVar2 == (uint *)0x0) {
    return 0x8004002a;
  }
  FUN_004faea0(param_1,puVar2);
  return 0;
}


