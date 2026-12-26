
/* ==== FUN_15a0_06a2 @ 15a0:06a2 ==== 
 * signature: undefined __stdcall16far FUN_15a0_06a2(void)
 * body: 15a0:06a2-15a0:06ce
 */

undefined2 __stdcall16far FUN_15a0_06a2(char param_1,int param_2)

{
  int iVar1;
  undefined2 unaff_CS;
  
  iVar1 = ENABLEMENUITEM(unaff_CS,CONCAT11(4,-(param_1 == '\0') & 3),param_2 + -1);
  if (iVar1 != -1) {
    return 0;
  }
  return 2;
}


