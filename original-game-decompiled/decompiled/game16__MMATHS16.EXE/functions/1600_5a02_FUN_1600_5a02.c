
/* ==== FUN_1600_5a02 @ 1600:5a02 ==== 
 * signature: undefined __cdecl16far FUN_1600_5a02(void)
 * body: 1600:5a02-1600:5a12;1600:5a14-1600:5a31
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __cdecl16far FUN_1600_5a02(void)

{
  int iVar1;
  undefined2 unaff_SS;
  long local_6;
  
  if (_DAT_1610_2884 != 0) {
    local_6 = _DAT_1610_2884;
    iVar1 = FUN_1120_0c94(&local_6,unaff_SS);
    if (iVar1 == 0) {
      return (undefined2)local_6;
    }
  }
  return 0;
}


