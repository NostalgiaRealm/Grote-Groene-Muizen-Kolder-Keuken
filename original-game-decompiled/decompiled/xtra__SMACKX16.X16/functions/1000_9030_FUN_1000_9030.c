
/* ==== FUN_1000_9030 @ 1000:9030 ==== 
 * signature: int __cdecl16far FUN_1000_9030(void)
 * body: 1000:9030-1000:9128
 */

int __cdecl16far FUN_1000_9030(void)

{
  undefined2 *puVar1;
  int in_AX;
  int in_DX;
  int iVar2;
  undefined2 uVar3;
  int local_e;
  
  DAT_1018_0080 = 1;
  FUN_1000_8350();
  uVar3 = (undefined2)((ulong)*(undefined4 *)(in_AX + 4) >> 0x10);
  iVar2 = (int)*(undefined4 *)(in_AX + 4);
  puVar1 = (undefined2 *)(*(int *)*(undefined2 *)(iVar2 + 0x24) + 0x34);
  (*(code *)*puVar1)();
  iVar2 = in_DX;
  local_e = FUN_1000_7000();
  if ((iVar2 == 0) && (local_e == 0)) {
    local_e = FUN_1000_6e00();
  }
  else {
    FUN_1000_6e00();
  }
  DAT_1018_0080 = 0;
  puVar1 = (undefined2 *)(*(int *)*(undefined2 *)(*(int *)(in_AX + 4) + 0x24) + 0x58);
  (*(code *)*puVar1)();
  return local_e;
}


