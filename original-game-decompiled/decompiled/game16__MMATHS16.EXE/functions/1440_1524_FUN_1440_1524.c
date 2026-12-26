
/* ==== FUN_1440_1524 @ 1440:1524 ==== 
 * signature: undefined __stdcall16far FUN_1440_1524(void)
 * body: 1440:1524-1440:1584
 */

void __stdcall16far FUN_1440_1524(int *param_1,undefined2 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined4 local_6;
  
  iVar3 = param_1[1];
  uVar2 = FUN_1008_689a(*(undefined4 *)(*param_1 + 0x36),*param_1 + 0x3e,iVar3);
  local_6 = CONCAT22(iVar3,uVar2);
  uVar5 = (undefined2)((ulong)*(undefined4 *)param_1 >> 0x10);
  iVar4 = (int)*(undefined4 *)param_1;
  iVar1 = *(int *)(iVar4 + 0x50);
  if ((iVar3 <= iVar1) && ((iVar3 < iVar1 || (uVar2 < *(uint *)(iVar4 + 0x4e))))) {
    *(undefined1 *)((int)*(undefined4 *)param_1 + 0x5a) = 1;
  }
  *(undefined4 *)((int)*(undefined4 *)param_1 + 0x4e) = local_6;
  return;
}


