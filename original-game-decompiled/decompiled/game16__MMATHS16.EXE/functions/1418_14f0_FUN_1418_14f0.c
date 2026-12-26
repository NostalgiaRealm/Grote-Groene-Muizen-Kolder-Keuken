
/* ==== FUN_1418_14f0 @ 1418:14f0 ==== 
 * signature: undefined __stdcall16far FUN_1418_14f0(void)
 * body: 1418:14f0-1418:1532;1418:1534-1418:1576;1418:1578-1418:15a0
 */

undefined2 __stdcall16far FUN_1418_14f0(char param_1,undefined4 param_2,undefined4 param_3)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  undefined2 unaff_SS;
  undefined4 uVar6;
  byte local_10e;
  char local_10d [263];
  undefined2 local_6;
  uint local_4;
  
  uVar6 = FUN_1010_0122(param_3);
  local_6 = (undefined2)((ulong)uVar6 >> 0x10);
  iVar3 = (int)uVar6;
  FUN_12d8_1892();
  if (local_10e == 0xff) {
    pcVar5 = local_10d;
    uVar4 = 0xffff;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar1 = pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (*pcVar1 != '\0');
    uVar4 = ~uVar4 - 1;
    local_4 = uVar4;
  }
  else {
    uVar4 = (uint)local_10e;
  }
  FUN_13d8_08c4(uVar4 + 2,(int)(uVar4 + 2) >> 0xf,&local_10e,unaff_SS,1,iVar3,local_6);
  if (param_1 != '\0') {
    cVar2 = FUN_13d8_07c6(param_2,param_3,iVar3,local_6);
    if (cVar2 == '\0') {
      return 0xffff;
    }
    *(byte *)(iVar3 + 0xc) = *(byte *)(iVar3 + 0xc) & 0xfb;
    *(byte *)(iVar3 + 0xd) = *(byte *)(iVar3 + 0xd) | 4;
    FUN_1040_0c48();
  }
  FUN_11e0_03f6(param_3);
  return 0;
}


