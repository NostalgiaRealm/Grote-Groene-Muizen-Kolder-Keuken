
/* ==== FUN_0044fbe0 @ 0044fbe0 ==== 
 * signature: uint __stdcall FUN_0044fbe0(HWND param_1, int param_2)
 * body: 0044fbe0-0044fc4e
 */

uint FUN_0044fbe0(HWND param_1,int param_2)

{
  short extraout_AX;
  uint *puVar1;
  undefined2 extraout_var;
  int iVar2;
  
  puVar1 = (uint *)FUN_0040f680(0,0,0,0);
  if (puVar1 != (uint *)0x0) {
    FUN_0044a680((int *)puVar1);
    iVar2 = GetUpdateRgn(param_1,*(HRGN *)(*puVar1 + 10),0);
    extraout_AX = (short)iVar2;
    FUN_0044a7c0(param_1,(int *)puVar1);
    if ((extraout_AX != 0) && (extraout_AX != 1)) {
      FUN_0044ef70(*(int **)(param_2 + 0x7a),(int *)puVar1,*(int **)(param_2 + 0x7a));
    }
    FUN_004100b0(puVar1);
    return CONCAT22(extraout_var,extraout_AX);
  }
  return 1;
}


