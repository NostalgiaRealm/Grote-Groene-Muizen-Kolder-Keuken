
/* ==== FUN_15a0_0636 @ 15a0:0636 ==== 
 * signature: undefined __stdcall16far FUN_15a0_0636(void)
 * body: 15a0:0636-15a0:067f
 */

byte __stdcall16far FUN_15a0_0636(int param_1,undefined2 param_2,int param_3,undefined2 param_4)

{
  uint uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 unaff_CS;
  
  uVar1 = GETMENUSTATE(unaff_CS,0x400,param_3 + -1);
  uVar1 = uVar1 | 0x400;
  uVar2 = GETMENUITEMID();
  iVar3 = MODIFYMENU((uint *)&UINT_1610_1740,param_1 + 1,uVar2,param_4,uVar1);
  return -(iVar3 == 0) & 2;
}


