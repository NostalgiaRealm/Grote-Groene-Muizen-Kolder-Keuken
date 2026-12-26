
/* ==== FUN_00445380 @ 00445380 ==== 
 * signature: int __stdcall FUN_00445380(int param_1, int param_2, int param_3, short * param_4)
 * body: 00445380-004453da
 */

int FUN_00445380(int param_1,int param_2,int param_3,short *param_4)

{
  char cVar1;
  undefined3 extraout_var;
  int local_2c;
  short local_28 [20];
  undefined4 uVar2;
  
  uVar2 = 0;
  local_2c = param_2;
  do {
    cVar1 = FUN_00444e70((short)uVar2,param_1,&local_2c,param_3,local_28,param_4);
    uVar2 = CONCAT31(extraout_var,cVar1);
  } while ((short)uVar2 != 0x12);
  if (param_4[0x109] != 0) {
    param_4[0x84] = 0;
    *param_4 = 0;
  }
  return local_2c;
}


