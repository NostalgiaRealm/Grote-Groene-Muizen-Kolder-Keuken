
/* ==== FUN_1000_2f56 @ 1000:2f56 ==== 
 * signature: undefined __cdecl16near FUN_1000_2f56(void)
 * body: 1000:2f56-1000:2fd1;1000:2fe8-1000:3046
 */

uint __cdecl16near FUN_1000_2f56(int param_1)

{
  uint in_AX;
  uint uVar1;
  uint in_BX;
  bool bVar2;
  bool bVar3;
  
  if (DAT_1008_0790 == 1000) {
    if (param_1 == 0) {
      if (DAT_1008_03dc == 0) {
        return in_AX;
      }
      if (DAT_1008_03dc == 0xc) {
        DAT_1008_03dc = 0;
        return in_AX;
      }
      uVar1 = (byte)-(DAT_1008_07b0 != 0) & 0xff0c;
    }
    else {
      if (DAT_1008_03dc == 0xb) {
        return in_AX;
      }
      if (DAT_1008_03dc == 0xc) goto LAB_1000_3040;
      uVar1 = (uint)(byte)(0xc - (DAT_1008_07b0 == 0));
    }
    DAT_1008_03dc = (char)uVar1;
    return uVar1;
  }
  while( true ) {
    uVar1 = in_BX;
    if (param_1 == 0) {
      DAT_1008_03dc = DAT_1008_03dc - 1;
    }
    else {
      DAT_1008_03dc = DAT_1008_03dc + 1;
    }
    in_AX = (uint)DAT_1008_03dc;
    if (10 < in_AX) break;
    switch(in_AX) {
    case 0:
      goto switchD_1000_2fcd_caseD_0;
    case 1:
      bVar3 = DAT_1008_03fa < 0;
      bVar2 = DAT_1008_03fa == 0;
      break;
    case 2:
      bVar3 = DAT_1008_076c < 0;
      bVar2 = DAT_1008_076c == 0;
      break;
    case 3:
      bVar3 = DAT_1008_07ae < 0;
      bVar2 = DAT_1008_07ae == 0;
      break;
    case 4:
      bVar3 = DAT_1008_06a8 < 0;
      bVar2 = DAT_1008_06a8 == 0;
      break;
    case 5:
      bVar3 = DAT_1008_03fc < 0;
      bVar2 = DAT_1008_03fc == 0;
      break;
    case 6:
      bVar3 = DAT_1008_06d8 < 0;
      bVar2 = DAT_1008_06d8 == 0;
      break;
    case 7:
      bVar3 = DAT_1008_06d2 < 0;
      bVar2 = DAT_1008_06d2 == 0;
      break;
    case 8:
      bVar3 = DAT_1008_06c8 < 0;
      bVar2 = DAT_1008_06c8 == 0;
      break;
    case 9:
      bVar3 = DAT_1008_06c2 < 0;
      bVar2 = DAT_1008_06c2 == 0;
      break;
    case 10:
      if ((DAT_1008_0696 | DAT_1008_0694) != 0) {
        return DAT_1008_0696 | DAT_1008_0694;
      }
      if (0 < DAT_1008_06b2) {
        return 0;
      }
      bVar3 = DAT_1008_07a6 < 0;
      bVar2 = DAT_1008_07a6 == 0;
      uVar1 = 0;
    }
    in_BX = in_AX * 2;
    if (!bVar2 && !bVar3) {
      return uVar1;
    }
  }
LAB_1000_3040:
  uVar1 = in_AX;
  DAT_1008_03dc = 0xb;
switchD_1000_2fcd_caseD_0:
  return uVar1;
}


