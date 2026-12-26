
/* ==== FUN_1540_0f06 @ 1540:0f06 ==== 
 * signature: undefined __stdcall16far FUN_1540_0f06(void)
 * body: 1540:0f06-1540:0f20;1540:0f22-1540:0f6e;1540:0f70-1540:0fa2
 */

void __stdcall16far FUN_1540_0f06(undefined4 param_1,undefined1 param_2,int param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 in_DX;
  long lVar3;
  int iVar4;
  undefined2 uVar5;
  
  iVar4 = (int)param_1;
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  if (param_3 == 1) {
    FUN_1540_0e8a(iVar4,uVar5,param_2);
    return;
  }
  if (param_3 == 2) {
    uVar1 = FUN_10a0_0d7c(0x8780,0x1608);
    if (*(int *)0x8804 != 0) {
      return;
    }
    FUN_11c8_0140();
    lVar3 = FUN_1558_0062(uVar1);
  }
  else if (param_3 == 3) {
    uVar1 = FUN_15a0_0eb6();
    lVar3 = CONCAT22(in_DX,uVar1);
  }
  else if (param_3 == 4) {
    iVar2 = FUN_10a0_0e70();
    lVar3 = (long)iVar2;
  }
  else {
    if (param_3 != 5) {
      return;
    }
    if (*(long *)0x886c == 0) {
      *(undefined4 *)(iVar4 + 4) = 0;
      return;
    }
    lVar3 = FUN_1290_05e6((int)*(undefined4 *)0x886c,(int)((ulong)*(undefined4 *)0x886c >> 0x10));
  }
  *(undefined2 *)(iVar4 + 4) = (int)lVar3;
  *(undefined2 *)(iVar4 + 6) = (int)((ulong)lVar3 >> 0x10);
  return;
}


