
/* ==== FUN_14a8_153a @ 14a8:153a ==== 
 * signature: undefined __stdcall16far FUN_14a8_153a(void)
 * body: 14a8:153a-14a8:15ad
 */

void __stdcall16far FUN_14a8_153a(byte *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined2 local_10c;
  undefined1 uStack_10a;
  undefined4 local_109 [64];
  uint local_6;
  undefined2 local_4;
  
  local_10c = DAT_1610_0cfe;
  uStack_10a = DAT_1610_0d00;
  puVar5 = local_109;
  for (iVar2 = 0x40; iVar2 != 0; iVar2 = iVar2 + -1) {
    puVar1 = puVar5;
    puVar5 = puVar5 + 1;
    *puVar1 = 0;
  }
  *(undefined2 *)puVar5 = 0;
  *(undefined1 *)(undefined2 *)((int)puVar5 + 2) = 0;
  local_4 = 1;
  iVar2 = 1;
  do {
    uVar7 = (undefined2)((ulong)param_1 >> 0x10);
    pbVar4 = (byte *)param_1;
    if (*param_1 == 0xff) {
      uVar3 = 0xffff;
      pbVar6 = pbVar4;
      do {
        pbVar6 = pbVar6 + 1;
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
      } while (*pbVar6 != 0);
      uVar3 = ~uVar3 - 1;
      local_6 = uVar3;
    }
    else {
      uVar3 = (uint)*param_1;
    }
    if ((int)uVar3 < iVar2) {
      return;
    }
    if (pbVar4[iVar2] == 0x26) {
      FUN_11d8_0c0c(pbVar4,uVar7,iVar2,&local_10c,unaff_SS);
      iVar2 = iVar2 + 1;
    }
    iVar2 = iVar2 + 1;
  } while( true );
}


