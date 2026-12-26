
/* ==== FUN_00495b10 @ 00495b10 ==== 
 * signature: undefined __stdcall FUN_00495b10(int param_1, int param_2)
 * body: 00495b10-00495b46
 */

void FUN_00495b10(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00412990(param_1,param_2);
  *puVar1 = 0x6a756e6b;
  *(undefined2 *)(puVar1 + 3) = 4;
  *(undefined2 *)((int)puVar1 + 0xe) = 0;
  puVar1[4] = *(undefined4 *)(*(int *)(param_1 + 0x16) + 0xc);
  *(int *)(*(int *)(param_1 + 0x16) + 0xc) = param_2;
  return;
}


