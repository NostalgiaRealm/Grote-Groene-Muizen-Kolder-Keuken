
/* ==== FUN_0041c0b0 @ 0041c0b0 ==== 
 * signature: undefined __stdcall FUN_0041c0b0(void)
 * body: 0041c0b0-0041c1b8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041c0b0(void)

{
  int iVar1;
  size_t _Size;
  uint *puVar2;
  int local_8;
  uint *local_4;
  
  local_8 = *(int *)(*DAT_0051086c + DAT_00510874 + -8);
  local_4 = *(uint **)(*DAT_0051086c + DAT_00510874 + -4);
  DAT_00510874 = DAT_00510874 + -8;
  FUN_0041ab20(&local_8);
  FUN_0041ab20(&DAT_00510878);
  if ((local_8 == 1) && (DAT_00510878 == 1)) {
    iVar1 = FUN_00410d10(local_4);
    iVar1 = iVar1 + -1;
    _Size = FUN_00410d10(_DAT_0051087c);
    puVar2 = FUN_00412590(local_4,iVar1 + _Size + 1);
    if (puVar2 != (uint *)0x0) {
      *(undefined1 *)(*local_4 + iVar1) = 0x20;
      FID_conflict__memcpy((void *)(*local_4 + iVar1 + 1),(void *)*_DAT_0051087c,_Size);
      FUN_0040eb00(_DAT_0051087c);
      DAT_00510878 = local_8;
      _DAT_0051087c = local_4;
      return;
    }
    FUN_0040eb40(local_8,local_4);
    FUN_004ddfe0(3);
    return;
  }
  FUN_0040eb40(local_8,local_4);
  FUN_004ddfe0(10);
  return;
}


