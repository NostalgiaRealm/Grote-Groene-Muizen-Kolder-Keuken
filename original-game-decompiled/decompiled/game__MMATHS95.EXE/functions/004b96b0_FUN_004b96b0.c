
/* ==== FUN_004b96b0 @ 004b96b0 ==== 
 * signature: undefined4 __stdcall FUN_004b96b0(int * param_1, int param_2)
 * body: 004b96b0-004b9707
 */

undefined4 FUN_004b96b0(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 local_4 [4];
  
  uVar3 = 0;
  iVar2 = FUN_004660b0(param_1,param_2);
  if ((iVar2 != 0) && (piVar1 = *(int **)(*param_1 + 6 + iVar2 * 0x2a), piVar1 != (int *)0x0)) {
    puVar4 = local_4;
    iVar2 = (**(code **)(*piVar1 + 0x14))(piVar1,3,puVar4,4,s_actorType_0051a074);
    if ((iVar2 == 0) && (puVar4 == (undefined1 *)0x2)) {
      uVar3 = 1;
    }
  }
  return uVar3;
}


