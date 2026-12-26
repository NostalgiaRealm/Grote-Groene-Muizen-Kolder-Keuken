
/* ==== FUN_004f7c40 @ 004f7c40 ==== 
 * signature: undefined __cdecl FUN_004f7c40(int param_1, int * param_2)
 * body: 004f7c40-004f7c77
 */

void __cdecl FUN_004f7c40(int param_1,int *param_2)

{
  byte *pbVar1;
  
  if (*(int *)(param_1 + 0x58) == 0) {
    pbVar1 = FUN_004f9dd0(*(int **)(param_1 + 0xc),(byte *)s__rt_SavedInstance_0051bdf8);
    *(byte **)(param_1 + 0x58) = pbVar1;
  }
  (**(code **)(*param_2 + 0x18))(param_2,2,&stack0x0000000c,4,*(undefined4 *)(param_1 + 0x58));
  return;
}


