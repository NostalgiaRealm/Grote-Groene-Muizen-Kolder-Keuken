
/* ==== FUN_1008_54c2 @ 1008:54c2 ==== 
 * signature: undefined __cdecl16far FUN_1008_54c2(void)
 * body: 1008:54c2-1008:5524
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * __cdecl16far FUN_1008_54c2(int param_1,undefined2 param_2)

{
  uint uVar1;
  int unaff_BP;
  undefined2 unaff_SS;
  int local_8 [2];
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1610;
  uVar1 = FUN_1008_6192(0,param_1,param_2,local_8,unaff_SS,0x28de,0x1610);
  DAT_1610_28d8 = local_8[0] - param_1;
  DAT_1610_28d7 = 0;
  if ((uVar1 & 4) != 0) {
    DAT_1610_28d7 = 2;
  }
  if ((uVar1 & 1) != 0) {
    DAT_1610_28d7 = DAT_1610_28d7 | 1;
  }
  DAT_1610_28d6 = (uVar1 & 2) != 0;
  return (undefined1 *)&DAT_1610_28d6;
}


