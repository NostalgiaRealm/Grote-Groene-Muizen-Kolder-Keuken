
/* ==== FUN_1448_1f16 @ 1448:1f16 ==== 
 * signature: undefined __stdcall16far FUN_1448_1f16(void)
 * body: 1448:1f16-1448:1f2e;1448:1f30-1448:1f64;1448:1f66-1448:1fae;1448:1fb0-1448:1fcc
 */

void __stdcall16far FUN_1448_1f16(long param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined1 local_3;
  
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  iVar3 = (int)param_2;
  if (*(char *)(iVar3 + 0x16fb) == '\0') {
    iVar2 = iVar3 + 0x30;
  }
  else {
    iVar2 = iVar3 + 0x660;
  }
  bVar1 = *(byte *)(iVar2 + 5);
  local_3 = bVar1 & 0x24;
  if ((param_1 < 1) || (0x7fff < param_1)) {
    if (*(char *)(iVar3 + 0x16fb) == '\0') {
      iVar2 = iVar3 + 0x30;
    }
    else {
      iVar2 = iVar3 + 0x660;
    }
    *(undefined2 *)(iVar2 + 8) = 0;
    local_3 = bVar1 & 0x20;
  }
  else {
    if (*(char *)(iVar3 + 0x16fb) == '\0') {
      iVar2 = iVar3 + 0x30;
    }
    else {
      iVar2 = iVar3 + 0x660;
    }
    *(undefined2 *)(iVar2 + 8) = (undefined2)param_1;
  }
  if (*(char *)(iVar3 + 0x16fb) == '\0') {
    iVar3 = iVar3 + 0x30;
  }
  else {
    iVar3 = iVar3 + 0x660;
  }
  *(byte *)(iVar3 + 5) = local_3;
  return;
}


