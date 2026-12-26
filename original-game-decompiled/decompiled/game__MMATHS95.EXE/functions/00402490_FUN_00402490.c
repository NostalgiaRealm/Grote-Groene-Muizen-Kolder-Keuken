
/* ==== FUN_00402490 @ 00402490 ==== 
 * signature: undefined __stdcall FUN_00402490(ushort param_1)
 * body: 00402490-004024cf
 */

void FUN_00402490(ushort param_1)

{
  int iVar1;
  int local_c;
  uint local_8 [2];
  
  iVar1 = FUN_00402420(&param_1,local_8);
  FUN_004021b0(local_8);
  if (iVar1 != 0) {
    FUN_00401700(&local_c);
    *(int *)(local_c + 0x54) = (int)(short)param_1;
  }
  return;
}


