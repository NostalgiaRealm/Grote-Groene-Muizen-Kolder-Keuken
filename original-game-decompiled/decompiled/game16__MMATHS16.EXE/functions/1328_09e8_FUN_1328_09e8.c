
/* ==== FUN_1328_09e8 @ 1328:09e8 ==== 
 * signature: undefined __stdcall16far FUN_1328_09e8(void)
 * body: 1328:09e8-1328:0a21
 */

void __stdcall16far FUN_1328_09e8(int *param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  int iVar2;
  
  if (*param_1 != 0) {
    iVar2 = *param_1;
    uVar1 = SELECTOBJECT(unaff_CS,DAT_1610_2d36);
    DELETEOBJECT((uint *)&UINT_1610_1740,uVar1,iVar2);
    DELETEDC((uint *)&UINT_1610_1740,*param_1);
    *param_1 = 0;
  }
  return;
}


