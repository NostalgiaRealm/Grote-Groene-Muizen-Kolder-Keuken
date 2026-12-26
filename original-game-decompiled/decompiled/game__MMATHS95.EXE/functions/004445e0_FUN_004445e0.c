
/* ==== FUN_004445e0 @ 004445e0 ==== 
 * signature: undefined __stdcall FUN_004445e0(int * param_1)
 * body: 004445e0-00444624
 */

void FUN_004445e0(int *param_1)

{
  int local_c;
  short local_6;
  short local_4;
  
  FUN_004fd459(&local_c);
  local_c = local_6 * -0x3c + 0x7c25b080 + local_c;
  if (local_4 != 0) {
    local_c = local_c + 0xe10;
  }
  *param_1 = local_c;
  return;
}


