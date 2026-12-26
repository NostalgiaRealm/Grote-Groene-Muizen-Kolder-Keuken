
/* ==== FUN_00504eea @ 00504eea ==== 
 * signature: undefined __cdecl FUN_00504eea(undefined4 * param_1)
 * body: 00504eea-00504f34
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00504eea(undefined4 *param_1)

{
  int iVar1;
  
  _DAT_0051d5a8 = _DAT_0051d5a8 + 1;
  iVar1 = FUN_00503a72(0x1000);
  param_1[2] = iVar1;
  if (iVar1 == 0) {
    *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) | 4;
    param_1[2] = param_1 + 5;
    param_1[6] = 2;
  }
  else {
    *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) | 8;
    param_1[6] = 0x1000;
  }
  *param_1 = param_1[2];
  param_1[1] = 0;
  return;
}


