
/* ==== FUN_1300_0aaa @ 1300:0aaa ==== 
 * signature: undefined __stdcall16far FUN_1300_0aaa(void)
 * body: 1300:0aaa-1300:0b28;1300:0b2a-1300:0b2f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far FUN_1300_0aaa(undefined4 param_1,undefined2 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 unaff_SS;
  long local_a;
  int local_6;
  undefined2 local_4;
  
  local_4 = 0;
  iVar2 = FUN_1220_05fa(0,&local_a,unaff_SS,param_2);
  if ((iVar2 != 0) &&
     (uVar1 = *(undefined4 *)*(undefined4 *)((int)local_a + 0x82),
     (*(byte *)((int)uVar1 + 0x13) & 0x80) != 0)) {
    FUN_1300_09ce(&local_6,unaff_SS,param_1,4,local_a);
    if (local_6 != -1) {
      FUN_1300_0384();
      if ((local_a == _DAT_1610_0120) && (DAT_1610_01ae != 0)) {
        FUN_1300_14e2(local_a);
      }
      local_4 = 1;
    }
    return local_4;
  }
  return 0;
}


