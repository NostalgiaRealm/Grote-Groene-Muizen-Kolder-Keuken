
/* ==== FUN_1420_095a @ 1420:095a ==== 
 * signature: undefined __stdcall16far FUN_1420_095a(void)
 * body: 1420:095a-1420:097c;1420:097e-1420:09e2;1420:09e4-1420:09ea;1420:09ec-1420:0a48
 */

void __stdcall16far FUN_1420_095a(byte *param_1)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined2 uVar5;
  int local_4;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  pbVar3 = (byte *)param_1;
  if (*param_1 == 0xff) {
    uVar1 = 0xffff;
    pbVar4 = pbVar3;
    do {
      pbVar4 = pbVar4 + 1;
      if (uVar1 == 0) break;
      uVar1 = uVar1 - 1;
    } while (*pbVar4 != 0);
    uVar1 = ~uVar1 - 1;
  }
  else {
    uVar1 = (uint)*param_1;
  }
  if (0 < (int)uVar1) {
    if (pbVar3[1] == 0x20) {
      iVar2 = 0;
      if (0 < (int)uVar1) {
        iVar2 = 0;
        do {
          if (pbVar3[iVar2 + 1] != 0x20) break;
          iVar2 = iVar2 + 1;
        } while (iVar2 < (int)uVar1);
      }
      FUN_15a0_1132(iVar2,1,pbVar3,uVar5);
      if (*param_1 == 0xff) {
        uVar1 = 0xffff;
        pbVar4 = pbVar3;
        do {
          pbVar4 = pbVar4 + 1;
          if (uVar1 == 0) break;
          uVar1 = uVar1 - 1;
        } while (*pbVar4 != 0);
        uVar1 = ~uVar1 - 1;
      }
      else {
        uVar1 = (uint)*param_1;
      }
    }
    if (pbVar3[uVar1] == 0x20) {
      local_4 = 1;
      if (0 < (int)(uVar1 - 1)) {
        local_4 = 1;
        do {
          if (pbVar3[uVar1 - local_4] != 0x20) break;
          local_4 = local_4 + 1;
        } while (0 < (int)(uVar1 - local_4));
      }
      FUN_15a0_1132(local_4,(uVar1 - local_4) + 1,pbVar3,uVar5);
      return;
    }
  }
  return;
}


