
/* ==== FUN_004f77a0 @ 004f77a0 ==== 
 * signature: undefined __cdecl FUN_004f77a0(int param_1, int * param_2)
 * body: 004f77a0-004f77d7
 */

void __cdecl FUN_004f77a0(int param_1,int *param_2)

{
  byte *pbVar1;
  
  if (*(int *)(param_1 + 0x3c) == 0) {
    pbVar1 = FUN_004f9dd0(*(int **)(param_1 + 0xc),(byte *)s__rt_CalledRegisterOnceThisRun_0051bd7c)
    ;
    *(byte **)(param_1 + 0x3c) = pbVar1;
  }
  (**(code **)(*param_2 + 0x18))(param_2,6,&stack0x0000000c,1,*(undefined4 *)(param_1 + 0x3c));
  return;
}


