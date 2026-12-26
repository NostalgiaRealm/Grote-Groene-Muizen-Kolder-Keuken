
/* ==== FUN_004de020 @ 004de020 ==== 
 * signature: undefined __stdcall FUN_004de020(undefined4 param_1, short param_2, short param_3, byte * param_4, short param_5, byte * param_6)
 * body: 004de020-004de0a2
 */

void FUN_004de020(undefined4 param_1,short param_2,short param_3,byte *param_4,short param_5,
                 byte *param_6)

{
  byte local_210 [264];
  byte local_108 [264];
  
  FUN_004e84a0(param_3);
  FUN_00451970(local_108,0x108,7);
  FUN_00437850(local_108,param_5 + 1,param_4);
  FUN_00451970(local_210,param_2,param_3);
  FUN_004ccd60(param_1,local_210,param_4,param_6);
  return;
}


