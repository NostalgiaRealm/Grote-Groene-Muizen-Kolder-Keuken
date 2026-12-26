
/* ==== FUN_004f7750 @ 004f7750 ==== 
 * signature: undefined1 __cdecl FUN_004f7750(int param_1, int * param_2)
 * body: 004f7750-004f779a
 */

undefined1 __cdecl FUN_004f7750(int param_1,int *param_2)

{
  byte *pbVar1;
  int iVar2;
  undefined1 uVar3;
  undefined1 local_1;
  
  if (*(int *)(param_1 + 0x3c) == 0) {
    pbVar1 = FUN_004f9dd0(*(int **)(param_1 + 0xc),(byte *)s__rt_CalledRegisterOnceThisRun_0051bd7c)
    ;
    *(byte **)(param_1 + 0x3c) = pbVar1;
  }
  uVar3 = 0;
  iVar2 = (**(code **)(*param_2 + 0x14))(param_2,6,&local_1,1,*(undefined4 *)(param_1 + 0x3c));
  if (iVar2 != 0) {
    uVar3 = 0;
  }
  return uVar3;
}


