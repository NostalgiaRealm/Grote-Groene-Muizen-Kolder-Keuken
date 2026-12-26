
/* ==== FUN_004b0460 @ 004b0460 ==== 
 * signature: undefined __stdcall FUN_004b0460(int * param_1, char param_2, int param_3, int param_4, uint * param_5)
 * body: 004b0460-004b055a
 */

void FUN_004b0460(int *param_1,char param_2,int param_3,int param_4,uint *param_5)

{
  int iVar1;
  byte bVar2;
  
  if (param_4 == 9) {
    if (param_3 == 1) {
      *param_5 = 1;
      return;
    }
    if (param_3 != 2) {
      *param_5 = 0;
      return;
    }
    if (*(char *)(*param_1 + 0x5e) != '\0') {
      *param_5 = 2;
      return;
    }
    *param_5 = 0;
    return;
  }
  if (param_4 != 10) {
    return;
  }
  if (param_2 == '\0') {
    iVar1 = *param_1;
    if (param_3 == 1) {
      bVar2 = FUN_0049e340(*(short *)(iVar1 + 0x3e));
      *param_5 = (uint)bVar2;
      return;
    }
    if ((*(char *)(iVar1 + 0x5e) != '\0') && (param_3 == 2)) {
      bVar2 = FUN_0049e2c0(*(short *)(iVar1 + 0x3e));
      *param_5 = (uint)bVar2;
      return;
    }
    *param_5 = 0;
  }
  else {
    if (param_3 == 1) {
      FUN_0049e300(param_1,'\x01' - (*param_5 == 0));
      return;
    }
    if ((*(char *)(*param_1 + 0x5e) != '\0') && (param_3 == 2)) {
      FUN_0049e280(param_1,'\x01' - (*param_5 == 0));
      return;
    }
  }
  return;
}


