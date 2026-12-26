
/* ==== FUN_004571d0 @ 004571d0 ==== 
 * signature: undefined __stdcall FUN_004571d0(int param_1)
 * body: 004571d0-0045722e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004571d0(int param_1)

{
  int iVar1;
  
  FUN_0040e0c0(DAT_00519670,*(int **)(param_1 + 0x18));
  DAT_0051966c = 0;
  iVar1 = (&DAT_00512ff0)[*(short *)(param_1 + 0x5a)];
  FUN_00401ba0(iVar1,DAT_00519670);
  FUN_00401950(*(HDC *)(iVar1 + 10),DAT_00519670);
  FUN_00401750(DAT_00512f74);
  _DAT_00519700 = 0;
  return;
}


