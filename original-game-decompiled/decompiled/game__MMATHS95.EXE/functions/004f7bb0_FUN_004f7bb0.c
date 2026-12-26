
/* ==== FUN_004f7bb0 @ 004f7bb0 ==== 
 * signature: undefined __cdecl FUN_004f7bb0(int param_1, int * param_2)
 * body: 004f7bb0-004f7be7
 */

void __cdecl FUN_004f7bb0(int param_1,int *param_2)

{
  byte *pbVar1;
  
  if (*(int *)(param_1 + 0x54) == 0) {
    pbVar1 = FUN_004f9dd0(*(int **)(param_1 + 0xc),(byte *)s_InterfaceID_0051bdec);
    *(byte **)(param_1 + 0x54) = pbVar1;
  }
  (**(code **)(*param_2 + 0x18))(param_2,7,&stack0x0000000c,0x10,*(undefined4 *)(param_1 + 0x54));
  return;
}


