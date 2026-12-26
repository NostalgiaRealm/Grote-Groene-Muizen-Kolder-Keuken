
/* ==== FUN_1010_1e46 @ 1010:1e46 ==== 
 * signature: undefined __cdecl16far FUN_1010_1e46(void)
 * body: 1010:1e46-1010:1fc8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far
FUN_1010_1e46(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 uVar1;
  char cVar3;
  int iVar2;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar7;
  undefined1 local_28;
  undefined1 local_27 [31];
  uint local_8;
  uint local_6;
  uint local_4;
  
  local_28 = 0x25;
  LSTRCPY(unaff_CS,param_1,param_2,local_27);
  LSTRCAT(0x1088,0x7402,0x1010,&local_28);
  uVar7 = param_4;
  uVar1 = LSTRLEN(0x1088,param_3);
  cVar3 = (char)((uint)uVar1 >> 8) + '\x01';
  uVar4 = (int)(CONCAT11(cVar3,(char)uVar1) + (uint)(byte)(cVar3 >> 7)) >> 8;
  if (uVar4 == 0) {
    uVar4 = 1;
  }
  local_8 = uVar4;
  for (uVar6 = 0; uVar6 < DAT_1018_0466; uVar6 = uVar6 + 1) {
    iVar2 = LSTRCMPI(0x1088,&local_28,unaff_SS,uVar6 * 0x11 + DAT_1018_05b4);
    if (iVar2 == 0) break;
  }
  uVar5 = local_8;
  uVar1 = 0x1088;
  local_6 = uVar6;
  if (uVar6 < DAT_1018_0466) {
    local_4 = uVar6 + 1;
    uVar4 = local_4;
    while ((uVar4 < DAT_1018_0466 && (*(char *)(uVar4 * 0x11 + DAT_1018_05b4) == '\0'))) {
      uVar4 = uVar4 + 1;
    }
    if (uVar6 + local_8 != uVar4) {
      if (uVar4 < DAT_1018_0466) {
        iVar2 = uVar6 + local_8;
        FUN_1000_04d6(iVar2 * 0x100 + DAT_1018_0476,DAT_1018_0478,uVar4 * 0x100 + DAT_1018_0476,
                      DAT_1018_0478,(uint)(byte)((char)DAT_1018_0466 - (char)uVar4) << 8,uVar7);
        uVar1 = 0x1000;
        FUN_1000_04d6(iVar2 * 0x11 + DAT_1018_05b4,DAT_1018_05b6,uVar4 * 0x11 + DAT_1018_05b4,
                      DAT_1018_05b6,(DAT_1018_0466 - uVar4) * 0x11);
      }
      DAT_1018_0466 = DAT_1018_0466 + (uVar5 - (uVar4 - local_6));
      uVar5 = local_8;
    }
  }
  else {
    if (0xf9 < uVar4 + uVar6) {
      return;
    }
    uVar1 = 0x1088;
    LSTRCPY(0x1088,&local_28,unaff_SS,uVar6 * 0x11 + DAT_1018_05b4);
    DAT_1018_0466 = DAT_1018_0466 + uVar4;
    uVar5 = local_8;
  }
  for (; 1 < uVar5; uVar5 = uVar5 - 1) {
    *(undefined1 *)((local_6 + uVar5) * 0x11 + DAT_1018_05b4 + -0x11) = 0;
  }
  LSTRCPY(uVar1,param_3,param_4,local_6 * 0x100 + DAT_1018_0476);
  return;
}


