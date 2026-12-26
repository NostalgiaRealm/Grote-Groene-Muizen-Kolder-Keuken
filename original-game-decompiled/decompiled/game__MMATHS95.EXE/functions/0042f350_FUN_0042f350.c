
/* ==== FUN_0042f350 @ 0042f350 ==== 
 * signature: undefined4 * __stdcall FUN_0042f350(undefined4 param_1, int param_2)
 * body: 0042f350-0042f3d6
 */

undefined4 * FUN_0042f350(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  
  if (param_2 < 3) {
    param_2 = 3;
  }
  puVar1 = (undefined4 *)FUN_00429030(0x70,1);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  puVar5 = puVar1;
  for (iVar4 = 0x1c; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  puVar2 = (uint *)FUN_00410fa0(0x18,1);
  if (puVar2 == (uint *)0x0) {
    FUN_00426a20((uint)puVar1);
    return (undefined4 *)0x0;
  }
  puVar1[2] = param_1;
  *(int *)((int)puVar1 + 0x1a) = param_2;
  *(uint **)((int)puVar1 + 0x12) = puVar2;
  uVar3 = FUN_00401360(puVar2);
  *(uint *)((int)puVar1 + 0x16) = uVar3;
  *(undefined2 *)((int)puVar1 + 0x1e) = 1;
  *(undefined4 *)((int)puVar1 + 0xe) = 0;
  *(undefined1 *)((int)puVar1 + 0x69) = 0;
  FUN_00429c70((int)puVar1);
  FUN_00412a00((int)puVar1);
  return puVar1;
}


