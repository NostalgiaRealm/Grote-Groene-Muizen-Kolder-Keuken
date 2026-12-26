
/* ==== FUN_00470af0 @ 00470af0 ==== 
 * signature: uint __stdcall FUN_00470af0(int * param_1, byte * param_2)
 * body: 00470af0-00470b57
 */

uint FUN_00470af0(int *param_1,byte *param_2)

{
  byte *in_EAX;
  uint uVar1;
  byte *pbVar2;
  
  if (((*param_1 == 0) || (in_EAX = (byte *)param_1[1], in_EAX == (byte *)0x0)) ||
     ((short)param_1[2] < 1)) {
    return (uint)in_EAX & 0xffffff00;
  }
  FUN_00427d00(in_EAX,param_2);
  param_2[*param_2 + 1] = 0;
  *(short *)(param_1 + 2) = (short)param_1[2] + -1;
  pbVar2 = (byte *)param_1[1];
  if (*pbVar2 != 0xff) {
    param_1[1] = param_1[1] + *pbVar2 + 1;
    return 1;
  }
  uVar1 = 0xffffffff;
  do {
    pbVar2 = pbVar2 + 1;
    if (uVar1 == 0) break;
    uVar1 = uVar1 - 1;
  } while (*pbVar2 != 0);
  param_1[1] = param_1[1] + ~uVar1;
  return 1;
}


