
/* ==== FUN_0045e320 @ 0045e320 ==== 
 * signature: short __stdcall FUN_0045e320(LPCSTR param_1, undefined2 param_2, undefined2 * param_3)
 * body: 0045e320-0045e411
 */

short FUN_0045e320(LPCSTR param_1,undefined2 param_2,undefined2 *param_3)

{
  short sVar1;
  short sVar2;
  short extraout_AX;
  int iVar4;
  HFILE HVar3;
  
  sVar1 = FUN_0045e0d0();
  *param_3 = 0xffd6;
  if (sVar1 == -1) {
    return -1;
  }
  iVar4 = (int)sVar1;
  *(undefined2 *)(&DAT_00513de0 + iVar4 * 2) = param_2;
  sVar2 = FUN_0045e030(param_1);
  if (sVar2 == -1) {
    *param_3 = 0xffd5;
    HVar3 = OpenFile(param_1,(LPOFSTRUCT)(&DAT_00513ce0)[iVar4],
                     (uint)*(ushort *)(&DAT_00513de0 + iVar4 * 2));
    extraout_AX = (short)HVar3;
    sVar2 = extraout_AX;
    if (extraout_AX != -1) goto LAB_0045e3fb;
    switch(*(undefined2 *)((&DAT_00513ce0)[iVar4] + 2)) {
    case 3:
      *param_3 = 0xff88;
      break;
    case 4:
      *param_3 = 0xffd6;
      break;
    case 5:
      *param_3 = 0xffca;
      break;
    default:
      *param_3 = 0xffd5;
      break;
    case 0x13:
      *param_3 = 0xffd4;
      break;
    case 0x20:
    case 0x21:
      *param_3 = 0xffcf;
    }
  }
  else {
    sVar2 = -1;
    *param_3 = 0xffcf;
  }
  if (sVar2 == -1) {
    FUN_0045d230(sVar1);
    return -1;
  }
LAB_0045e3fb:
  (&DAT_00513f70)[iVar4] = sVar2;
  *param_3 = 0;
  return sVar1;
}


