
/* ==== FUN_004e9d80 @ 004e9d80 ==== 
 * signature: undefined __stdcall FUN_004e9d80(undefined4 * param_1, byte * param_2)
 * body: 004e9d80-004e9e1a
 */

void FUN_004e9d80(undefined4 *param_1,byte *param_2)

{
  char cVar1;
  int *piVar2;
  byte local_328 [264];
  byte local_220 [264];
  int local_118 [70];
  
  param_2[1] = 0;
  *param_2 = 0;
  piVar2 = (int *)FUN_004011d0(*param_1);
  if (piVar2 != (int *)0x0) {
    cVar1 = FUN_00414b80(piVar2);
    if (cVar1 != '\0') {
      FUN_00438eb0(piVar2,2,local_220,0x106);
      FUN_00438eb0(piVar2,3,local_328,0x106);
      FUN_00427cc0(local_118,local_220,2);
      FUN_00429570(local_118,local_328);
      FUN_00427a30(local_118,param_2);
    }
  }
  return;
}


