
/* ==== FUN_004f7950 @ 004f7950 ==== 
 * signature: undefined __cdecl FUN_004f7950(int param_1, int * param_2)
 * body: 004f7950-004f7987
 */

void __cdecl FUN_004f7950(int param_1,int *param_2)

{
  byte *pbVar1;
  
  if (*(int *)(param_1 + 0x48) == 0) {
    pbVar1 = FUN_004f9dd0(*(int **)(param_1 + 0xc),(byte *)s__rt_NeedsRegistration_0051bdbc);
    *(byte **)(param_1 + 0x48) = pbVar1;
  }
  (**(code **)(*param_2 + 0x18))(param_2,6,&stack0x0000000c,1,*(undefined4 *)(param_1 + 0x48));
  return;
}


