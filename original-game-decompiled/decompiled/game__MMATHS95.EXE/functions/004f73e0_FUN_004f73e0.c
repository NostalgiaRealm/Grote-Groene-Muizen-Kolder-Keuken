
/* ==== FUN_004f73e0 @ 004f73e0 ==== 
 * signature: undefined __cdecl FUN_004f73e0(int param_1, int * param_2, undefined4 param_3, undefined4 param_4)
 * body: 004f73e0-004f741a
 */

void __cdecl FUN_004f73e0(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  byte *pbVar1;
  
  if (*(int *)(param_1 + 0x24) == 0) {
    pbVar1 = FUN_004f9dd0(*(int **)(param_1 + 0xc),(byte *)s_FileName_0051bd24);
    *(byte **)(param_1 + 0x24) = pbVar1;
  }
  (**(code **)(*param_2 + 0x18))(param_2,9,param_3,param_4,*(undefined4 *)(param_1 + 0x24));
  return;
}


