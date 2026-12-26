
/* ==== FUN_004aefb0 @ 004aefb0 ==== 
 * signature: undefined4 __stdcall FUN_004aefb0(LPCSTR param_1, int * param_2)
 * body: 004aefb0-004af066
 */

undefined4 FUN_004aefb0(LPCSTR param_1,int *param_2)

{
  short sVar1;
  uint uVar2;
  undefined2 uVar4;
  HFILE HVar3;
  short sVar5;
  uint local_20;
  int local_1c [3];
  short local_10 [8];
  
  uVar2 = FUN_00459d60(param_1,0);
  sVar1 = (short)uVar2;
  if (sVar1 == -1) {
    sVar5 = 1;
  }
  else {
    uVar2 = FUN_004af2d0(sVar1,0,local_10,&local_20,local_1c);
    if (uVar2 == 0) {
      sVar5 = 4;
    }
    else if ((local_1c[0] == 0) || (local_1c[0] == 0x6f6f6e)) {
      if (local_20 == 0) {
        sVar5 = 4;
      }
      else {
        uVar2 = FUN_004aed50((int)local_10,local_20,param_2);
        sVar5 = (short)uVar2;
        if (sVar5 == 0) {
          uVar2 = FUN_00441b80(sVar1,(LPVOID)(*(int *)*param_2 + 0x4e),local_20);
          if (uVar2 != local_20) {
            sVar5 = 3;
          }
        }
      }
    }
    else {
      sVar5 = 4;
    }
  }
  uVar4 = (undefined2)(uVar2 >> 0x10);
  if (sVar1 != -1) {
    HVar3 = FUN_0044e3f0(sVar1);
    uVar4 = (undefined2)((uint)HVar3 >> 0x10);
  }
  return CONCAT22(uVar4,sVar5);
}


