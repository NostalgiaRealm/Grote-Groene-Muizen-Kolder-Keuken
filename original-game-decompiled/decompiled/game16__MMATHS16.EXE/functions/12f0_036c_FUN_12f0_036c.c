
/* ==== FUN_12f0_036c @ 12f0:036c ==== 
 * signature: undefined __stdcall16far FUN_12f0_036c(void)
 * body: 12f0:036c-12f0:03dd
 */

void __stdcall16far FUN_12f0_036c(undefined4 param_1)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  if ((*(long *)(iVar3 + 0xc) != 0) || (*(int *)(iVar3 + 0x16) == 9)) {
    uVar1 = *(uint *)(iVar3 + 0x16);
    if (uVar1 == 0x12) {
      FUN_12f0_0368(iVar3,uVar4);
    }
    else if (uVar1 < 0x13) {
      cVar2 = (char)uVar1;
      if (cVar2 == '\0') {
        FUN_12f0_001a(iVar3,uVar4);
        return;
      }
      if (cVar2 == '\x01') {
        FUN_12f0_016e(iVar3,uVar4);
        return;
      }
      if (cVar2 == '\v') {
        FUN_12f0_02e2(iVar3,uVar4);
        return;
      }
      if (cVar2 != '\f') {
        return;
      }
      FUN_12f0_020a(iVar3,uVar4);
      return;
    }
  }
  return;
}


