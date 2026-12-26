
/* ==== FUN_11f8_0558 @ 11f8:0558 ==== 
 * signature: undefined __stdcall16far FUN_11f8_0558(void)
 * body: 11f8:0558-11f8:05e2
 */

void __stdcall16far FUN_11f8_0558(undefined4 param_1)

{
  undefined4 uVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  
  uVar5 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_2944 >> 0x10);
  iVar4 = (int)*(undefined4 *)&DAT_1610_2944;
  if ((*(long *)(iVar4 + 0x68) != 0) &&
     (uVar3 = *(undefined4 *)(iVar4 + 0x68), *(long *)((int)uVar3 + 4) != 0)) {
    uVar3 = *(undefined4 *)((int)*(undefined4 *)&DAT_1610_2944 + 0x68);
    uVar5 = (undefined2)((ulong)uVar3 >> 0x10);
    iVar4 = (int)uVar3;
    if ((*(int *)(iVar4 + 4) != 0x252) || (*(int *)(iVar4 + 6) != 0x1368)) {
      puVar2 = (undefined2 *)((int)*(undefined4 *)((int)*(undefined4 *)&DAT_1610_2944 + 0x68) + 4);
      (*(code *)*puVar2)();
      return;
    }
  }
  uVar3 = *(undefined4 *)((int)*(undefined4 *)&DAT_1610_2944 + 0x30);
  uVar1 = *(undefined4 *)((int)*(undefined4 *)&DAT_1610_07f2 + 0x2e);
  FUN_1090_01ec(param_1);
  FUN_11f8_008c(uVar1,uVar3);
  *(byte *)*(undefined4 *)&DAT_1610_2948 = *(byte *)*(undefined4 *)&DAT_1610_2948 | 0x80;
  return;
}


