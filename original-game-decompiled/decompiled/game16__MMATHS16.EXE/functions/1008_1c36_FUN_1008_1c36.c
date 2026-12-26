
/* ==== FUN_1008_1c36 @ 1008:1c36 ==== 
 * signature: undefined __cdecl16far FUN_1008_1c36(void)
 * body: 1008:1c36-1008:1c8a;1008:1c8c-1008:1ca3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __cdecl16far FUN_1008_1c36(undefined1 *param_1,undefined2 param_2,int param_3)

{
  undefined1 *puVar1;
  undefined2 uVar2;
  
  DAT_1610_28ce = 0x42;
  DAT_1610_28ca = param_1;
  DAT_1610_28cc = param_2;
  _DAT_1610_28c4 = (undefined1 *)CONCAT22(param_2,param_1);
  DAT_1610_28c8 = param_3;
  uVar2 = FUN_1008_3f2a();
  puVar1 = _DAT_1610_28c4;
  DAT_1610_28c8 = DAT_1610_28c8 + -1;
  if (DAT_1610_28c8 < 0) {
    FUN_1008_4420(0,(undefined2 *)&DAT_1610_28c4,0x1610);
  }
  else {
    _DAT_1610_28c4 = (undefined1 *)CONCAT22(_DAT_1610_28c6,DAT_1610_28c4 + 1);
    *puVar1 = 0;
  }
  return uVar2;
}


