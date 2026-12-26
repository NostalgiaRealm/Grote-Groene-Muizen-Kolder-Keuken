
/* ==== FUN_1388_077c @ 1388:077c ==== 
 * signature: undefined __stdcall16far FUN_1388_077c(void)
 * body: 1388:077c-1388:07ce;1388:07d0-1388:07f7
 */

long __stdcall16far FUN_1388_077c(int param_1,undefined2 param_2)

{
  long *plVar1;
  int iVar2;
  uint uVar3;
  undefined2 uVar4;
  long local_6;
  
  uVar3 = 0;
  local_6 = FUN_1388_0644(param_1,param_2);
  if (local_6 == -1) {
    uVar4 = (undefined2)((ulong)*(undefined4 *)(param_1 + 0x16) >> 0x10);
    iVar2 = (int)*(undefined4 *)(param_1 + 0x16);
    if (*(long *)(iVar2 + 4) == *(long *)(iVar2 + 8)) {
      iVar2 = FUN_1388_04ae(0,0,param_1,param_2);
      uVar3 = (uint)(iVar2 != 0);
      if (uVar3 != 0) {
        local_6 = -1;
        goto LAB_1388_07e5;
      }
    }
    uVar4 = (undefined2)((ulong)*(undefined4 *)(param_1 + 0x16) >> 0x10);
    iVar2 = (int)*(undefined4 *)(param_1 + 0x16);
    local_6 = *(long *)(iVar2 + 8);
    plVar1 = (long *)(iVar2 + 8);
    *plVar1 = *plVar1 + 1;
  }
LAB_1388_07e5:
  *(uint *)(param_1 + 0x66) = uVar3;
  return local_6;
}


