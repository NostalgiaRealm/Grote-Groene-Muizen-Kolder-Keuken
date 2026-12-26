
/* ==== FUN_004b8930 @ 004b8930 ==== 
 * signature: undefined4 __stdcall FUN_004b8930(short param_1, char * param_2, char * param_3)
 * body: 004b8930-004b8a3e
 */

undefined4 FUN_004b8930(short param_1,char *param_2,char *param_3)

{
  byte local_528 [264];
  byte local_420 [264];
  byte local_318 [264];
  byte local_210 [264];
  byte local_108 [264];
  
  FUN_00405260(0);
  FUN_00451970(local_210,0x2a30,1);
  FUN_00451970(local_528,0x2a31,param_1);
  if (param_2 == (char *)0x0) {
    local_318[1] = 0;
    local_318[0] = 0;
  }
  else {
    FUN_004b8590(param_2,(char *)local_318);
  }
  FUN_004aba20(local_318,&DAT_0051996c,local_528);
  if (param_3 == (char *)0x0) {
    local_420[1] = 0;
    local_420[0] = 0;
  }
  else {
    FUN_004b8590(param_3,(char *)local_420);
  }
  FUN_004aba20(local_420,&DAT_00519968,local_528);
  FUN_004aba20(local_528,&DAT_0051996c,local_210);
  local_108[1] = 0;
  local_108[0] = 0;
  FUN_004abba0(local_210,local_108);
  FUN_004ab3e0(0x238c,(undefined *)0x0);
  return 0;
}


