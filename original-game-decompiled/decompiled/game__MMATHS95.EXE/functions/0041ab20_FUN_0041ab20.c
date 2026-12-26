
/* ==== FUN_0041ab20 @ 0041ab20 ==== 
 * signature: undefined __stdcall FUN_0041ab20(int * param_1)
 * body: 0041ab20-0041ac24
 */

void FUN_0041ab20(int *param_1)

{
  uint *puVar1;
  undefined4 *puVar2;
  byte local_108 [264];
  
  switch(*param_1) {
  case 1:
    return;
  case 2:
    break;
  default:
    puVar1 = FUN_004de5e0(param_1);
    FUN_0040eb40(*param_1,(uint *)param_1[1]);
    param_1[1] = (int)puVar1;
    *param_1 = 1;
    return;
  case 4:
    FUN_0041d370(param_1[1],local_108);
    FUN_0041cc80(param_1,local_108);
    return;
  case 8:
    FUN_004de260(DAT_00510888,(short)param_1[1],local_108);
    FUN_0041cc80(param_1,local_108);
    return;
  case 9:
    FUN_004de2d0((int *)param_1[1],(char *)local_108);
    FUN_0040eb00((uint *)param_1[1]);
    FUN_0041cc80(param_1,local_108);
    return;
  }
  FUN_0040eb40(*param_1,(uint *)param_1[1]);
  puVar2 = (undefined4 *)FUN_00410fa0(1,1);
  param_1[1] = (int)puVar2;
  if (puVar2 == (undefined4 *)0x0) {
    *param_1 = 2;
    return;
  }
  *param_1 = 1;
  *(undefined1 *)*puVar2 = 0;
  return;
}


