
/* ==== FUN_1340_0fc2 @ 1340:0fc2 ==== 
 * signature: undefined __stdcall16far FUN_1340_0fc2(void)
 * body: 1340:0fc2-1340:1027
 */

void __stdcall16far FUN_1340_0fc2(undefined2 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  iVar3 = (int)param_2;
  uVar1 = *(undefined2 *)(iVar3 + 0x38);
  *(undefined2 *)(iVar3 + 0x38) = param_1;
  if (*(int *)(iVar3 + 0x20) == 1) {
    uVar2 = 0x108;
  }
  else if (*(int *)(iVar3 + 0x20) < 5) {
    uVar2 = 0x208;
  }
  else if (*(int *)(iVar3 + 0x20) == 8) {
    uVar2 = 0x408;
  }
  else {
    uVar2 = 0x808;
  }
  FUN_1340_350a(uVar2,iVar3 + 6,uVar4,iVar3 + 6,uVar4,iVar3,uVar4,iVar3,uVar4);
  *(undefined2 *)(iVar3 + 0x38) = uVar1;
  return;
}


