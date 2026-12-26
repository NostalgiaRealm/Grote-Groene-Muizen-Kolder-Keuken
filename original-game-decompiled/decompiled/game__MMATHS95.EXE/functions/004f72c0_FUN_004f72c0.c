
/* ==== FUN_004f72c0 @ 004f72c0 ==== 
 * signature: undefined4 __cdecl FUN_004f72c0(int param_1, int * param_2)
 * body: 004f72c0-004f730d
 */

undefined4 __cdecl FUN_004f72c0(int param_1,int *param_2)

{
  byte *pbVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_4 [4];
  
  if (*(int *)(param_1 + 0x20) == 0) {
    pbVar1 = FUN_004f9dd0(*(int **)(param_1 + 0xc),(byte *)s__rt_FileDictList_0051bd10);
    *(byte **)(param_1 + 0x20) = pbVar1;
  }
  uVar3 = 2;
  iVar2 = (**(code **)(*param_2 + 0x14))(param_2,2,local_4,4,*(undefined4 *)(param_1 + 0x20));
  if (iVar2 != 0) {
    uVar3 = 0;
  }
  return uVar3;
}


