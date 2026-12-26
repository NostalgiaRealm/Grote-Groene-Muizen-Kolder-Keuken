
/* ==== FUN_1558_0262 @ 1558:0262 ==== 
 * signature: undefined __stdcall16far FUN_1558_0262(void)
 * body: 1558:0262-1558:02d9
 */

void __stdcall16far FUN_1558_0262(byte *param_1,undefined4 *param_2,undefined2 param_3)

{
  uint uVar1;
  byte *pbVar2;
  undefined2 uVar3;
  long lVar4;
  uint local_8;
  
  lVar4 = FUN_1010_02c0(*param_2);
  if ((lVar4 != 0) && (*(char *)((int)lVar4 + 0xe) != '\0')) {
    uVar3 = (undefined2)((ulong)param_1 >> 0x10);
    if (*param_1 == 0xff) {
      uVar1 = 0xffff;
      pbVar2 = (byte *)param_1;
      do {
        pbVar2 = pbVar2 + 1;
        if (uVar1 == 0) break;
        uVar1 = uVar1 - 1;
      } while (*pbVar2 != 0);
      local_8 = ~uVar1 - 1;
    }
    else {
      local_8 = (uint)*param_1;
    }
    FUN_13d8_08c4(local_8 + 2,(int)(local_8 + 2) >> 0xf,(byte *)param_1,uVar3,1,lVar4);
    FUN_1220_0868(9,*param_2);
  }
  return;
}


