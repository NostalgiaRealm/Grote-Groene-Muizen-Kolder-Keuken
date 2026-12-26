
/* ==== FUN_1228_0902 @ 1228:0902 ==== 
 * signature: undefined __stdcall16far FUN_1228_0902(void)
 * body: 1228:0902-1228:0922;1228:0924-1228:0981
 */

void __stdcall16far FUN_1228_0902(uint param_1,byte *param_2,undefined2 param_3)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  
  if (*param_2 == 0xff) {
    uVar2 = 0xffff;
    pbVar3 = param_2;
    do {
      pbVar3 = pbVar3 + 1;
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
    } while (*pbVar3 != 0);
    uVar2 = ~uVar2 - 1;
  }
  else {
    uVar2 = (uint)*param_2;
  }
  if ((param_1 & 0xff00) == 0) {
    if (0x103 < (int)uVar2) {
      return;
    }
    param_2[uVar2 + 1] = (byte)param_1;
    param_2[uVar2 + 2] = 0;
    iVar1 = uVar2 + 1;
  }
  else {
    if (0x102 < (int)uVar2) {
      return;
    }
    param_2[uVar2 + 1] = (byte)(param_1 >> 8);
    param_2[uVar2 + 2] = (byte)param_1;
    param_2[uVar2 + 3] = 0;
    iVar1 = uVar2 + 2;
  }
  if (0xff < iVar1) {
    iVar1 = 0xff;
  }
  *param_2 = (byte)iVar1;
  return;
}


