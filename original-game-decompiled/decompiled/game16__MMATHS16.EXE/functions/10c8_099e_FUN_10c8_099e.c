
/* ==== FUN_10c8_099e @ 10c8:099e ==== 
 * signature: undefined __stdcall16far FUN_10c8_099e(void)
 * body: 10c8:099e-10c8:09f4
 */

long __stdcall16far FUN_10c8_099e(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  char cVar1;
  undefined2 uVar2;
  long lVar3;
  long lVar4;
  
  lVar3 = FUN_1170_07a4(param_1,param_2,param_3);
  if (lVar3 != 0) {
    lVar4 = lVar3;
    uVar2 = FUN_10c8_10e6(param_2,param_3);
    cVar1 = FUN_10c8_06c0(1,uVar2,lVar4);
    if (cVar1 != '\0') {
      return lVar3;
    }
    FUN_1058_0a5e(lVar3);
  }
  return 0;
}


