
/* ==== FUN_004ec8e0 @ 004ec8e0 ==== 
 * signature: undefined __stdcall FUN_004ec8e0(short param_1, short param_2, short param_3, byte * param_4)
 * body: 004ec8e0-004ec971
 */

void FUN_004ec8e0(short param_1,short param_2,short param_3,byte *param_4)

{
  byte local_210 [264];
  byte local_108 [264];
  
  FUN_004651c0();
  FUN_00451970(local_108,param_1,param_2);
  FUN_004aba20(param_4,&DAT_0051996c,local_108);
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


