
/* ==== FUN_1010_5922 @ 1010:5922 ==== 
 * signature: undefined __cdecl16far FUN_1010_5922(void)
 * body: 1010:5922-1010:5a04
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_1010_5922(void)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  char local_102 [256];
  
  if ((DAT_1018_0010 != -1) || (DAT_1018_0012 != -1)) {
    if ((DAT_1018_08f6 != 0) && (iVar3 = FUN_1008_e5de(), iVar3 != 0)) {
      FILEWRITE(0x14,0x7998,0x1010,DAT_1018_0010,DAT_1018_0012);
    }
    FUN_1010_3fb6(DAT_1018_0010,DAT_1018_0012);
    FUN_1008_a494(local_102);
    if (((local_102[0] != '\0') && (DAT_1018_0520 != '\x01')) && (DAT_1018_04fe == 0)) {
      uVar4 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
      iVar3 = (int)_DAT_1018_052a;
      uVar2 = *(undefined2 *)(iVar3 + 0x16);
      uVar1 = *(undefined1 *)(iVar3 + 0x18);
      *(undefined1 *)(iVar3 + 0x18) = 0;
      uVar4 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
      *(uint *)((int)_DAT_1018_052a + 0x16) = (uint)*(byte *)((int)_DAT_1018_052a + 0x18);
      FUN_1008_bd62(DAT_1018_04ba,DAT_1018_04bc,local_102);
      *(undefined2 *)((int)_DAT_1018_052a + 0x16) = uVar2;
      *(undefined1 *)((int)_DAT_1018_052a + 0x18) = uVar1;
    }
    FUN_1010_3818(DAT_1018_04ba,DAT_1018_04bc);
  }
  return;
}


