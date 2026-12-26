
/* ==== FUN_00498460 @ 00498460 ==== 
 * signature: undefined __stdcall FUN_00498460(int * param_1)
 * body: 00498460-004984ed
 */

void FUN_00498460(int *param_1)

{
  int iVar1;
  
  iVar1 = param_1[3];
  if (iVar1 == 0) {
    if ((short)param_1[6] == 0xc) {
      FUN_00401d90((undefined2 *)param_1[2],0,0,0,0);
      return;
    }
  }
  else if (*(char *)(iVar1 + 0xe) == '\n') {
    switch((short)param_1[6]) {
    case 0:
    case 1:
      FUN_00498ce0((short)param_1[6] == 1,param_1);
      return;
    case 9:
    case 0xb:
      FUN_004989a0(param_1);
      return;
    case 0xc:
      FUN_00498dc0(iVar1,param_1);
      return;
    case 0x2f:
      FUN_004981a0(param_1);
      return;
    case 0x30:
      FUN_004981d0(param_1);
    }
  }
  return;
}


