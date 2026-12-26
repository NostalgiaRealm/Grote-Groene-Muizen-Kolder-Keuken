
/* ==== FUN_004e8970 @ 004e8970 ==== 
 * signature: int * __stdcall FUN_004e8970(undefined4 param_1, int param_2, uint * param_3, short param_4, undefined4 param_5)
 * body: 004e8970-004e8a55
 */

int * FUN_004e8970(undefined4 param_1,int param_2,uint *param_3,short param_4,undefined4 param_5)

{
  short sVar1;
  short sVar2;
  int *local_140;
  undefined4 local_13c [79];
  
  sVar1 = DAT_005108b6;
  if (param_2 != 0) {
    sVar2 = -1;
    if ((int)DAT_005108b6 != param_2 + -1) {
      FUN_0040ec30((short)(param_2 + -1));
      sVar2 = sVar1;
    }
    FUN_0041d400((int)local_13c,param_3);
    sVar1 = 0x8d;
    switch(param_4) {
    case 0:
      sVar1 = -1;
      local_13c[0] = 0x85;
      break;
    case 1:
      local_13c[0] = 0x604;
      break;
    default:
      break;
    case 3:
      local_13c[0] = 2;
      break;
    case 4:
    case 7:
      local_13c[0] = 0;
      break;
    case 5:
      local_13c[0] = 3;
      break;
    case 6:
      sVar1 = -1;
      local_13c[0] = 0x89;
    }
    FUN_00436800((int)local_13c,sVar1,local_13c[0],0,param_5,&local_140);
    if ((local_140 != (int *)0x0) && (param_4 != 0)) {
      FUN_004355b0(local_140);
    }
    if (sVar2 != -1) {
      FUN_0040ec30(sVar2);
    }
    return local_140;
  }
  return (int *)0x0;
}


