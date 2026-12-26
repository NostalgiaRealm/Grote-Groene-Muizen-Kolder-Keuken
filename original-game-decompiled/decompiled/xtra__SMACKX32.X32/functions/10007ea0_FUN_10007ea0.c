
/* ==== FUN_10007ea0 @ 10007ea0 ==== 
 * signature: undefined4 __cdecl FUN_10007ea0(int param_1, int param_2)
 * body: 10007ea0-10007f6a
 */

undefined4 __cdecl FUN_10007ea0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int unaff_EDI;
  undefined4 *puVar4;
  undefined1 local_c [4];
  undefined4 local_8;
  undefined4 local_4;
  
  iVar1 = *(int *)(param_1 + 4);
  if (*(int *)(iVar1 + 0x48) == 0) {
    return 0x8004000a;
  }
  local_8 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 8);
  local_4 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0xc);
  puVar4 = &local_8;
  (**(code **)(**(int **)(iVar1 + 0x24) + 0x34))(*(int **)(iVar1 + 0x24),puVar4,local_c);
  if (unaff_EDI < 0) {
    return 0x800407d8;
  }
  *(int *)(iVar1 + 0x4c) = unaff_EDI;
  piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x24);
  (**(code **)(*piVar2 + 0x34))(piVar2,&stack0xffffffec,&stack0xffffffe8);
  if ((int)puVar4 < 0) {
    return 0x800407d8;
  }
  *(undefined4 **)(iVar1 + 0x50) = puVar4;
  if (puVar4 < *(undefined4 **)(iVar1 + 0x4c)) {
    *(undefined4 **)(iVar1 + 0x50) = *(undefined4 **)(iVar1 + 0x4c);
  }
  uVar3 = FUN_10005800(param_1,param_2);
  return uVar3;
}


