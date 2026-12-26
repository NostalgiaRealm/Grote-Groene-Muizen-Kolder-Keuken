
/* ==== FUN_004f7630 @ 004f7630 ==== 
 * signature: undefined __cdecl FUN_004f7630(int param_1, int * param_2)
 * body: 004f7630-004f7667
 */

void __cdecl FUN_004f7630(int param_1,int *param_2)

{
  byte *pbVar1;
  
  if (*(int *)(param_1 + 0x34) == 0) {
    pbVar1 = FUN_004f9dd0(*(int **)(param_1 + 0xc),(byte *)s__rt_KeepInCache_0051bd58);
    *(byte **)(param_1 + 0x34) = pbVar1;
  }
  (**(code **)(*param_2 + 0x18))(param_2,6,&stack0x0000000c,1,*(undefined4 *)(param_1 + 0x34));
  return;
}


