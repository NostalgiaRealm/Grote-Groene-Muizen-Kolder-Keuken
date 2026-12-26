
/* ==== FUN_004165e0 @ 004165e0 ==== 
 * signature: int __stdcall FUN_004165e0(int param_1, short param_2)
 * body: 004165e0-00416686
 */

int FUN_004165e0(int param_1,short param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  
  if (param_1 == 0) {
    return 0;
  }
  if ((*(byte *)(param_1 + 0x5c) & 1) != 0) {
    sVar2 = 10000;
    sVar5 = 0;
    sVar4 = 0;
    sVar3 = 0;
    if (0 < *(short *)(param_1 + 0x5e)) {
      do {
        sVar4 = *(short *)(sVar3 * 0x1e + 0x7c + param_1);
        if (param_2 == sVar4) {
          return sVar3 * 0x1e + 0x60 + param_1;
        }
        if (param_2 < sVar4) {
          sVar1 = (sVar4 - param_2) * 2 + 1;
        }
        else {
          sVar1 = (param_2 - sVar4) * 2;
        }
        sVar4 = sVar5;
        if (sVar1 < sVar2) {
          sVar2 = sVar1;
          sVar4 = sVar3;
        }
        sVar3 = sVar3 + 1;
        sVar5 = sVar4;
      } while (sVar3 < *(short *)(param_1 + 0x5e));
    }
    return sVar4 * 0x1e + 0x60 + param_1;
  }
  return param_1 + 0x60;
}


