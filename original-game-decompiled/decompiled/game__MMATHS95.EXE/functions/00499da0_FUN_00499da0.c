
/* ==== FUN_00499da0 @ 00499da0 ==== 
 * signature: undefined __stdcall FUN_00499da0(int * param_1, undefined2 param_2)
 * body: 00499da0-00499de6
 */

void FUN_00499da0(int *param_1,undefined2 param_2)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_00499aa0(param_1,(ushort *)&local_8);
  iVar1 = *param_1;
  cVar3 = '\x01';
  *(undefined4 *)(iVar1 + 0x2c) = local_8;
  *(undefined4 *)(iVar1 + 0x30) = local_4;
  *(undefined2 *)(*param_1 + 0x44) = param_2;
  uVar2 = FUN_00457e40(param_1);
  FUN_00457b50(param_1,(char)uVar2,cVar3);
  return;
}


