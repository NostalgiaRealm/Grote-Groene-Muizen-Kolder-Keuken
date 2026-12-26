
/* ==== FUN_004df4b0 @ 004df4b0 ==== 
 * signature: undefined4 __stdcall FUN_004df4b0(undefined4 param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 004df4b0-004df61f
 */

undefined4 FUN_004df4b0(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_004d7400(param_2);
  iVar2 = (int)(short)uVar1;
  if (iVar2 < 0x9e) {
    if (iVar2 == 0x9d) {
      *param_3 = 5;
      return 0;
    }
    if (iVar2 == 0x2a) {
      *param_3 = 0x10;
      return 0;
    }
  }
  else if (iVar2 < 0xea) {
    if (iVar2 == 0xe9) {
      *param_3 = 3;
      return 0;
    }
    if (iVar2 == 0xdc) {
      *param_3 = 0xd;
      return 0;
    }
    if (iVar2 == 0xde) {
      *param_3 = 0xe;
      return 0;
    }
  }
  else if (iVar2 < 0x15a) {
    if (iVar2 == 0x159) {
      *param_3 = 6;
      return 0;
    }
    if (iVar2 == 0xf1) {
      *param_3 = 1;
      return 0;
    }
  }
  else {
    switch(iVar2) {
    case 0x187:
      *param_3 = 9;
      return 0;
    case 0x188:
      *param_3 = 8;
      return 0;
    case 0x1c7:
      *param_3 = 7;
      return 0;
    case 0x1c9:
      *param_3 = 10;
      return 0;
    case 0x1ed:
      *param_3 = 2;
      return 0;
    case 0x1ee:
      *param_3 = 4;
      return 0;
    case 0x1f2:
      *param_3 = 0xf;
      return 0;
    case 0x1f5:
      *param_3 = 0xb;
      return 0;
    case 0x1f7:
      *param_3 = 0xc;
      return 0;
    }
  }
  *param_3 = 0;
  return 0;
}


