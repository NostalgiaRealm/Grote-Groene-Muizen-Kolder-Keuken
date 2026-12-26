
/* ==== FUN_1010_0446 @ 1010:0446 ==== 
 * signature: undefined __stdcall16far FUN_1010_0446(void)
 * body: 1010:0446-1010:0472
 */

undefined4 __stdcall16far FUN_1010_0446(int *param_1,int param_2,undefined2 *param_3)

{
  char cVar1;
  
  if (param_2 != 0 || param_1 != (int *)0x0) {
    cVar1 = FUN_1128_0000(param_3);
    *param_1 = (int)cVar1;
  }
  return CONCAT22(((undefined2 *)param_3)[1],*param_3);
}


