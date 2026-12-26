
/* ==== FUN_10f8_06b6 @ 10f8:06b6 ==== 
 * signature: undefined __stdcall16far FUN_10f8_06b6(void)
 * body: 10f8:06b6-10f8:06d3
 */

undefined4 __stdcall16far FUN_10f8_06b6(undefined2 *param_1)

{
  return CONCAT22(CONCAT11((char)*param_1,(char)((uint)*param_1 >> 8)),
                  CONCAT11((char)((undefined2 *)param_1)[1],
                           (char)((uint)((undefined2 *)param_1)[1] >> 8)));
}


