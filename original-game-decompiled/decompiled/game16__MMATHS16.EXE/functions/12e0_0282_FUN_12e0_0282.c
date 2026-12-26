
/* ==== FUN_12e0_0282 @ 12e0:0282 ==== 
 * signature: undefined __cdecl16far FUN_12e0_0282(void)
 * body: 12e0:0282-12e0:0330;12e0:0332-12e0:0379
 */

void __cdecl16far FUN_12e0_0282(void)

{
  char *pcVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  char *pcVar5;
  undefined2 unaff_SS;
  byte local_10e;
  char local_10d;
  byte local_10c [260];
  uint local_8;
  undefined2 local_6;
  byte *local_4;
  
  uVar3 = 0;
  puVar4 = (uint *)0x84ec;
  do {
    *puVar4 = uVar3 | 0x2000;
    uVar3 = uVar3 + 1;
    puVar4 = puVar4 + 1;
  } while (puVar4 < (uint *)0x852d);
  uVar3 = 0x21;
  puVar4 = (uint *)0x852e;
  do {
    *puVar4 = uVar3 | 0x8000;
    uVar3 = uVar3 + 1;
    puVar4 = puVar4 + 1;
  } while (puVar4 < (uint *)0x86eb);
  DAT_1608_8506 = 0x1000;
  uVar3 = 0x30;
  puVar4 = (uint *)0x854c;
  do {
    *puVar4 = uVar3 | 0x4000;
    uVar3 = uVar3 + 1;
    puVar4 = puVar4 + 1;
  } while (puVar4 < (uint *)0x855f);
  DAT_1610_2dbe = 0xc2;
  if (DAT_1610_2e32 != '\0') {
    DAT_1610_2dbe = 0xac;
  }
  *(uint *)(DAT_1610_2dbe * 2 + -0x7b14) = DAT_1610_2dbe | 0x2000;
  FUN_1260_036c(0x1080001,&local_10e,unaff_SS);
  if (local_10e == 0xff) {
    pcVar5 = &local_10d;
    uVar3 = 0xffff;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar1 = pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (*pcVar1 != '\0');
    local_8 = ~uVar3 - 1;
  }
  else {
    local_8 = (uint)local_10e;
  }
  local_6 = 1;
  if (1 < (int)local_8) {
    local_4 = local_10c;
    uVar3 = local_8 >> 1;
    do {
      uVar2 = (uint)*local_4;
      *(uint *)((uint)local_4[-1] * 2 + -0x7b14) = uVar2;
      local_4 = local_4 + 2;
      *(uint *)(uVar2 * 2 + -0x7b14) = uVar2;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  return;
}


