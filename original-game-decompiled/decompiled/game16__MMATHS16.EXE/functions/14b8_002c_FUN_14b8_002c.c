
/* ==== FUN_14b8_002c @ 14b8:002c ==== 
 * signature: undefined __stdcall16far FUN_14b8_002c(void)
 * body: 14b8:002c-14b8:007f
 */

int __stdcall16far FUN_14b8_002c(long *param_1)

{
  int in_DX;
  int local_6;
  
  DAT_1610_0d44 = 1;
  local_6 = FUN_1008_6bce((undefined4 *)&DAT_1610_285a,0x1610);
  if ((in_DX == 0 && local_6 == 0) && (DAT_1610_285a < 0x2000)) {
    local_6 = 1;
    FUN_1008_6f54();
  }
  if (param_1 != (long *)0x0) {
    *param_1 = DAT_1610_285a;
  }
  YIELD(0x1008);
  FUN_12d8_2c84();
  return local_6;
}


