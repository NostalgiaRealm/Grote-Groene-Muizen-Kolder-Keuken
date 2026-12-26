
/* ==== FUN_12b0_1bea @ 12b0:1bea ==== 
 * signature: undefined __stdcall16far FUN_12b0_1bea(void)
 * body: 12b0:1bea-12b0:1c11
 */

undefined4 __stdcall16far FUN_12b0_1bea(int param_1)

{
  int iVar1;
  undefined2 unaff_SS;
  
  iVar1 = (param_1 / 2) * 4;
  return CONCAT22(*(undefined2 *)(iVar1 + 0x2eb2),*(undefined2 *)(iVar1 + 0x2eb0));
}


