
/* ==== FUN_1570_08fa @ 1570:08fa ==== 
 * signature: undefined __stdcall16far FUN_1570_08fa(void)
 * body: 1570:08fa-1570:0921
 */

uint __stdcall16far FUN_1570_08fa(int param_1)

{
  undefined2 unaff_SS;
  byte local_12 [16];
  
  FUN_1310_08a6(local_12,unaff_SS);
  return CONCAT11((char)((uint)param_1 >> 8),local_12[param_1 >> 3] >> ((byte)param_1 & 7)) & 0xff01
  ;
}


