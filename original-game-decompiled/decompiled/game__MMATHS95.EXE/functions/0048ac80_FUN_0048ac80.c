
/* ==== FUN_0048ac80 @ 0048ac80 ==== 
 * signature: undefined __stdcall FUN_0048ac80(undefined2 param_1, int * param_2)
 * body: 0048ac80-0048acfc
 */

void FUN_0048ac80(undefined2 param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  ushort local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  local_6 = *(ushort *)*param_2;
  FUN_0048a950(param_1,local_6);
  FUN_0048aad0(2,(undefined4 *)&local_6);
  sVar4 = 0;
  FUN_0048aad0(8,(undefined4 *)(*param_2 + 2));
  sVar3 = (short)((int)(short)local_6 - 10U >> 2);
  if (0 < sVar3) {
    do {
      iVar2 = (int)sVar4;
      sVar4 = sVar4 + 1;
      uVar1 = *(undefined4 *)(*param_2 + 10 + iVar2 * 4);
      uStack_4 = (undefined2)uVar1;
      uStack_2 = (undefined2)((uint)uVar1 >> 0x10);
      FUN_0048aad0(4,(undefined4 *)&uStack_4);
    } while (sVar4 < sVar3);
  }
  FUN_0048a9e0();
  return;
}


