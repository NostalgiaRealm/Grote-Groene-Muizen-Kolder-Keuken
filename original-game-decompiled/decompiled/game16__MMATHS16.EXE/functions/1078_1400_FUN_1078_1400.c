
/* ==== FUN_1078_1400 @ 1078:1400 ==== 
 * signature: undefined __stdcall16far FUN_1078_1400(void)
 * body: 1078:1400-1078:1446;1078:1448-1078:14bc
 */

long __stdcall16far FUN_1078_1400(uint param_1,char param_2,undefined4 param_3)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  long local_a;
  
  local_a = 0;
  bVar1 = true;
  FUN_1070_03a0();
  do {
    if (bVar1) {
      cVar2 = FUN_1060_0cea(param_1 & 1,param_3);
      if (cVar2 != '\0') goto LAB_1078_1436;
    }
    else {
LAB_1078_1436:
      if (param_2 == '\x01') {
        local_a = FUN_1130_05c4(param_3);
      }
      else {
        local_a = FUN_1138_03fa(param_3);
      }
      uVar4 = param_1 & 1;
      if (local_a != 0) break;
    }
    uVar4 = param_1;
    if (!bVar1) break;
    FUN_1070_03c2();
    bVar1 = false;
    FUN_1070_0370();
    cVar2 = FUN_1168_001e(param_1,param_3);
  } while (cVar2 != '\0');
  if (local_a == 0) {
    iVar3 = FUN_1088_0204();
    if (iVar3 == 0) {
      DAT_1610_2dc6 = 0xff94;
    }
  }
  else {
    FUN_1060_0a56(uVar4,param_3);
  }
  FUN_1070_03c2();
  return local_a;
}


