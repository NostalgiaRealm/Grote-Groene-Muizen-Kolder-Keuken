
/* ==== FUN_1008_0f16 @ 1008:0f16 ==== 
 * signature: undefined __cdecl16far FUN_1008_0f16(void)
 * body: 1008:0f16-1008:0f34;1008:0f36-1008:0f85
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __cdecl16far FUN_1008_0f16(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  
  if ((param_1 < 0) || (DAT_1610_14ec <= param_1)) {
    DAT_1610_14d6 = 9;
    uVar1 = 0xffff;
  }
  else if (((DAT_1610_1648 == 0) || ((param_1 < DAT_1610_14e8 && (2 < param_1)))) &&
          (0x31d < CONCAT11(DAT_1610_14e0._1_1_,(undefined1)DAT_1610_14e0))) {
    iVar2 = _DAT_1610_14e6;
    if (((*(byte *)(param_1 + 0x14ee) & 1) != 0) && (iVar2 = FUN_1008_3304(), iVar2 == 0)) {
      return 0;
    }
    _DAT_1610_14e6 = iVar2;
    DAT_1610_14d6 = 9;
    uVar1 = 0xffff;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


