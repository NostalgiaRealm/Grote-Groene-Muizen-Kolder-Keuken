
/* ==== FUN_10006480 @ 10006480 ==== 
 * signature: undefined4 __cdecl FUN_10006480(int param_1, int param_2)
 * body: 10006480-10006501
 */

undefined4 __cdecl FUN_10006480(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint unaff_EDI;
  undefined1 local_c [4];
  undefined4 local_8;
  undefined4 local_4;
  
  iVar1 = *(int *)(param_1 + 4);
  if (*(int *)(iVar1 + 0x48) == 0) {
    return 0x8004000a;
  }
  local_8 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 8);
  local_4 = *(undefined4 *)(*(int *)(param_2 + 0x18) + 0xc);
  uVar3 = (**(code **)(**(int **)(iVar1 + 0x24) + 0x34))(*(int **)(iVar1 + 0x24),&local_8,local_c);
  if (-1 < (int)unaff_EDI) {
    uVar2 = *(uint *)(*(int *)(iVar1 + 0x48) + 0xc);
    if (uVar2 < unaff_EDI) {
      unaff_EDI = uVar2;
    }
    _SmackGoto_8(*(int *)(iVar1 + 0x48),unaff_EDI);
    *(uint *)(iVar1 + 0x4c) = unaff_EDI;
    return uVar3;
  }
  return 0x800407d8;
}


