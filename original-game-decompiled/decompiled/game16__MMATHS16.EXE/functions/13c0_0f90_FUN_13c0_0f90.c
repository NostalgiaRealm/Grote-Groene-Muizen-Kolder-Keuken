
/* ==== FUN_13c0_0f90 @ 13c0:0f90 ==== 
 * signature: undefined __stdcall16far FUN_13c0_0f90(void)
 * body: 13c0:0f90-13c0:109a
 */

void __stdcall16far FUN_13c0_0f90(undefined4 *param_1,undefined2 param_2)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  long local_a;
  long local_6;
  
  if ((*(char *)((int)*param_1 + 6) == '\0') || (*(char *)((int)*param_1 + 0xb) == '\0'))
  goto code_r0x13c01092;
  local_a = FUN_13c0_0b4e(*(undefined2 *)((int)*param_1 + 0x3a));
  if (*(char *)((int)*param_1 + 0x50) == '\0') {
    if (*(long *)((int)*param_1 + 0x1e) == 0) {
      local_6 = FUN_13c0_0b34(*(undefined2 *)((int)*param_1 + 0x3a));
    }
    else {
      uVar3 = (undefined2)((ulong)*param_1 >> 0x10);
      iVar2 = (int)*param_1;
      local_6 = CONCAT22(*(undefined2 *)(iVar2 + 0x20),*(undefined2 *)(iVar2 + 0x1e));
    }
  }
  else if (*(long *)((int)*param_1 + 0x1a) == 0) {
    local_6 = 0;
  }
  else {
    uVar3 = (undefined2)((ulong)*param_1 >> 0x10);
    iVar2 = (int)*param_1;
    local_6 = CONCAT22(*(undefined2 *)(iVar2 + 0x1c),*(undefined2 *)(iVar2 + 0x1a));
  }
  if (((*(char *)((int)*param_1 + 0x50) == '\0') || (local_6 < local_a)) &&
     ((*(char *)((int)*param_1 + 0x50) != '\0' || (local_a < local_6)))) {
    iVar2 = FUN_13c0_0f10(param_1,param_2);
    if (iVar2 == 0) goto code_r0x13c01092;
    cVar1 = FUN_13c0_10b2(param_1,param_2);
    if (cVar1 != '\0') {
      FUN_13c0_01f2(param_1,param_2);
      goto code_r0x13c01092;
    }
  }
  *(undefined1 *)((int)*param_1 + 6) = 0;
code_r0x13c01092:
  FUN_13c0_109c();
  return;
}


