
/* ==== FUN_004080b0 @ 004080b0 ==== 
 * signature: undefined __stdcall FUN_004080b0(ushort param_1)
 * body: 004080b0-004080ef
 */

void FUN_004080b0(ushort param_1)

{
  int iVar1;
  int local_c;
  uint local_8 [2];
  
  iVar1 = FUN_00402420(&param_1,local_8);
  FUN_00407dd0(local_8);
  if (iVar1 != 0) {
    FUN_00401700(&local_c);
    *(int *)(local_c + 0x50) = (int)(short)param_1;
  }
  return;
}


