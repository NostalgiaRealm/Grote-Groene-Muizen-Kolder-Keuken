
/* ==== FUN_004f74c0 @ 004f74c0 ==== 
 * signature: undefined4 __cdecl FUN_004f74c0(int param_1, int * param_2)
 * body: 004f74c0-004f750d
 */

undefined4 __cdecl FUN_004f74c0(int param_1,int *param_2)

{
  byte *pbVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_4 [4];
  
  if (*(int *)(param_1 + 0x2c) == 0) {
    pbVar1 = FUN_004f9dd0(*(int **)(param_1 + 0xc),(byte *)s_OsType_0051bd38);
    *(byte **)(param_1 + 0x2c) = pbVar1;
  }
  uVar3 = 3;
  iVar2 = (**(code **)(*param_2 + 0x14))(param_2,3,local_4,4,*(undefined4 *)(param_1 + 0x2c));
  if (iVar2 != 0) {
    uVar3 = 0;
  }
  return uVar3;
}


