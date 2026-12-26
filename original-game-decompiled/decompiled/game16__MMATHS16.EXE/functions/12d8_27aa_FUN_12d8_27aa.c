
/* ==== FUN_12d8_27aa @ 12d8:27aa ==== 
 * signature: undefined __stdcall16far FUN_12d8_27aa(void)
 * body: 12d8:27aa-12d8:27db
 */

void __stdcall16far
FUN_12d8_27aa(int param_1,undefined1 param_2,uint param_3,undefined1 param_4,uint *param_5)

{
  *param_5 = (uint)(param_1 != 0 | 0x80) << 8 | param_3;
  ((uint *)param_5)[1] = CONCAT11(param_4,param_2) | 0x8000;
  return;
}


