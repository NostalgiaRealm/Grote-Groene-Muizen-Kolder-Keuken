
/* ==== F9 @ 1008:df48 ==== 
 * signature: undefined __stdcall16far F9(void)
 * body: 1008:df48-1008:e046
 */

undefined2 __stdcall16far F9(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined1 local_34c [256];
  undefined1 local_24c [256];
  undefined1 local_14c [256];
  undefined1 local_4c [32];
  undefined1 local_2c [38];
  int local_6;
  uint local_4;
  
  iVar2 = *(int *)((int)param_1 + 0x1a);
  local_6 = iVar2;
  FUN_1010_2256(local_2c);
  local_6 = iVar2;
  local_4 = thunk_FUN_1000_0f30(local_2c);
  FUN_1010_2256(local_4c);
  local_6 = iVar2;
  FUN_1010_2256(local_14c);
  local_6 = iVar2;
  FUN_1010_2256(local_24c);
  local_6 = iVar2;
  FUN_1010_2256(local_34c);
  iVar1 = FUN_1008_4b84((int)local_4 >> 1,local_14c);
  if (iVar2 == 0 && iVar1 == 0) {
    if ((local_4 & 1) != 0) {
      FUN_1010_24b8(DAT_1018_0446,DAT_1018_0448);
    }
  }
  else {
    LSTRCPY(0x1008,local_24c,unaff_SS,DAT_1018_0446);
  }
  FUN_1010_1e46(local_4c);
  return 0;
}


