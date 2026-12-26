
/* ==== FUN_004a3820 @ 004a3820 ==== 
 * signature: undefined __stdcall FUN_004a3820(int * param_1)
 * body: 004a3820-004a38a4
 */

void FUN_004a3820(int *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint *local_4;
  
  if (*(int *)(*param_1 + 0x14) == 0) {
    FUN_0040d940(param_1);
    return;
  }
  local_4 = (uint *)0x0;
  uVar2 = FUN_004330c0(*(uint **)(*param_1 + 0x14),0,(short *)&local_4,1);
  if ((short)uVar2 == 0) {
    uVar1 = *(undefined4 *)(*param_1 + 0x14);
    *(undefined4 *)(*param_1 + 0x14) = local_4;
    FUN_004a3180(param_1,*(int **)((int)param_1 + 10),*(uint **)(*param_1 + 0x14),'\0',2);
    FUN_0040eb00(local_4);
    *(undefined4 *)(*param_1 + 0x14) = uVar1;
    return;
  }
  FUN_0040d940(param_1);
  return;
}


