
/* ==== FUN_1008_2d9a @ 1008:2d9a ==== 
 * signature: undefined __cdecl16far FUN_1008_2d9a(void)
 * body: 1008:2d9a-1008:2dbe
 */

void __cdecl16far
FUN_1008_2d9a(undefined2 param_1,unkbyte10 *param_2,undefined2 param_3,undefined2 param_4)

{
  code *pcVar1;
  int unaff_BP;
  unkbyte10 in_ST0;
  
  FUN_1008_47da(param_3,param_4,0x1610,unaff_BP + 1);
  *param_2 = in_ST0;
  pcVar1 = (code *)swi(0x3d);
  (*pcVar1)();
  return;
}


