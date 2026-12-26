
/* ==== FUN_1018_039a @ 1018:039a ==== 
 * signature: undefined __stdcall16far FUN_1018_039a(void)
 * body: 1018:039a-1018:03f1
 */

void __stdcall16far FUN_1018_039a(int param_1)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined1 local_c [6];
  undefined1 local_6 [4];
  
  iVar1 = FUN_1018_033e(local_c,unaff_SS,&param_1,unaff_SS);
  FUN_1018_011e(local_c,unaff_SS);
  if (((DAT_1610_2d9a == 0xf) && (param_1 < 0x10)) && (7 < param_1)) {
    param_1 = param_1 + 0xf0;
  }
  if (iVar1 != 0) {
    FUN_1010_0546(local_6,unaff_SS);
    *(long *)(local_6._0_2_ + 0x54) = (long)param_1;
  }
  return;
}


