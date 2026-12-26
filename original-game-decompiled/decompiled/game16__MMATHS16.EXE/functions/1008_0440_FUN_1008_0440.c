
/* ==== FUN_1008_0440 @ 1008:0440 ==== 
 * signature: undefined __cdecl16far FUN_1008_0440(void)
 * body: 1008:0440-1008:047c
 */

undefined2 __cdecl16far FUN_1008_0440(void)

{
  code *pcVar1;
  longdouble in_ST0;
  undefined2 local_10;
  
  pcVar1 = (code *)swi(0x3d);
  (*pcVar1)();
  local_10 = (undefined2)(sqword)ROUND(in_ST0);
  return local_10;
}


