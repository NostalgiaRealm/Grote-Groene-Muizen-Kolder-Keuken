
/* ==== FUN_00422590 @ 00422590 ==== 
 * signature: undefined __stdcall FUN_00422590(undefined4 param_1, undefined2 param_2, char param_3)
 * body: 00422590-004225fc
 */

void FUN_00422590(undefined4 param_1,undefined2 param_2,char param_3)

{
  short sVar1;
  
  sVar1 = FUN_00422450(param_2);
  if (sVar1 == 1) {
    if ((*(byte *)(DAT_005125d4 + 0x1444) & 0x10) == 0) {
      FUN_00422460(1,param_1,(short *)&DAT_00511070,param_3);
      return;
    }
  }
  else if (((sVar1 == 2) && (DAT_00512d27 != '\0')) && ((*(byte *)(DAT_005125d4 + 0x1444) & 8) == 0)
          ) {
    FUN_00422460(2,param_1,(short *)&DAT_00511074,param_3);
  }
  return;
}


