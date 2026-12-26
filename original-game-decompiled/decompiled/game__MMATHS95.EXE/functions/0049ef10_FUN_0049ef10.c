
/* ==== FUN_0049ef10 @ 0049ef10 ==== 
 * signature: uint __stdcall FUN_0049ef10(int * param_1, HDRVR param_2, uint param_3, uint * param_4, uint param_5)
 * body: 0049ef10-0049f0a3
 */

uint FUN_0049ef10(int *param_1,HDRVR param_2,uint param_3,uint *param_4,uint param_5)

{
  uint uVar1;
  
  if (param_3 < 0x4010) {
    if (param_3 == 0x400f) {
      uVar1 = FUN_0049f200(param_1,(byte *)param_4);
      return uVar1;
    }
    switch(param_3) {
    case 1:
    case 6:
      return 1;
    case 2:
    case 5:
      return 1;
    case 3:
      if (param_5 == 0) {
        return 0;
      }
      if (*(int *)(param_5 + 4) != 0x73646976) {
        return 0;
      }
      if (*(int *)(param_5 + 0x10) == 1) {
        return 0;
      }
      if (*(int *)(param_5 + 0x10) != 2) {
        *(undefined4 *)(param_5 + 0x14) = 0;
        return DAT_0050f590;
      }
      return 0;
    case 4:
      return 1;
    case 7:
      return 1;
    case 8:
      return 0;
    case 9:
    case 10:
      return 1;
    }
  }
  else if (param_3 < 0x4020) {
    if (param_3 == 0x401f) {
      uVar1 = FUN_0049f160((int)param_4);
      return uVar1;
    }
    if (param_3 == 0x4015) {
      return 0;
    }
  }
  else if (param_3 < 0x4033) {
    if (param_3 == 0x4032) {
      uVar1 = FUN_0049f190(param_4);
      return uVar1;
    }
    if (param_3 == 0x4021) {
      uVar1 = FUN_0049f320(param_1,param_4);
      return uVar1;
    }
  }
  else if (param_3 < 0x5002) {
    if (0x4fff < param_3) {
      return 0;
    }
    if (param_3 == 0x4033) {
      return 0;
    }
  }
  else {
    if (param_3 == 0x5002) {
      uVar1 = FUN_0049f0d0(param_4,param_5);
      return uVar1;
    }
    if ((0x5009 < param_3) && (param_3 < 0x500c)) {
      return 0xffffffff;
    }
  }
  if (0x3fff < param_3) {
    return 0xffffffff;
  }
  uVar1 = DefDriverProc((DWORD_PTR)param_1,param_2,param_3,(LPARAM)param_4,param_5);
  return uVar1;
}


