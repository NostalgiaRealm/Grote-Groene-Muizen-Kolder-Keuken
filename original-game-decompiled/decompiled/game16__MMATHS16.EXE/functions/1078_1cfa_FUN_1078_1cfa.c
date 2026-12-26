
/* ==== FUN_1078_1cfa @ 1078:1cfa ==== 
 * signature: undefined __stdcall16far FUN_1078_1cfa(void)
 * body: 1078:1cfa-1078:1d47
 */

undefined2 __stdcall16far FUN_1078_1cfa(int *param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  int in_DX;
  int extraout_DX;
  
  if (DAT_1610_0b36 != '\0') {
    FUN_1450_37be(param_2 + 0x24);
    in_DX = extraout_DX;
  }
  iVar1 = FUN_1008_0bf8();
  *param_1 = iVar1;
  ((int *)param_1)[1] = in_DX;
  if ((*param_1 == -1) && (in_DX == -1)) {
    uVar2 = FUN_12c0_0ad0();
    return uVar2;
  }
  return 0;
}


