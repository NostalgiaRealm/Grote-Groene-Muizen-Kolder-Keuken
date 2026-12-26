
/* ==== FUN_1098_0556 @ 1098:0556 ==== 
 * signature: undefined __stdcall16far FUN_1098_0556(void)
 * body: 1098:0556-1098:05ce
 */

void __stdcall16far FUN_1098_0556(int param_1,int param_2)

{
  undefined2 uVar1;
  uint *unaff_CS;
  int local_4;
  
  local_4 = param_1;
  if (param_1 == 0) {
    if (param_2 != 0) {
      uVar1 = GETSTOCKOBJECT();
      unaff_CS = (uint *)&UINT_1610_1740;
      local_4 = SELECTOBJECT((uint *)&UINT_1610_1740,uVar1);
    }
    if (local_4 == 0) {
      return;
    }
  }
  if (((((local_4 != 0) && (local_4 != DAT_1610_004c)) && (local_4 != DAT_1610_0054)) &&
      ((local_4 != DAT_1610_0034 && (local_4 != DAT_1610_003c)))) &&
     ((local_4 != DAT_1610_0024 && ((local_4 != DAT_1610_002c && (local_4 != DAT_1610_0044)))))) {
    DELETEOBJECT(unaff_CS,local_4);
  }
  return;
}


