
/* ==== FUN_1228_1998 @ 1228:1998 ==== 
 * signature: undefined __stdcall16far FUN_1228_1998(void)
 * body: 1228:1998-1228:19df
 */

void __stdcall16far FUN_1228_1998(int param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  int in_DX;
  int extraout_DX;
  
  uVar1 = DAT_1610_216a;
  *(int *)0x885c = param_1;
  *(int *)0x885e = param_2;
  iVar2 = FUN_1228_0982();
  if ((iVar2 == param_1) && (in_DX == param_2)) {
    FUN_14d0_0b84(0);
    in_DX = extraout_DX;
  }
  iVar2 = FUN_1228_0992();
  if ((iVar2 == param_1) && (in_DX == param_2)) {
    FUN_14d0_0b9a(0);
  }
  return;
}


