
/* ==== FUN_004de350 @ 004de350 ==== 
 * signature: undefined __stdcall FUN_004de350(undefined4 * param_1, undefined4 param_2, undefined4 param_3)
 * body: 004de350-004de575
 */

void FUN_004de350(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  byte local_108;
  undefined1 local_107 [263];
  
  switch(*param_1) {
  case 0:
    FUN_00451970(&local_108,0x109,1);
    FUN_004f45b0(param_2,param_3,local_107);
    return;
  case 1:
    FUN_004f45b0(param_2,param_3,&DAT_0051b5c0);
    return;
  case 2:
    FUN_00451970(&local_108,0x109,2);
    FUN_004f45b0(param_2,param_3,local_107);
    return;
  case 3:
    FUN_00451970(&local_108,0x109,3);
    FUN_004f45b0(param_2,param_3,local_107);
    return;
  case 4:
    FUN_004f45b0(param_2,param_3,&DAT_00519580);
    return;
  case 5:
    FUN_00451970(&local_108,0x109,0x32);
    FUN_004f45b0(param_2,param_3,local_107);
    return;
  case 6:
    (**(code **)(**(int **)param_1[1] + 0x10))((undefined4 *)param_1[1],param_2,param_3);
    return;
  default:
    FUN_004f45b0(param_2,param_3,s_<_d__x>_0051b5b0);
    return;
  case 8:
    FUN_004de260(DAT_00510888,(short)param_1[1],&local_108);
    FUN_004f45b0(param_2,param_3,&DAT_0051b5b8);
    return;
  case 9:
    FUN_004de2d0((int *)param_1[1],(char *)&local_108);
    FUN_004f45b0(param_2,param_3,&DAT_0051b5bc);
    return;
  }
}


