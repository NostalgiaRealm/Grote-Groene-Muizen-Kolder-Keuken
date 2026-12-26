
/* ==== FUN_13f0_017e @ 13f0:017e ==== 
 * signature: undefined __stdcall16far FUN_13f0_017e(void)
 * body: 13f0:017e-13f0:0201
 */

void __stdcall16far FUN_13f0_017e(int *param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long local_6;
  
  local_6 = 0;
  iVar1 = *param_1;
  iVar2 = param_1[1];
  if (*(long *)(iVar1 + 0x34) != 0) {
    local_6 = FUN_1068_0574(*(undefined4 *)(iVar1 + 0x34));
  }
  if (*(long *)(iVar1 + 0x38) != 0) {
    lVar3 = FUN_1068_0574(*(undefined4 *)(iVar1 + 0x38));
    local_6 = lVar3 + local_6;
  }
  if (*(long *)(iVar1 + 0x3c) != 0) {
    lVar3 = FUN_1068_0574(*(undefined4 *)(iVar1 + 0x3c));
    local_6 = lVar3 + local_6;
  }
  *(long *)(param_1 + 0xd) = local_6;
  return;
}


