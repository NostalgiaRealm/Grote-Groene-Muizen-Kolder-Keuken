
/* ==== FUN_1060_0db4 @ 1060:0db4 ==== 
 * signature: undefined __stdcall16far FUN_1060_0db4(void)
 * body: 1060:0db4-1060:0dd8;1060:0dda-1060:0de6;1060:0de8-1060:0def
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far FUN_1060_0db4(int param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  
  if (param_1 != 0) {
    if ((DAT_1610_07e4 != param_2) || (_DAT_1610_2d30 != 3)) {
      uVar1 = SELECTOBJECT(unaff_CS,param_1);
      return uVar1;
    }
    SELECTOBJECT(unaff_CS,param_1);
  }
  return 0;
}


