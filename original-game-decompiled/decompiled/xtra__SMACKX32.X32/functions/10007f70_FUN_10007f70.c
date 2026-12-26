
/* ==== FUN_10007f70 @ 10007f70 ==== 
 * signature: undefined4 __cdecl FUN_10007f70(int param_1, int param_2)
 * body: 10007f70-10007ff6
 */

undefined4 __cdecl FUN_10007f70(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_EDI;
  undefined1 local_c [4];
  undefined4 local_8;
  undefined4 local_4;
  
  iVar1 = *(int *)(param_1 + 4);
  if (*(int *)(iVar1 + 0x48) == 0) {
    return 0x8004000a;
  }
  local_8 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 8);
  local_4 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0xc);
  (**(code **)(**(int **)(iVar1 + 0x24) + 0x34))(*(int **)(iVar1 + 0x24),&local_8,local_c);
  if (unaff_EDI < 0) {
    return 0x800407d8;
  }
  *(int *)(iVar1 + 0x50) = *(int *)(iVar1 + 0x4c) + unaff_EDI;
  uVar2 = FUN_10005800(param_1,param_2);
  *(undefined4 *)(iVar1 + 0x5c) = 0x80000000;
  return uVar2;
}


