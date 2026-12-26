
/* ==== FUN_15a0_06ea @ 15a0:06ea ==== 
 * signature: undefined __stdcall16far FUN_15a0_06ea(void)
 * body: 15a0:06ea-15a0:0710;15a0:0712-15a0:0718
 */

undefined2 __stdcall16far FUN_15a0_06ea(char param_1,int param_2)

{
  int iVar1;
  undefined2 unaff_CS;
  
  iVar1 = CHECKMENUITEM(unaff_CS,CONCAT11(4,-(param_1 != '\0') & 8),param_2 + -1);
  if (iVar1 != -1) {
    return 0;
  }
  return 2;
}


