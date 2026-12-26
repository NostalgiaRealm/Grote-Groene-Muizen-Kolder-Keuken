
/* ==== FUN_1508_0732 @ 1508:0732 ==== 
 * signature: undefined __stdcall16far FUN_1508_0732(void)
 * body: 1508:0732-1508:0776;1508:0778-1508:078e;1508:0790-1508:0836
 */

int __stdcall16far FUN_1508_0732(undefined2 param_1,undefined4 param_2,undefined4 param_3)

{
  long *plVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 local_16;
  long local_12;
  undefined4 *local_e;
  int local_a;
  char local_7;
  undefined4 local_6;
  
  local_7 = '\0';
  FUN_14f8_3368(&local_a,unaff_SS,param_3);
  if (local_a < 0) {
    FUN_1508_06c8(&local_e,unaff_SS,param_3);
    local_7 = '\x01';
    if (local_e != (undefined4 *)0x0) {
      local_6 = *(long *)((int)*local_e + 4);
    }
  }
  else {
    uVar3 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)0x87b0 >> 0x10);
    iVar2 = (int)*(undefined4 *)*(undefined4 *)0x87b0;
    if ((long)local_a < *(long *)(iVar2 + 8)) {
      local_e = (undefined4 *)*(undefined4 *)(local_a * 0xc + iVar2 + 0x60);
    }
    else {
      local_e = (undefined4 *)0x0;
    }
  }
  FUN_14f8_35a0(param_2,local_e,param_3);
  if ((local_7 != '\0') && (local_e != (undefined4 *)0x0)) {
    plVar1 = (long *)((int)*local_e + 4);
    *plVar1 = *plVar1 + local_6;
  }
  iVar2 = FUN_14f8_3636(&local_16,unaff_SS,param_3);
  local_6._2_2_ = iVar2;
  if (iVar2 == 0) {
    if (local_e == (undefined4 *)0x0) {
      FUN_1058_0a96(local_16,local_12);
    }
    else {
      *(long *)((int)*local_e + 0x22) = local_12;
      if (local_12 != 0) {
        FUN_1058_0eea(local_e);
      }
    }
  }
  return local_6._2_2_;
}


