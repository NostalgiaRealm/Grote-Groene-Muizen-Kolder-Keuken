
/* ==== FUN_00495d20 @ 00495d20 ==== 
 * signature: int __stdcall FUN_00495d20(int param_1, undefined4 param_2)
 * body: 00495d20-00495d93
 */

int FUN_00495d20(int param_1,undefined4 param_2)

{
  short sVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  FUN_004129d0(param_1);
  iVar2 = FUN_00495b50(param_1);
  sVar1 = *(short *)(param_1 + 0x66);
  if (sVar1 == 0) {
    puVar3 = (undefined4 *)FUN_00412990(param_1,iVar2);
    *puVar3 = param_2;
    puVar3[1] = 0;
    puVar3[2] = 0xffffffff;
    puVar3[4] = 0;
    *(undefined2 *)(puVar3 + 3) = 1;
    *(undefined2 *)((int)puVar3 + 0xe) = 0;
    iVar4 = FUN_00412990(param_1,2);
    *(byte *)(iVar4 + 0xc) = *(byte *)(iVar4 + 0xc) | 1;
  }
  *(short *)(param_1 + 0x66) = sVar1;
  if (sVar1 != 0) {
    iVar2 = -1;
  }
  FUN_00412a00(param_1);
  return iVar2;
}


