
/* ==== FUN_1550_1140 @ 1550:1140 ==== 
 * signature: undefined __stdcall16far FUN_1550_1140(void)
 * body: 1550:1140-1550:1166;1550:1168-1550:11ea;1550:11ec-1550:125a;1550:125c-1550:134a;1550:134c-1550:138c
 */

int __stdcall16far FUN_1550_1140(long param_1,undefined4 *param_2)

{
  char *pcVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  undefined2 unaff_SS;
  long lVar7;
  undefined1 local_548 [278];
  undefined1 local_432 [278];
  byte local_31c;
  char local_31b [261];
  byte local_216;
  char local_215 [261];
  undefined1 local_110 [262];
  undefined1 local_a [2];
  int local_8;
  undefined2 local_6;
  uint local_4;
  
  lVar7 = FUN_1010_02c0(*param_2);
  local_6 = (undefined2)((ulong)lVar7 >> 0x10);
  iVar4 = (int)lVar7;
  if (lVar7 == 0) {
    return -1;
  }
  *(byte *)(iVar4 + 0xc) = *(byte *)(iVar4 + 0xc) & 0xbf;
  if (param_1 == 0) {
    bVar2 = *(byte *)(iVar4 + 0xe);
    if (bVar2 == 0xd) {
      return -1;
    }
    if (bVar2 < 0xe) {
      if (bVar2 == 6) {
        cVar3 = FUN_1088_0744(lVar7);
        if (cVar3 == '\0') {
          return 0;
        }
        local_4 = FUN_1250_0d6a(local_432,unaff_SS,*param_2,iVar4,local_6);
        if (local_4 != 0) {
          return local_4;
        }
        FUN_1170_0f02(local_110,unaff_SS,local_432,unaff_SS);
        goto code_r0x15501238;
      }
      if (('\x02' < (char)(bVar2 - 6)) && ((char)(bVar2 - 9) < '\x02')) {
        return -1;
      }
    }
    cVar3 = FUN_1040_0e20(local_a,unaff_SS,*param_2);
    if (cVar3 == '\0') {
      return -1;
    }
    FUN_13d8_08c4(0,0,0x20000,iVar4,local_6);
    FUN_13d8_08c4(0,0,0x30000,iVar4,local_6);
    FUN_13d8_07e2(0,iVar4,local_6);
    FUN_1220_0868();
  }
  else {
    cVar3 = FUN_1088_0744(lVar7);
    if (cVar3 == '\0') {
code_r0x15501238:
      iVar4 = FUN_1550_10ca();
      return iVar4;
    }
    local_4 = FUN_1258_03d2();
    if (local_4 == 0x23) {
      return -1;
    }
    local_8 = iVar4;
    cVar3 = FUN_10c8_0108(*(undefined2 *)param_2,local_4,2,param_1,local_548,unaff_SS);
    iVar4 = local_8;
    if (cVar3 == '\0') {
      return -0x2b;
    }
    *(uint *)(local_8 + 0xc) = *(uint *)(local_8 + 0xc) & 0xfefb;
    FUN_13d8_0512();
    FUN_1170_01d2();
    FUN_10c8_023e(&local_216,unaff_SS,local_548,unaff_SS);
    FUN_1180_03c6(local_548,unaff_SS);
    FUN_1170_0f02(&local_31c,unaff_SS,local_548,unaff_SS);
    if (local_31c == 0xff) {
      pcVar6 = local_31b;
      uVar5 = 0xffff;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar1 = pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (*pcVar1 != '\0');
      uVar5 = ~uVar5 - 1;
      local_4 = uVar5;
    }
    else {
      uVar5 = (uint)local_31c;
    }
    FUN_13d8_08c4(uVar5 + 2,(int)(uVar5 + 2) >> 0xf,&local_31c,unaff_SS,2,iVar4,local_6);
    if (local_216 == 0xff) {
      pcVar6 = local_215;
      uVar5 = 0xffff;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar1 = pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (*pcVar1 != '\0');
      uVar5 = ~uVar5 - 1;
      local_4 = uVar5;
    }
    else {
      uVar5 = (uint)local_216;
    }
    FUN_13d8_08c4(uVar5 + 2,(int)(uVar5 + 2) >> 0xf,&local_216,unaff_SS,3,iVar4,local_6);
    FUN_13d8_07e2(1,iVar4,local_6);
    FUN_1550_0000();
  }
  return 0;
}


