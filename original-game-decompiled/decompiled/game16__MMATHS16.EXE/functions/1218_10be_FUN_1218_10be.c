
/* ==== FUN_1218_10be @ 1218:10be ==== 
 * signature: undefined __stdcall16far FUN_1218_10be(void)
 * body: 1218:10be-1218:10f1
 */

void __stdcall16far FUN_1218_10be(int param_1)

{
  undefined2 unaff_SS;
  uint local_8;
  uint local_6;
  uint local_4;
  
  local_8 = (0xffU - param_1) * 0x100 | 0xffU - param_1;
  if (local_8 == 0x8080) {
    local_8 = 0x8000;
  }
  local_6 = local_8;
  local_4 = local_8;
  FUN_1158_07a8(&local_8,unaff_SS);
  return;
}


