
/* ==== FUN_1238_0846 @ 1238:0846 ==== 
 * signature: undefined __stdcall16far FUN_1238_0846(void)
 * body: 1238:0846-1238:0889
 */

undefined2 __stdcall16far FUN_1238_0846(uint param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 local_4;
  
  local_4 = 0;
  uVar2 = (undefined2)((ulong)DAT_1610_2a68 >> 0x10);
  if ((param_1 < *(uint *)((int)DAT_1610_2a68 + 4)) &&
     (iVar1 = param_1 * 0xee + (int)DAT_1610_2a68, *(long *)(iVar1 + 0x1a) != 0)) {
    local_4 = *(undefined2 *)(iVar1 + 0x20);
  }
  return local_4;
}


