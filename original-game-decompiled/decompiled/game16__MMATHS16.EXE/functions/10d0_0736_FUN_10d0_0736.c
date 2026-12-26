
/* ==== FUN_10d0_0736 @ 10d0:0736 ==== 
 * signature: undefined __stdcall16far FUN_10d0_0736(void)
 * body: 10d0:0736-10d0:07e2;10d0:07e4-10d0:07ea
 */

uint __stdcall16far FUN_10d0_0736(int param_1,undefined2 param_2,undefined4 param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  long lVar5;
  
  *(undefined2 *)(param_1 + 0x9e) = 2;
  *(undefined4 *)(param_1 + 0x8e) = param_3;
  cVar1 = FUN_1178_13ca(param_3);
  if (cVar1 != '\0') {
    *(undefined2 *)(param_1 + 0x9e) = 0;
    *(undefined2 *)(param_1 + 0x8a) = 0x913c;
    *(undefined2 *)(param_1 + 0x8c) = 0x1608;
    *(undefined4 *)0x916a = param_3;
    *(undefined4 *)(param_1 + 0x9a) = 0;
    *(undefined4 *)((int)*(undefined4 *)(param_1 + 0x8a) + 0x32) = 0;
    return 1;
  }
  uVar4 = FUN_1010_0122(param_3);
  iVar3 = (int)((ulong)uVar4 >> 0x10);
  *(undefined2 *)(param_1 + 0x9a) = (int)uVar4;
  *(int *)(param_1 + 0x9c) = iVar3;
  uVar2 = 0;
  if (iVar3 != 0 || *(int *)(param_1 + 0x9a) != 0) {
    lVar5 = FUN_1450_2dec(param_1,param_2,
                          *(undefined4 *)((int)*(undefined4 *)(param_1 + 0x9a) + 0x18));
    uVar2 = (uint)lVar5;
    if (lVar5 == 0) {
      *(undefined2 *)(param_1 + 0x9e) = 1;
      return 1;
    }
  }
  return uVar2 & 0xff00;
}


