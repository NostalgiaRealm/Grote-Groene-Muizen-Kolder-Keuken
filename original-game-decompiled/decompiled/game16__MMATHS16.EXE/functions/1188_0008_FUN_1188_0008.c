
/* ==== FUN_1188_0008 @ 1188:0008 ==== 
 * signature: undefined __stdcall16far FUN_1188_0008(void)
 * body: 1188:0008-1188:0026;1188:0028-1188:0054
 */

undefined4 __stdcall16far FUN_1188_0008(undefined4 param_1,byte *param_2)

{
  uint uVar1;
  byte *pbVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  if (*param_2 == 0xff) {
    uVar1 = 0xffff;
    pbVar2 = (byte *)param_2;
    do {
      pbVar2 = pbVar2 + 1;
      if (uVar1 == 0) break;
      uVar1 = uVar1 - 1;
    } while (*pbVar2 != 0);
    uVar1 = ~uVar1 - 1;
  }
  else {
    uVar1 = (uint)*param_2;
  }
  FUN_1120_0d42((long)(int)uVar1,param_1,(byte *)param_2 + 1,uVar3);
  *(undefined1 *)((int)param_1 + uVar1) = 0;
  return param_1;
}


