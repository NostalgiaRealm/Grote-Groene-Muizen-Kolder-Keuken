
/* ==== FUN_1248_0d4e @ 1248:0d4e ==== 
 * signature: undefined __stdcall16far FUN_1248_0d4e(void)
 * body: 1248:0d4e-1248:0d97
 */

void __stdcall16far FUN_1248_0d4e(int param_1,int param_2)

{
  int *piVar1;
  
  if ((param_1 == *DAT_1610_2900) && (param_2 == ((int *)DAT_1610_2900)[1])) {
    piVar1 = DAT_1610_2900;
    piVar1[0] = 0;
    piVar1[1] = 0;
  }
  if ((param_1 == *DAT_1610_2904) && (param_2 == ((int *)DAT_1610_2904)[1])) {
    piVar1 = DAT_1610_2904;
    piVar1[0] = 0;
    piVar1[1] = 0;
  }
  FUN_1068_0324(0x100);
  return;
}


