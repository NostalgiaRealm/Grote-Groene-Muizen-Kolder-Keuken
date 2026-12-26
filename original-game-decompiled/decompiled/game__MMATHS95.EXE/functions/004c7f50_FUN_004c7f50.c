
/* ==== FUN_004c7f50 @ 004c7f50 ==== 
 * signature: undefined __stdcall FUN_004c7f50(byte * param_1)
 * body: 004c7f50-004c7fd2
 */

void FUN_004c7f50(byte *param_1)

{
  int iVar1;
  uint uVar2;
  short sVar3;
  short sVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  undefined2 local_108;
  undefined1 local_106;
  undefined4 local_105;
  
  local_108 = DAT_0051a690;
  local_106 = DAT_0051a692;
  sVar4 = 1;
  puVar5 = &local_105;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  *(undefined2 *)puVar5 = 0;
  *(undefined1 *)((int)puVar5 + 2) = 0;
  do {
    if (*param_1 == 0xff) {
      uVar2 = 0xffffffff;
      pbVar6 = param_1;
      do {
        pbVar6 = pbVar6 + 1;
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
      } while (*pbVar6 != 0);
      uVar2 = ~uVar2 - 1;
    }
    else {
      uVar2 = (uint)*param_1;
    }
    if ((int)uVar2 < (int)sVar4) {
      return;
    }
    sVar3 = sVar4;
    if (param_1[sVar4] == 0x26) {
      sVar3 = sVar4 + 1;
      FUN_00437850((byte *)&local_108,sVar4,param_1);
    }
    sVar4 = sVar3 + 1;
  } while( true );
}


