
/* ==== FUN_0041e0c0 @ 0041e0c0 ==== 
 * signature: undefined __stdcall FUN_0041e0c0(short param_1, short param_2, undefined4 param_3, undefined * * param_4)
 * body: 0041e0c0-0041e1c7
 */

void FUN_0041e0c0(short param_1,short param_2,undefined4 param_3,undefined **param_4)

{
  char cVar1;
  
  cVar1 = (char)param_3;
  switch(param_1) {
  case 0:
    FUN_00438ff0(param_2,cVar1,(int *)param_4);
    return;
  case 1:
    FUN_00441e60(param_2,param_3,(int)param_4);
    return;
  case 2:
    FUN_004dcd60(param_2,cVar1,param_4);
    return;
  case 3:
    FUN_004dcda0(param_2,cVar1,(int *)param_4);
    return;
  case 4:
    FUN_004dce10(param_2,cVar1,(int *)param_4);
    return;
  case 5:
    FUN_004dce50(param_2,cVar1,param_4);
    return;
  case 6:
    FUN_00420360(param_2,cVar1,param_4);
    return;
  case 7:
    FUN_0043ed10(param_2,cVar1,(int *)param_4);
    return;
  case 8:
    FUN_004e8040(param_2,cVar1,(int *)param_4);
    return;
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
    FUN_004dcce0(param_1,param_2,cVar1,(int *)param_4);
  }
  return;
}


