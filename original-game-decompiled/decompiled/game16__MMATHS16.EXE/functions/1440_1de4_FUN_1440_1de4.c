
/* ==== FUN_1440_1de4 @ 1440:1de4 ==== 
 * signature: undefined __stdcall16far FUN_1440_1de4(void)
 * body: 1440:1de4-1440:1e35
 */

void __stdcall16far FUN_1440_1de4(undefined1 param_1,undefined4 *param_2,undefined2 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar2 = *(undefined4 *)((int)*param_2 + 0x36);
  FUN_1008_6868((int)uVar2,(int)((ulong)uVar2 >> 0x10),param_1);
  uVar4 = (undefined2)((ulong)*param_2 >> 0x10);
  iVar3 = (int)*param_2;
  iVar1 = *(int *)(iVar3 + 0x3a);
  iVar3 = *(int *)(iVar3 + 0x3c);
  if (iVar3 != 0 || iVar1 != 0) {
    FUN_14b8_01f4(CONCAT11((char)((uint)iVar1 >> 8),param_1),(int)*(undefined4 *)0x9152,
                  (int)((ulong)*(undefined4 *)0x9152 >> 0x10),iVar1,iVar3);
  }
  return;
}


