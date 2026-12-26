
/* ==== FUN_1550_0b42 @ 1550:0b42 ==== 
 * signature: undefined __stdcall16far FUN_1550_0b42(void)
 * body: 1550:0b42-1550:0b60;1550:0b62-1550:0ba6;1550:0ba8-1550:0bbc;1550:0bbe-1550:0bc2;1550:0bc4-1550:0bce
 */

ulong __stdcall16far FUN_1550_0b42(undefined4 param_1)

{
  char cVar1;
  undefined2 uVar2;
  long lVar3;
  undefined4 uVar4;
  uint local_6;
  
  lVar3 = FUN_1550_0972(param_1);
  uVar2 = (undefined2)((ulong)lVar3 >> 0x10);
  if ((lVar3 == 0) || (cVar1 = FUN_1050_2096(), cVar1 == '\0')) {
    return 0;
  }
  uVar4 = FUN_13a8_0000(0xd0002,*(undefined4 *)((int)lVar3 + 0x20));
  if ((int)((ulong)uVar4 >> 0x10) != 0) {
LAB_1550_0b93:
    local_6 = (uint)*(byte *)((int)lVar3 + 0x23);
    if (local_6 == 0) {
      local_6 = 10;
    }
    return (ulong)local_6;
  }
  if ((int)uVar4 == 0) {
    uVar2 = 0xffff;
  }
  else {
    if ((int)uVar4 != 1) goto LAB_1550_0b93;
    uVar2 = 0xfffe;
  }
  return CONCAT22(0xffff,uVar2);
}


