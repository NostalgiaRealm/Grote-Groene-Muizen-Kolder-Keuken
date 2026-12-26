
/* ==== FUN_00498a40 @ 00498a40 ==== 
 * signature: uint * __stdcall FUN_00498a40(undefined4 param_1, int param_2)
 * body: 00498a40-00498af0
 */

uint * FUN_00498a40(undefined4 param_1,int param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  short sStack_2;
  
  puVar5 = (uint *)0x0;
  iVar3 = FUN_004010c0(param_1);
  if (iVar3 != 0) {
    cVar1 = FUN_004a07e0(iVar3);
    if (cVar1 == '\0') {
      bVar2 = FUN_00407fb0(param_1,&sStack_2);
      if (!bVar2) {
        return (uint *)0x0;
      }
      FUN_00407db0(param_1,sStack_2);
    }
    uVar4 = FUN_0049f3e0(*(uint *)(iVar3 + 0x20),'\x0f',2);
    if (uVar4 == 0) {
      puVar5 = FUN_004b18b0(iVar3,param_1,*(WORD *)(param_2 + 0x1a));
      return puVar5;
    }
    if (uVar4 != 1) {
      return (uint *)0x0;
    }
    puVar5 = FUN_004b0880(iVar3,param_1,*(WORD *)(param_2 + 0x1a));
  }
  return puVar5;
}


