
/* ==== FUN_1008_0a78 @ 1008:0a78 ==== 
 * signature: undefined __cdecl16far FUN_1008_0a78(void)
 * body: 1008:0a78-1008:0b20;1008:0b22-1008:0bf6
 */

/* WARNING: Removing unreachable block (ram,0x10080b6a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __cdecl16far FUN_1008_0a78(int param_1,uint param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  long lVar3;
  undefined4 uVar4;
  
  FUN_1008_317c();
  lVar3 = FUN_1008_0c92();
  if (lVar3 != -1) {
    uVar4 = FUN_1008_0c92();
    iVar2 = (param_3 - (int)((ulong)uVar4 >> 0x10)) - (uint)(param_2 < (uint)uVar4);
    if ((-1 < iVar2) && ((0 < iVar2 || (param_2 != (uint)uVar4)))) {
      FUN_1008_32bc();
      uVar1 = *(undefined1 *)(param_1 + 0x14ee);
      *(byte *)(param_1 + 0x14ee) = *(byte *)(param_1 + 0x14ee) & 0x7f;
      do {
        iVar2 = FUN_1008_0700();
      } while (iVar2 != -1);
      *(undefined1 *)(param_1 + 0x14ee) = uVar1;
      if (_DAT_1610_14e6 == 5) {
        DAT_1610_14d6 = 0xd;
      }
      return 0xffff;
    }
    FUN_1008_0c92();
    FUN_1008_323e();
    FUN_1008_0c92();
    if (param_1 == 0) {
      return 0x4000;
    }
  }
  return 0xffff;
}


