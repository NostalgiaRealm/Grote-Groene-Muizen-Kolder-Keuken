
/* ==== FUN_004f7480 @ 004f7480 ==== 
 * signature: undefined __cdecl FUN_004f7480(int param_1, int * param_2)
 * body: 004f7480-004f74b7
 */

void __cdecl FUN_004f7480(int param_1,int *param_2)

{
  byte *pbVar1;
  
  if (*(int *)(param_1 + 0x28) == 0) {
    pbVar1 = FUN_004f9dd0(*(int **)(param_1 + 0xc),&DAT_0051bd30);
    *(byte **)(param_1 + 0x28) = pbVar1;
  }
  (**(code **)(*param_2 + 0x18))(param_2,5,&stack0x0000000c,8,*(undefined4 *)(param_1 + 0x28));
  return;
}


