
/* ==== FUN_004f73a0 @ 004f73a0 ==== 
 * signature: undefined __cdecl FUN_004f73a0(int param_1, int * param_2, undefined1 * param_3, undefined4 param_4)
 * body: 004f73a0-004f73df
 */

void __cdecl FUN_004f73a0(int param_1,int *param_2,undefined1 *param_3,undefined4 param_4)

{
  byte *pbVar1;
  
  *param_3 = 0;
  if (*(int *)(param_1 + 0x24) == 0) {
    pbVar1 = FUN_004f9dd0(*(int **)(param_1 + 0xc),(byte *)s_FileName_0051bd24);
    *(byte **)(param_1 + 0x24) = pbVar1;
  }
  (**(code **)(*param_2 + 0x14))(param_2,9,param_3,param_4,*(undefined4 *)(param_1 + 0x24));
  return;
}


