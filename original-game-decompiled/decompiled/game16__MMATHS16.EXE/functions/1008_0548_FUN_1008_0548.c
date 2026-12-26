
/* ==== FUN_1008_0548 @ 1008:0548 ==== 
 * signature: undefined __cdecl16far FUN_1008_0548(void)
 * body: 1008:0548-1008:0589
 */

void __cdecl16far FUN_1008_0548(longdouble param_1,longdouble *param_2)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x3d);
  (*pcVar1)();
  *param_2 = ROUND(param_1);
  return;
}


