
/* ==== FUN_1300_0ff4 @ 1300:0ff4 ==== 
 * signature: undefined __stdcall16far FUN_1300_0ff4(void)
 * body: 1300:0ff4-1300:1011
 */

undefined4 __stdcall16far FUN_1300_0ff4(int *param_1,int param_2,undefined2 param_3)

{
  return CONCAT22(*(undefined2 *)(*param_1 + param_2 + 0xc),*(undefined2 *)(*param_1 + param_2 + 10)
                 );
}


