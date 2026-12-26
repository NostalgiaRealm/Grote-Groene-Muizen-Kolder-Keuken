
/* ==== FUN_004f7670 @ 004f7670 ==== 
 * signature: undefined4 __cdecl FUN_004f7670(int param_1, int * param_2)
 * body: 004f7670-004f76bd
 */

undefined4 __cdecl FUN_004f7670(int param_1,int *param_2)

{
  byte *pbVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_4 [4];
  
  if (*(int *)(param_1 + 0x38) == 0) {
    pbVar1 = FUN_004f9dd0(*(int **)(param_1 + 0xc),(byte *)s__rt_XtraDictList_0051bd68);
    *(byte **)(param_1 + 0x38) = pbVar1;
  }
  uVar3 = 2;
  iVar2 = (**(code **)(*param_2 + 0x14))(param_2,2,local_4,4,*(undefined4 *)(param_1 + 0x38));
  if (iVar2 != 0) {
    uVar3 = 0;
  }
  return uVar3;
}


