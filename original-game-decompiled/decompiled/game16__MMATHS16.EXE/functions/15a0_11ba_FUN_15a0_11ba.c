
/* ==== FUN_15a0_11ba @ 15a0:11ba ==== 
 * signature: undefined __stdcall16far FUN_15a0_11ba(void)
 * body: 15a0:11ba-15a0:11d8;15a0:11da-15a0:121d
 */

void __stdcall16far FUN_15a0_11ba(undefined1 *param_1,uint param_2,int param_3,byte *param_4)

{
  undefined2 uVar1;
  uint uVar2;
  byte *pbVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_4 >> 0x10);
  if (*param_4 == 0xff) {
    uVar2 = 0xffff;
    pbVar3 = (byte *)param_4;
    do {
      pbVar3 = pbVar3 + 1;
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
    } while (*pbVar3 != 0);
    uVar2 = ~uVar2 - 1;
  }
  else {
    uVar2 = (uint)*param_4;
  }
  if ((int)param_2 < (int)uVar2) {
    uVar2 = param_2;
  }
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1120_0d42(uVar2,(int)uVar2 >> 0xf,(undefined1 *)CONCAT22(uVar1,(undefined1 *)param_1 + 1),
                (byte *)param_4 + param_3,uVar4);
  ((undefined1 *)param_1)[uVar2 + 1] = 0;
  if (0xff < (int)uVar2) {
    uVar2 = 0xff;
  }
  *param_1 = (char)uVar2;
  return;
}


