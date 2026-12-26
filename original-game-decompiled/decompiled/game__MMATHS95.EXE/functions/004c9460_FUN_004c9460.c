
/* ==== FUN_004c9460 @ 004c9460 ==== 
 * signature: uint __stdcall FUN_004c9460(int * param_1)
 * body: 004c9460-004c94ac
 */

uint FUN_004c9460(int *param_1)

{
  int iVar1;
  undefined2 extraout_var;
  
  DAT_0051a714 = 1;
  iVar1 = FUN_004f5220(&DAT_0050fed8);
  if ((iVar1 == 0) && (DAT_0050fed8 < 0x2000)) {
    iVar1 = 1;
    FUN_004f5580();
  }
  if (param_1 != (int *)0x0) {
    *param_1 = DAT_0050fed8;
  }
  FUN_00469ae0();
  return CONCAT22(extraout_var,(short)iVar1);
}


