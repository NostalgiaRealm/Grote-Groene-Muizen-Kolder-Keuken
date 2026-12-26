
/* ==== FUN_1010_44a0 @ 1010:44a0 ==== 
 * signature: undefined __cdecl16far FUN_1010_44a0(void)
 * body: 1010:44a0-1010:4583
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl16far
FUN_1010_44a0(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,uint param_6)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  
  if (*(int *)((int)_DAT_1018_052a + 0x20) != 0) {
    return 1;
  }
  if (((param_1 == 0) && (param_1 = DAT_1018_0a0e, DAT_1018_0a0e == 0)) &&
     (param_1 = DAT_1018_044c, DAT_1018_10b2 != 0)) {
    param_1 = DAT_1018_10b2;
  }
  do {
    DAT_1018_10c8 = param_4;
    DAT_1018_10ca = param_5;
    DAT_1018_09d4 = param_2;
    DAT_1018_09d6 = param_3;
    _DAT_1018_10c6 = param_6;
    iVar1 = DIALOGBOX(unaff_CS,0x4584,0x1010,param_1,0x72,0);
    if ((iVar1 == 2) && ((param_6 & 0xc0) == 0)) {
      uVar3 = (undefined2)((ulong)DAT_1018_0522 >> 0x10);
      iVar2 = (int)DAT_1018_0522;
      DAT_1018_09d4 = *(undefined2 *)(iVar2 + 0x7c);
      DAT_1018_09d6 = *(undefined2 *)(iVar2 + 0x7e);
      DAT_1018_10c8 = *(undefined2 *)(iVar2 + 0x48);
      DAT_1018_10ca = *(undefined2 *)(iVar2 + 0x4a);
      _DAT_1018_10c6 = 0xf;
      iVar2 = DIALOGBOX(0x1088,0x4584,0x1010,param_1,0x72,0);
      if (iVar2 == 1) {
        return 2;
      }
    }
    unaff_CS = 0x1088;
    if (iVar1 != 2) {
      return iVar1;
    }
    if ((param_6 & 0x40) != 0) {
      return 2;
    }
  } while ((param_6 & 0x80) == 0);
  return 2;
}


