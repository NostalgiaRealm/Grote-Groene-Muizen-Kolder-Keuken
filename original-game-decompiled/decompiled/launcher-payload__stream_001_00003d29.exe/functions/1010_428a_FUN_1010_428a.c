
/* ==== FUN_1010_428a @ 1010:428a ==== 
 * signature: undefined __cdecl16far FUN_1010_428a(void)
 * body: 1010:428a-1010:449e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __cdecl16far FUN_1010_428a(byte param_1)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  
  if ((param_1 & 0x80) != 0) {
    if (DAT_1018_04a8 != 0 || DAT_1018_04a6 != 0) {
      uVar8 = 0x1010;
      FUN_1010_1dba(0x7920,0x1010,(char *)DAT_1018_0a7e,DAT_1018_0a7e._2_2_);
      iVar4 = 0;
      while( true ) {
        uVar6 = (undefined2)((ulong)_DAT_1018_04a6 >> 0x10);
        iVar2 = (int)_DAT_1018_04a6;
        if (*(char *)(iVar2 + iVar4) == '\0') break;
        uVar7 = (undefined2)((ulong)DAT_1018_0a7e >> 0x10);
        pcVar3 = (char *)DAT_1018_0a7e;
        if (pcVar3[iVar4] == '\0') break;
        if ((*(byte *)((byte)~*(byte *)(iVar2 + iVar4) + 0x1d9) & 2) == 0) {
          uVar1 = (uint)(byte)~*(byte *)(iVar2 + iVar4);
        }
        else {
          uVar1 = (byte)~*(byte *)(iVar2 + iVar4) - 0x20;
        }
        if ((*(byte *)(pcVar3[iVar4] + 0x1d9) & 2) == 0) {
          uVar5 = (uint)pcVar3[iVar4];
        }
        else {
          uVar5 = (int)pcVar3[iVar4] - 0x20;
        }
        if (uVar5 != uVar1) break;
        iVar4 = iVar4 + 1;
      }
      do {
        uVar6 = (undefined2)((ulong)_DAT_1018_04a6 >> 0x10);
        iVar2 = (int)_DAT_1018_04a6;
        uVar7 = (undefined2)((ulong)DAT_1018_0a7e >> 0x10);
        if ((*(char *)(iVar2 + iVar4) == '\0') && (((char *)DAT_1018_0a7e)[iVar4] == '\0')) {
          FUN_1000_0e2c(iVar2,uVar6);
          _DAT_1018_04a6 = 0;
          return 0;
        }
        if (((*(char *)(iVar2 + iVar4) != '\0') || (((char *)DAT_1018_0a7e)[iVar4] != '\0')) &&
           (*DAT_1018_0a7e != '\0')) {
          uVar6 = (undefined2)((ulong)DAT_1018_0522 >> 0x10);
          iVar4 = (int)DAT_1018_0522;
          uVar8 = 0x1010;
          FUN_1010_44a0(0,*(undefined2 *)(iVar4 + 0x88),*(undefined2 *)(iVar4 + 0x8a),
                        *(undefined2 *)(iVar4 + 0x44),*(undefined2 *)(iVar4 + 0x46),2);
        }
        uVar6 = (undefined2)((ulong)DAT_1018_0522 >> 0x10);
        LSTRCPY(uVar8,*(undefined2 *)((int)DAT_1018_0522 + 0x80),
                *(undefined2 *)((int)DAT_1018_0522 + 0x82),DAT_1018_09f8);
        LSTRCPY(0x1088,DAT_1018_09f8,DAT_1018_09fa,DAT_1018_10bc);
        LSTRCAT(0x1088,0x792a,0x1010,DAT_1018_10bc);
        uVar8 = (undefined2)((ulong)DAT_1018_0522 >> 0x10);
        LSTRCPY(0x1088,*(undefined2 *)((int)DAT_1018_0522 + 0x84),
                *(undefined2 *)((int)DAT_1018_0522 + 0x86),DAT_1018_10c2);
        uVar8 = 0x1088;
        iVar4 = DIALOGBOX(0x1088,0x2418,0x1008,DAT_1018_044c,0x603,0);
        if (iVar4 == 2) {
          return 1;
        }
        iVar4 = 0;
        while( true ) {
          uVar6 = (undefined2)((ulong)_DAT_1018_04a6 >> 0x10);
          iVar2 = (int)_DAT_1018_04a6;
          if (*(char *)(iVar2 + iVar4) == '\0') break;
          uVar7 = (undefined2)((ulong)DAT_1018_0a7e >> 0x10);
          pcVar3 = (char *)DAT_1018_0a7e;
          if (pcVar3[iVar4] == '\0') break;
          if ((*(byte *)((byte)~*(byte *)(iVar2 + iVar4) + 0x1d9) & 2) == 0) {
            uVar1 = (uint)(byte)~*(byte *)(iVar2 + iVar4);
          }
          else {
            uVar1 = (byte)~*(byte *)(iVar2 + iVar4) - 0x20;
          }
          if ((*(byte *)(pcVar3[iVar4] + 0x1d9) & 2) == 0) {
            uVar5 = (uint)pcVar3[iVar4];
          }
          else {
            uVar5 = (int)pcVar3[iVar4] - 0x20;
          }
          if (uVar5 != uVar1) break;
          iVar4 = iVar4 + 1;
        }
      } while( true );
    }
  }
  return 0;
}


