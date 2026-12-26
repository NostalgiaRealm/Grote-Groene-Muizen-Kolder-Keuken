
/* ==== FUN_004f7900 @ 004f7900 ==== 
 * signature: undefined1 __cdecl FUN_004f7900(int param_1, int * param_2)
 * body: 004f7900-004f794a
 */

undefined1 __cdecl FUN_004f7900(int param_1,int *param_2)

{
  byte *pbVar1;
  int iVar2;
  undefined1 uVar3;
  undefined1 local_1;
  
  if (*(int *)(param_1 + 0x48) == 0) {
    pbVar1 = FUN_004f9dd0(*(int **)(param_1 + 0xc),(byte *)s__rt_NeedsRegistration_0051bdbc);
    *(byte **)(param_1 + 0x48) = pbVar1;
  }
  uVar3 = 0;
  iVar2 = (**(code **)(*param_2 + 0x14))(param_2,6,&local_1,1,*(undefined4 *)(param_1 + 0x48));
  if (iVar2 != 0) {
    uVar3 = 0;
  }
  return uVar3;
}


