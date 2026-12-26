
/* ==== FUN_1448_1e60 @ 1448:1e60 ==== 
 * signature: undefined __stdcall16far FUN_1448_1e60(void)
 * body: 1448:1e60-1448:1e78;1448:1e7a-1448:1ea8;1448:1eaa-1448:1ec6
 */

void __stdcall16far FUN_1448_1e60(long param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined1 local_3;
  
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  iVar2 = (int)param_2;
  if (*(char *)(iVar2 + 0x16fb) == '\0') {
    iVar1 = iVar2 + 0x30;
  }
  else {
    iVar1 = iVar2 + 0x660;
  }
  local_3 = *(byte *)(iVar1 + 5) & 0x20;
  if (param_1 != 0) {
    local_3 = local_3 | 4;
  }
  if (*(char *)(iVar2 + 0x16fb) == '\0') {
    iVar2 = iVar2 + 0x30;
  }
  else {
    iVar2 = iVar2 + 0x660;
  }
  *(byte *)(iVar2 + 5) = local_3;
  return;
}


