
/* ==== FUN_13e8_19d8 @ 13e8:19d8 ==== 
 * signature: undefined __stdcall16far FUN_13e8_19d8(void)
 * body: 13e8:19d8-13e8:1a43
 */

void __stdcall16far FUN_13e8_19d8(undefined4 *param_1,undefined2 param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  
  uVar4 = FUN_10a8_1cec(0,*(undefined4 *)((int)param_1 + 10));
  FUN_1080_0e30(*(undefined4 *)((int)param_1 + 10));
  uVar3 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar2 = (int)*param_1;
  *(undefined2 *)(iVar2 + 0x3c) = (int)uVar4;
  *(undefined2 *)(iVar2 + 0x3e) = (int)((ulong)uVar4 >> 0x10);
  uVar3 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar2 = (int)*param_1;
  uVar1 = *(undefined1 *)(iVar2 + 0xe);
  *(undefined1 *)(iVar2 + 0xe) = 0;
  FUN_13d8_0328(param_1[1]);
  *(undefined1 *)((int)*param_1 + 0xe) = uVar1;
  return;
}


