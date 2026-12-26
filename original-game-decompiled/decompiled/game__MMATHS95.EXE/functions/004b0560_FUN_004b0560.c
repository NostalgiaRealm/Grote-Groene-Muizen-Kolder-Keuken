
/* ==== FUN_004b0560 @ 004b0560 ==== 
 * signature: undefined __stdcall FUN_004b0560(int * param_1, undefined4 param_2, uint param_3)
 * body: 004b0560-004b0618
 */

void FUN_004b0560(int *param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  switch(param_2) {
  case 0:
    FUN_0049dfd0(param_1,param_3);
    return;
  case 1:
    FUN_004b0630(param_1,param_3);
    return;
  case 2:
    *(uint *)(*param_1 + 0x1a) = param_3;
    return;
  case 3:
    *(uint *)(*param_1 + 0x1e) = param_3;
    iVar1 = *param_1;
    if (*(char *)(iVar1 + 6) != '\0') {
      uVar2 = *(undefined4 *)(iVar1 + 0x1a);
      *(undefined4 *)(iVar1 + 0x1a) = 0;
      FUN_004b0c70(param_1);
      *(undefined4 *)(*param_1 + 0x1a) = uVar2;
      return;
    }
    break;
  case 4:
    *(short *)(*param_1 + 0x58) = (short)param_3;
    if ((int)param_3 < 0) {
      param_3 = 0;
    }
    if (0xfa < (int)param_3) {
      param_3 = 0xfa;
    }
    FUN_0049e560(*(short *)(*param_1 + 0x3e),param_3 * 4);
  }
  return;
}


