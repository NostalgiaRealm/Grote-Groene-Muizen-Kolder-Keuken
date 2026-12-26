
/* ==== FUN_004ea810 @ 004ea810 ==== 
 * signature: undefined __stdcall FUN_004ea810(undefined4 * param_1, byte param_2, short param_3, char param_4)
 * body: 004ea810-004ea888
 */

void FUN_004ea810(undefined4 *param_1,byte param_2,short param_3,char param_4)

{
  char cVar1;
  int iVar2;
  
  iVar2 = FUN_004011d0(*param_1);
  if (iVar2 != 0) {
    cVar1 = *(char *)(iVar2 + 0xe);
    if ((cVar1 == '\x02') || (cVar1 == '\t')) {
      if (param_3 == 5) {
        param_4 = param_4 == '\0';
      }
      FUN_004c8600((uint *)(iVar2 + 0x20),(byte)param_3,param_4);
      FUN_004e8f40(*param_1,8);
      return;
    }
    if (cVar1 != '\n') {
      return;
    }
    FUN_004ea700(param_1,param_2,param_4);
    FUN_004421c0(*param_1,9);
  }
  return;
}


