
/* ==== FUN_004ab460 @ 004ab460 ==== 
 * signature: undefined __stdcall FUN_004ab460(short param_1, short param_2, short param_3)
 * body: 004ab460-004ab4d9
 */

void FUN_004ab460(short param_1,short param_2,short param_3)

{
  byte local_210 [264];
  byte local_108 [264];
  
  FUN_00405260(0);
  FUN_00451970(local_108,param_1,param_2);
  if (param_3 == 0) {
    local_210[1] = 0;
    local_210[0] = 0;
  }
  else {
    FUN_0041d370((int)param_3,local_210);
  }
  FUN_004abba0(local_108,local_210);
  FUN_004ab3e0(0x238c,(undefined *)0x0);
  return;
}


