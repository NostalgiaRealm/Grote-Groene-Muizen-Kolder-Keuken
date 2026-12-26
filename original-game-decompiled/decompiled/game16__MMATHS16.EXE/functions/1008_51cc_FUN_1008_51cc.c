
/* ==== FUN_1008_51cc @ 1008:51cc ==== 
 * signature: undefined __cdecl16near FUN_1008_51cc(void)
 * body: 1008:51cc-1008:5216
 */

void __cdecl16near FUN_1008_51cc(int *param_1)

{
  int iVar1;
  int in_DX;
  
  iVar1 = FUN_1008_70b7(0x200);
  if (in_DX == 0) {
    *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 4;
    param_1[0x79] = 1;
    in_DX = 0x1610;
    iVar1 = (int)param_1 + 0xf1;
  }
  else {
    *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 8;
    param_1[0x79] = 0x200;
  }
  param_1[1] = in_DX;
  *param_1 = iVar1;
  param_1[4] = in_DX;
  param_1[3] = iVar1;
  param_1[2] = 0;
  return;
}


